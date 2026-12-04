/******************************************************************************
 * src/jcodec.c —— codec 域唯一实现文件（一个域一个 .c，配 jcodec.h）
 * 职责：msgpack 打包 / 解包封装
 * 合并自：jmsgpack.c（原 script 域；2026-11-16 把域名改为 codec，插件分片已删除）
 * 说明：本域公开 API 声明在配套头 src/jcodec.h，由 include/joy/japi.h 聚合包含；
 *       本文件是该域唯一的编译单元。
 *       内部符号（static / 私有宏 / typedef）保持各分片独立，未跨分片改名。
 ******************************************************************************/

#include "jcodec.h"

#include <stdlib.h>
#include <string.h>

#include <msgpack/pack.h>
#include <msgpack/unpack.h>
#include <msgpack/object.h>
#include <msgpack/zone.h>
#include "joy.h"

/* ===== Packer ===== */

/* 库自建 packer 的 write 回调：msgpack 每产出一段就追加到内部缓冲。
 * 签名必须与 msgpack_packer_write 一致（size_t），这是 C-only 回调，不进 IDL。 */
static int packer_write(void* data, const char* buf, size_t len)
{
    joy_msgpack_packer_p pk = (joy_msgpack_packer_p)data;
    if (!pk || len == 0) return 0;
    if (!buf) return -1;
    if ((uint64_t)len > UINT64_MAX - pk->size) return -1;
    uint64_t need64 = pk->size + (uint64_t)len;
    if (need64 > (uint64_t)SIZE_MAX) return -1;
    size_t need = (size_t)need64;
    uint64_t cap64 = pk->capacity ? pk->capacity : 64;
    if (cap64 > (uint64_t)SIZE_MAX) return -1;
    size_t cap = (size_t)cap64;
    while (cap < need) {
        if (cap > SIZE_MAX / 2) { cap = need; break; }
        cap *= 2;
    }
    void* nb = realloc(pk->buffer, cap);
    if (!nb) return -1;
    pk->buffer = nb;
    pk->capacity = (uint64_t)cap;
    memcpy((char*)pk->buffer + (size_t)pk->size, buf, len);
    pk->size = need64;
    return 0;
}

void joy_codec_msgpack_packer_init(joy_msgpack_packer_p pk, void* data, joy_msgpack_write_fn cb)
{
    msgpack_packer p;
    msgpack_packer_init(&p, data, cb);
    pk->data = p.data;
    pk->callback = p.callback;
    /* 调用方自带回调时不接管缓冲；这三个字段只由 packer_create 使用。 */
    pk->buffer = NULL;
    pk->size = 0;
    pk->capacity = 0;
}

joy_msgpack_packer_p joy_codec_msgpack_packer_create(void)
{
    joy_msgpack_packer_p pk = (joy_msgpack_packer_p)calloc(1, sizeof(*pk));
    if (!pk) return NULL;
    joy_codec_msgpack_packer_init(pk, pk, packer_write);
    return pk;
}

void joy_codec_msgpack_packer_destroy(joy_msgpack_packer_p pk)
{
    if (!pk) return;
    if (pk->callback == packer_write) free(pk->buffer);
    free(pk);
}

uint64_t joy_codec_msgpack_packer_size(joy_msgpack_packer_p pk)
{
    return pk ? pk->size : 0;
}

uint8_t joy_codec_msgpack_packer_byte_at(joy_msgpack_packer_p pk, uint64_t index)
{
    if (!pk || !pk->buffer || index >= pk->size) return 0;
    return ((const uint8_t*)pk->buffer)[index];
}

static msgpack_packer as_msgpack_packer(joy_msgpack_packer_p pk)
{
    msgpack_packer p;
    p.data = pk ? pk->data : NULL;
    p.callback = pk ? pk->callback : NULL;
    return p;
}

int joy_codec_msgpack_pack_nil(joy_msgpack_packer_p pk)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_nil(&p) : -1;
}

int joy_codec_msgpack_pack_bool(joy_msgpack_packer_p pk, int value)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? (value ? msgpack_pack_true(&p) : msgpack_pack_false(&p)) : -1;
}

int joy_codec_msgpack_pack_int(joy_msgpack_packer_p pk, int d)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_int(&p, d) : -1;
}

