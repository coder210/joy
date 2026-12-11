/*
 * JavaScript(duktape) 后端薄适配（IDL 驱动）。
 *
 * 遍历 joy_thunks_table()，把每条开放 API 注册成嵌套对象
 * `Joy.<Ns>.<Cls>.<Method>`（如 Joy.JMath.Fixed.One / Joy.R2d.Image.DrawEx），
 * 与 cs / lua 端同名、同参数顺序、同句柄语义。
 *
 * 唯一和 JS 相关的只有三件事：
 *   1. joy_value <-> duktape 值转换（按注册表里的 arg_kinds / ret_kind）
 *   2. 句柄用 8 字节 buffer + finalizer，脚本侧看不到 uint64
 *   3. 错误用 duk_error 抛出
 *
 * 新增 API 不需要改这个文件：重新生成 thunks_generated.c 即可。
 */
#include "duktape/duktape.h"
#include "joy_js.h"
#include <joy/joy.h>
#include <joy/api/runtime/joy_value.h>
#include <joy/api/runtime/joy_obj.h>
#include <joy/api/runtime/joy_out_field.h>
#include <joy/api/runtime/joy_thunk.h>
#include <stdio.h>
#include <string.h>

/* 与 api/tools/emit_thunks.js 的 THUNK_MAX_ARGS、lapi.c 的 LUAX_MAX_ARGS 一致。
 * 这是单次调用的栈上 joy_value_t 数组长度，别为了个别大参数接口抬上去：
 * joy_r2d_set_theme 的 65 个颜色分量已改成按字段读写（JuiSetThemeColor）。 */
#define JSAPI_MAX_ARGS 32
#define JSAPI_IDX_KEY  "\xFF" "joyi"
/* 句柄拆成两个 32 位整数放在普通对象上：plain buffer 不是 object，
 * duk_set_finalizer 不接受，而且也不该让脚本读到二进制内容。 */
#define JSAPI_HANDLE_LO "\xFF" "joylo"
#define JSAPI_HANDLE_HI "\xFF" "joyhi"
#define JSAPI_FIELD_KEY "\xFF" "joyf"

static duk_ret_t jsapi_handle_finalizer(duk_context* ctx)
{
        duk_uint_t lo, hi;
        uint64_t h;

        duk_get_prop_string(ctx, 0, JSAPI_HANDLE_LO);
        lo = duk_get_uint(ctx, -1);
        duk_pop(ctx);
        duk_get_prop_string(ctx, 0, JSAPI_HANDLE_HI);
        hi = duk_get_uint(ctx, -1);
        duk_pop(ctx);

        h = ((uint64_t)hi << 32) | (uint64_t)lo;
        if (h) joy_obj_release(h);
        return 0;
}

static duk_ret_t jsapi_handle_field_getter(duk_context* ctx)
{
        duk_uint_t lo, hi;
        int idx;
        uint64_t h;
        joy_out_field_t f;

        /* duktape 调用访问器时不绑定 this（栈为空），所以句柄与字段序号都
         * 记在访问器函数自身的隐藏属性上。 */
        duk_push_current_function(ctx);
        duk_get_prop_string(ctx, -1, JSAPI_FIELD_KEY);
        idx = (int)duk_get_int(ctx, -1);
        duk_get_prop_string(ctx, -2, JSAPI_HANDLE_LO);
        lo = duk_get_uint(ctx, -1);
        duk_get_prop_string(ctx, -3, JSAPI_HANDLE_HI);
        hi = duk_get_uint(ctx, -1);
        duk_pop_n(ctx, 4);

        h = ((uint64_t)hi << 32) | (uint64_t)lo;
        if (!joy_api_out_field_get(h, idx, &f)) { duk_push_undefined(ctx); return 1; }
        if (f.kind == JOY_OUT_FIELD_BYTES) {
                if (!f.bytes || f.len <= 0) { duk_push_lstring(ctx, "", 0); return 1; }
                duk_push_lstring(ctx, (const char*)f.bytes, (duk_size_t)f.len);
                return 1;
        }
        if (f.kind == JOY_OUT_FIELD_VALUE) {
                switch (f.value.kind) {
                case JOY_V_BOOL: duk_push_boolean(ctx, f.value.as.b != 0); return 1;
                case JOY_V_I32:  duk_push_int(ctx, (duk_int_t)f.value.as.i32); return 1;
                case JOY_V_U32:  duk_push_uint(ctx, (duk_uint_t)f.value.as.u32); return 1;
                case JOY_V_I64:  duk_push_number(ctx, (duk_double_t)f.value.as.i64); return 1;
                case JOY_V_U64:  duk_push_number(ctx, (duk_double_t)f.value.as.u64); return 1;
                case JOY_V_F64:  duk_push_number(ctx, f.value.as.f64); return 1;
                case JOY_V_STR:  duk_push_string(ctx, f.value.as.str ? f.value.as.str : ""); return 1;
                default: break;
                }
        }
        duk_push_undefined(ctx);
        return 1;
}

static void jsapi_push_handle(duk_context* ctx, uint64_t h)
{
        duk_idx_t obj;
        int count;
        int i;

        duk_push_object(ctx);
        obj = duk_get_top(ctx) - 1;
        duk_push_uint(ctx, (duk_uint_t)(h & 0xFFFFFFFFu));
        duk_put_prop_string(ctx, -2, JSAPI_HANDLE_LO);
        duk_push_uint(ctx, (duk_uint_t)(h >> 32));
        duk_put_prop_string(ctx, -2, JSAPI_HANDLE_HI);
        duk_push_c_function(ctx, jsapi_handle_finalizer, 1);
        duk_set_finalizer(ctx, -2);

        /* 出参 bundle：为每个字段定义一个只读访问器，脚本里 h.w / h.ok 直接用。
         * 普通对象句柄没有字段，这里什么也不加。 */
        count = joy_api_out_field_count(h);
        for (i = 0; i < count; ++i) {
                joy_out_field_t f;
                if (!joy_api_out_field_get(h, i, &f) || !f.name) continue;
                duk_push_string(ctx, f.name);
                duk_push_c_function(ctx, jsapi_handle_field_getter, 0);
                duk_push_int(ctx, i);
                duk_put_prop_string(ctx, -2, JSAPI_FIELD_KEY);
                duk_push_uint(ctx, (duk_uint_t)(h & 0xFFFFFFFFu));
                duk_put_prop_string(ctx, -2, JSAPI_HANDLE_LO);
                duk_push_uint(ctx, (duk_uint_t)(h >> 32));
                duk_put_prop_string(ctx, -2, JSAPI_HANDLE_HI);
                duk_def_prop(ctx, obj, DUK_DEFPROP_HAVE_GETTER
                        | DUK_DEFPROP_SET_ENUMERABLE | DUK_DEFPROP_SET_CONFIGURABLE);
        }
}

/* 隐藏属性里存 joy_thunks_table() 的下标 */
static duk_ret_t jsapi_dispatch(duk_context* ctx)
{
        int count = 0;
        int i;
        int n;
        int idx;
        const joy_thunk_entry* tab;
        const joy_thunk_entry* e;
        joy_value_t args[JSAPI_MAX_ARGS];
        joy_value_t r;
        joy_status_t st;

        duk_push_current_function(ctx);
        duk_get_prop_string(ctx, -1, JSAPI_IDX_KEY);
        idx = (int)duk_get_int(ctx, -1);
        duk_pop_2(ctx);

        tab = joy_thunks_table(&count);
        if (idx < 0 || idx >= count) {
                return duk_error(ctx, DUK_ERR_ERROR, "Joy: bad binding index");
        }
        e = &tab[idx];

        n = duk_get_top(ctx);
        if (n != e->argc) {
                return duk_error(ctx, DUK_ERR_TYPE_ERROR,
                        "Joy.%s.%s.%s expects %d argument(s), got %d",
                        e->ns, e->cls, e->method, e->argc, n);
        }
        if (n > JSAPI_MAX_ARGS) {
                return duk_error(ctx, DUK_ERR_RANGE_ERROR,
                        "Joy.%s.%s.%s: too many arguments", e->ns, e->cls, e->method);
        }

        for (i = 0; i < n; i++) {
                switch (e->arg_kinds[i]) {
                case JOY_V_BOOL:   args[i] = joy_v_bool(duk_to_boolean(ctx, i)); break;
                case JOY_V_I32:    args[i] = joy_v_i32((int32_t)duk_to_int(ctx, i)); break;
                case JOY_V_U32:    args[i] = joy_v_u32((uint32_t)duk_to_uint(ctx, i)); break;
                case JOY_V_I64:    args[i] = joy_v_i64((int64_t)duk_to_number(ctx, i)); break;
                case JOY_V_U64:    args[i] = joy_v_u64((uint64_t)duk_to_number(ctx, i)); break;
                case JOY_V_F64:    args[i] = joy_v_f64(duk_to_number(ctx, i)); break;
                case JOY_V_STR:    args[i] = joy_v_str(duk_to_string(ctx, i)); break;
                case JOY_V_HANDLE: {
                        duk_uint_t lo, hi;
                        if (!duk_is_object(ctx, i) || !duk_has_prop_string(ctx, i, JSAPI_HANDLE_LO)) {
                                return duk_error(ctx, DUK_ERR_TYPE_ERROR,
                                        "Joy.%s.%s.%s: argument #%d is not a joy handle",
                                        e->ns, e->cls, e->method, i + 1);
                        }
                        duk_get_prop_string(ctx, i, JSAPI_HANDLE_LO);
                        lo = duk_get_uint(ctx, -1);
                        duk_pop(ctx);
                        duk_get_prop_string(ctx, i, JSAPI_HANDLE_HI);
                        hi = duk_get_uint(ctx, -1);
                        duk_pop(ctx);
                        args[i] = joy_v_handle(((uint64_t)hi << 32) | (uint64_t)lo);
                        break;
                }
                default:
                        return duk_error(ctx, DUK_ERR_TYPE_ERROR,
                                "Joy.%s.%s.%s: unsupported argument #%d",
                                e->ns, e->cls, e->method, i + 1);
                }
        }

        st = JOY_OK;
        r = e->fn(args, n, &st);
        if (st != JOY_OK) {
                return duk_error(ctx, DUK_ERR_ERROR, "Joy.%s.%s.%s failed: %s (%s)",
                        e->ns, e->cls, e->method, joy_status_name(st),
                        joy_last_error_where() ? joy_last_error_where() : "?");
        }

        switch (e->ret_kind) {
        case JOY_V_NULL:   return 0;
        case JOY_V_BOOL:   duk_push_boolean(ctx, r.as.b != 0); return 1;
        case JOY_V_I32:    duk_push_int(ctx, (duk_int_t)r.as.i32); return 1;
        case JOY_V_U32:    duk_push_uint(ctx, (duk_uint_t)r.as.u32); return 1;
        case JOY_V_I64:    duk_push_number(ctx, (duk_double_t)r.as.i64); return 1;
        case JOY_V_U64:    duk_push_number(ctx, (duk_double_t)r.as.u64); return 1;
        case JOY_V_F64:    duk_push_number(ctx, r.as.f64); return 1;
        case JOY_V_STR:    duk_push_string(ctx, r.as.str ? r.as.str : ""); return 1;
        case JOY_V_HANDLE: jsapi_push_handle(ctx, r.as.handle); return 1;
        default:           duk_push_undefined(ctx); return 1;
        }
}