int joy_codec_msgpack_pack_int64(joy_msgpack_packer_p pk, int64_t d)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_int64(&p, d) : -1;
}

int joy_codec_msgpack_pack_uint64(joy_msgpack_packer_p pk, uint64_t d)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_uint64(&p, d) : -1;
}

int joy_codec_msgpack_pack_array(joy_msgpack_packer_p pk, uint64_t n)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_array(&p, n) : -1;
}

int joy_codec_msgpack_pack_str(joy_msgpack_packer_p pk, uint64_t l)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_str(&p, l) : -1;
}

int joy_codec_msgpack_pack_str_body(joy_msgpack_packer_p pk, const char* b, uint64_t l)
{
    msgpack_packer p = as_msgpack_packer(pk);
    if (!pk || (l && !b)) return -1;
    return msgpack_pack_str_body(&p, b, l);
}

int joy_codec_msgpack_pack_bin(joy_msgpack_packer_p pk, uint64_t l)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_bin(&p, l) : -1;
}

int joy_codec_msgpack_pack_bin_body(joy_msgpack_packer_p pk, const char* b, uint64_t l)
{
    msgpack_packer p = as_msgpack_packer(pk);
    if (!pk || (l && !b)) return -1;
    return msgpack_pack_bin_body(&p, b, l);
}

int joy_codec_msgpack_pack_f64(joy_msgpack_packer_p pk, double d)
{
    msgpack_packer p = as_msgpack_packer(pk);
    return pk ? msgpack_pack_double(&p, d) : -1;
}

/* ===== Unpacker ===== */

/* joy_msgpack_object_t 在内部就是 msgpack_object（对上层为不透明句柄）。
 * 所有字段访问都收敛到这里，任何平台/版本的布局差异只影响本文件，
 * 上层代码不再依赖结构体尺寸，杜绝 wasm32 下镜像错位之类的静默 bug。 */
#define JMP_OBJ(o) ((const msgpack_object*)(const void*)(o))

joy_msgpack_object_type_t joy_codec_msgpack_object_type(joy_msgpack_const_object_p o)
{
    return o ? (joy_msgpack_object_type_t)JMP_OBJ(o)->type : JMSGPACK_OBJECT_NIL;
}

uint32_t joy_codec_msgpack_object_array_size(joy_msgpack_const_object_p o)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_ARRAY) return 0;
    return JMP_OBJ(o)->via.array.size;
}

joy_msgpack_const_object_p joy_codec_msgpack_object_array_at(joy_msgpack_const_object_p o, uint32_t i)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_ARRAY) return NULL;
    if (i >= JMP_OBJ(o)->via.array.size) return NULL;
    return (joy_msgpack_const_object_p)(const void*)&JMP_OBJ(o)->via.array.ptr[i];
}

uint32_t joy_codec_msgpack_object_map_size(joy_msgpack_const_object_p o)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_MAP) return 0;
    return JMP_OBJ(o)->via.map.size;
}

joy_msgpack_const_object_p joy_codec_msgpack_object_map_key_at(joy_msgpack_const_object_p o, uint32_t i)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_MAP) return NULL;
    if (i >= JMP_OBJ(o)->via.map.size) return NULL;
    return (joy_msgpack_const_object_p)(const void*)&JMP_OBJ(o)->via.map.ptr[i].key;
}

joy_msgpack_const_object_p joy_codec_msgpack_object_map_value_at(joy_msgpack_const_object_p o, uint32_t i)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_MAP) return NULL;
    if (i >= JMP_OBJ(o)->via.map.size) return NULL;
    return (joy_msgpack_const_object_p)(const void*)&JMP_OBJ(o)->via.map.ptr[i].val;
}

uint32_t joy_codec_msgpack_object_str_size(joy_msgpack_const_object_p o)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_STR) return 0;
    return JMP_OBJ(o)->via.str.size;
}

uint8_t joy_codec_msgpack_object_str_byte_at(joy_msgpack_const_object_p o, uint32_t i)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_STR) return 0;
    if (i >= JMP_OBJ(o)->via.str.size) return 0;
    return (uint8_t)JMP_OBJ(o)->via.str.ptr[i];
}

uint32_t joy_codec_msgpack_object_bin_size(joy_msgpack_const_object_p o)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_BIN) return 0;
    return JMP_OBJ(o)->via.bin.size;
}

uint8_t joy_codec_msgpack_object_bin_byte_at(joy_msgpack_const_object_p o, uint32_t i)
{
    if (!o || JMP_OBJ(o)->type != MSGPACK_OBJECT_BIN) return 0;
    if (i >= JMP_OBJ(o)->via.bin.size) return 0;
    return (uint8_t)JMP_OBJ(o)->via.bin.ptr[i];
}

uint64_t joy_codec_msgpack_object_u64(joy_msgpack_const_object_p o)
{
    return o ? JMP_OBJ(o)->via.u64 : 0;
}

int64_t joy_codec_msgpack_object_i64(joy_msgpack_const_object_p o)
{
    return o ? JMP_OBJ(o)->via.i64 : 0;
}

bool joy_codec_msgpack_object_boolean(joy_msgpack_const_object_p o)
{
    return o ? JMP_OBJ(o)->via.boolean : false;
}

double joy_codec_msgpack_object_f64(joy_msgpack_const_object_p o)
{
    return o ? JMP_OBJ(o)->via.f64 : 0.0;
}

void joy_codec_msgpack_unpacked_init(joy_msgpack_unpacked_p result)
{
    result->zone = NULL;
    result->data = NULL;
}

void joy_codec_msgpack_unpacked_destroy(joy_msgpack_unpacked_p result)
{
    if (!result) return;
    if (result->zone) {
        msgpack_zone_free((msgpack_zone*)result->zone);
        result->zone = NULL;
    }
    result->data = NULL;
    free(result);
}

/* C-only 流式入口：签名跟随 msgpack_unpack_next 的 size_t，不进 IDL。 */
int joy_codec_msgpack_unpack_next(joy_msgpack_unpacked_p result, const char* data, size_t len, size_t* off)
{
    msgpack_unpacked inner;
    msgpack_unpacked_init(&inner);
    int ret = msgpack_unpack_next(&inner, data, len, off);
    if (ret >= 0) {
        /* 把根对象复制进 zone，使其地址在整个解包生命周期内稳定（inner.data 在栈上）。
         * 之后所有访问器都直接以 msgpack_object* 读 zone 内存，不再有镜像结构体。 */
        msgpack_object* root = (msgpack_object*)msgpack_zone_malloc(inner.zone, sizeof(msgpack_object));
        if (!root) {
            msgpack_unpacked_destroy(&inner);
            return MSGPACK_UNPACK_NOMEM_ERROR;
        }
        *root = inner.data;
        result->zone = (joy_msgpack_zone_t*)inner.zone;
        inner.zone = NULL;  /* 转移所有权 */
        result->data = (joy_msgpack_const_object_p)(const void*)root;
        msgpack_unpacked_destroy(&inner);
    }
    return ret;
}

joy_msgpack_unpacked_p joy_codec_msgpack_unpacked_create(void)
{
    joy_msgpack_unpacked_p u = (joy_msgpack_unpacked_p)calloc(1, sizeof(*u));
    if (!u) return NULL;
    joy_codec_msgpack_unpacked_init(u);
    return u;
}

int joy_codec_msgpack_unpacked_parse(joy_msgpack_unpacked_p result, const char* data, uint64_t len)
{
    size_t off = 0;
    if (!result || (len && !data)) return -1;
    if (len > (uint64_t)SIZE_MAX) return -1;  /* IDL 侧定宽长度在此收口到库用的 size_t */
    /* 同一个 unpacked 可重复 parse：先释放上一份 zone，避免泄漏。 */
    if (result->zone) {
        msgpack_zone_free((msgpack_zone*)result->zone);
        result->zone = NULL;
        result->data = NULL;
    }
    return joy_codec_msgpack_unpack_next(result, data, (size_t)len, &off);
}

joy_msgpack_const_object_p joy_codec_msgpack_unpacked_data(joy_msgpack_unpacked_p u)
{
    return u ? u->data : NULL;
}

/* 恢复「独立 TU」语义：本分片的私有宏不外泄到同域后续分片 */
#undef JMP_OBJ

/* ==================== 结束 src/jmsgpack.c ==================== */