/* 把一条绑定挂到 Joy.<ns>.<cls>.<method>（栈顶必须是 Joy 对象）。 */
static void jsapi_set_nested(duk_context* ctx, const char* ns, const char* cls,
                             const char* method, int idx)
{
        duk_get_prop_string(ctx, -1, ns);
        if (!duk_is_object(ctx, -1)) {
                duk_pop(ctx);
                duk_push_object(ctx);
                duk_dup(ctx, -1);
                duk_put_prop_string(ctx, -3, ns);
        }
        duk_get_prop_string(ctx, -1, cls);
        if (!duk_is_object(ctx, -1)) {
                duk_pop(ctx);
                duk_push_object(ctx);
                duk_dup(ctx, -1);
                duk_put_prop_string(ctx, -3, cls);
        }
        duk_push_c_function(ctx, jsapi_dispatch, DUK_VARARGS);
        duk_push_int(ctx, idx);
        duk_put_prop_string(ctx, -2, JSAPI_IDX_KEY);
        duk_put_prop_string(ctx, -2, method);
        duk_pop_2(ctx);
}

void jsopen_api(void* ctxv)
{
        duk_context* ctx = (duk_context*)ctxv;
        int count = 0;
        int i;
        const joy_thunk_entry* tab;

        if (!ctx) return;
        tab = joy_thunks_table(&count);

        duk_push_global_object(ctx);
        duk_push_object(ctx);  /* Joy */
        for (i = 0; i < count; i++)
                jsapi_set_nested(ctx, tab[i].ns, tab[i].cls, tab[i].method, i);
        duk_put_prop_string(ctx, -2, "Joy");
        duk_pop(ctx);
}

const char* jsopen_api_selftest(void)
{
        static char errbuf[256];
        uint32_t live0 = joy_obj_live_count();
        uint32_t dead0 = joy_obj_destroy_count();
        duk_context* ctx = duk_create_heap_default();
        if (!ctx) return "js/newheap";

        jsopen_api(ctx);
        if (duk_peval_string(ctx,
                "var t = Joy.Core.App.GetTicks();\n"
                "if (typeof t !== 'number' || t < 0) throw new Error('ticks');\n"
                "var c = Joy.R2d.Text.CacheGetCount();\n"
                "if (typeof c !== 'number') throw new Error('cache');\n"
                "var r = Joy.Core.Lcg.RandomCreate(12345);\n"
                "var a = Joy.Core.Lcg.RandomNext(r);\n"
                "var b = Joy.Core.Lcg.RandomNext(r);\n"
                "if (a === b) throw new Error('lcg');\n"
                "var threw = false;\n"
                "try { Joy.Core.Lcg.RandomNext(1); } catch (e) { threw = true; }\n"
                "if (!threw) throw new Error('type guard');\n"
                /* 状态是单个 uint64，直接返回数字。 */
                "var st = Joy.Core.Lcg.RandomGetState(r);\n"
                "if (typeof st !== 'number') throw new Error('lcg/state');\n"
                "if (st !== Joy.Core.Lcg.RandomGetState(r)) throw new Error('lcg/state stable');\n"
                "r = null;\n") != 0) {
                snprintf(errbuf, sizeof(errbuf), "js/%s", duk_safe_to_string(ctx, -1));
                duk_destroy_heap(ctx);
                return errbuf;
        }

        duk_pop(ctx);
        duk_gc(ctx, 0);
        duk_destroy_heap(ctx);
        if (joy_obj_live_count() != live0) return "js/handle-leak";
        if (joy_obj_destroy_count() != dead0 + 1) return "js/handle-not-released";
        return NULL;
}
