/* ============================================================
 * 自动生成，勿手改：node api/tools/gen_bindings.js --emit
 * cs 后端薄适配：CoreCLR 函数指针表 → joy_value[] → 共享 thunk（不含业务逻辑）。
 * joy.idl 里 status:on 的 L0/L1，以及可展开的 L2 试点条目会出现在这里。
 * ============================================================ */
#include <stdint.h>
#include <stdio.h>
#include <joy/joy.h>
#include <joy/api/runtime/joy_value.h>
#include <joy/api/runtime/joy_obj.h>
#include <joy/api/runtime/joy_thunk.h>
#include "generated/joy_out_types.h"
#include "joy_csharp.h"

static uint64_t icall_JoyCoreUtilsRandomCreate(uint32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_u32((uint32_t)p0);
        r = joy_api_call("joy_core_utils_random_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_random_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JoyCoreUtilsRandomDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_utils_random_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_random_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint32_t icall_JoyCoreUtilsRandomNext(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_utils_random_next", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_random_next", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint32_t)r.as.u32;
}

static uint64_t icall_LcgRandomCreate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_u64((uint64_t)p0);
        r = joy_api_call("joy_core_lcg_random_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lcg_random_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_LcgRandomDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_lcg_random_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lcg_random_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint32_t icall_LcgRandomNext(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_lcg_random_next", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lcg_random_next", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint32_t)r.as.u32;
}

static uint64_t icall_LcgRandomGetState(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_lcg_random_get_state", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lcg_random_get_state", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_LcgRandomSetState(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u64((uint64_t)p1);
        (void)joy_api_call("joy_core_lcg_random_set_state", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lcg_random_set_state", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JpmConfigAddSpawn(uint64_t p0, int32_t p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        (void)joy_api_call("joy_scene_procmap_config_add_spawn", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_procmap_config_add_spawn", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint32_t icall_JpmWaveSeed(uint32_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_u32((uint32_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_scene_procmap_wave_seed", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_procmap_wave_seed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint32_t)r.as.u32;
}

static uint64_t icall_JoyCoreUtilsGetCurrentTime(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_utils_get_current_time", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_get_current_time", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_JoyCoreUtilsCheckFile(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        r = joy_api_call("joy_core_utils_check_file", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_check_file", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JoyCoreUtilsAppendFile(const char* p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_core_utils_append_file", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_append_file", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JoyCoreUtilsBit2short(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_utils_bit2short", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_bit2short", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JoyCoreUtilsShort2bit(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_core_utils_short2bit", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_short2bit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JoyCoreUtilsBit2int(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_utils_bit2int", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_bit2int", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JoyCoreUtilsInt2bit(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_core_utils_int2bit", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utils_int2bit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_SdbmHash(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_sdbm_hash", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_sdbm_hash", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static uint64_t icall_Fnv1aHash(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_fnv1a_hash", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_fnv1a_hash", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static uint64_t icall_JenkinsHash(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_jenkins_hash", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_jenkins_hash", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static uint64_t icall_Murmur3Hash(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        r = joy_api_call("joy_core_murmur3_hash", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_murmur3_hash", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static uint64_t icall_KrHash(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_kr_hash", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_kr_hash", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static uint64_t icall_Utf8Decode(const char* p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u64((uint64_t)p1);
        r = joy_api_call("joy_core_utf8_decode", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utf8_decode", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Utf8Next(const char* p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u64((uint64_t)p1);
        args[2] = joy_v_u64((uint64_t)p2);
        r = joy_api_call("joy_core_utf8_next", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_utf8_next", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_UnpackInt8(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_unpack_int8", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_unpack_int8", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_UnpackInt16(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_unpack_int16", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_unpack_int16", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_UnpackInt32(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_unpack_int32", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_unpack_int32", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_UnpackUint32(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_unpack_uint32", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_unpack_uint32", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_UnpackInt64(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_unpack_int64", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_unpack_int64", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JtimerDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_timer_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_timer_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtimerTrigger(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_timer_trigger", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_timer_trigger", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtimerSetInterval(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_core_timer_set_interval", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_timer_set_interval", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtimerSetActive(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_core_timer_set_active", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_timer_set_active", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtimerReset(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_timer_reset", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_timer_reset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JtimerGetElapsed(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_timer_get_elapsed", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_timer_get_elapsed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static int32_t icall_InitEnv(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_init_env", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_init_env", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_QuitEnv(void)
{
        joy_status_t st = JOY_OK;
        (void)joy_api_call("joy_core_quit_env", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_quit_env", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_GetError(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_get_error", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_error", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static uint64_t icall_GetTicks(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_get_ticks", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_ticks", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static uint64_t icall_GetMousePos(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_get_mouse_pos", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_mouse_pos", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_GetMouseButton(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_get_mouse_button", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_mouse_button", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_CreateWindow(const char* p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_core_create_window", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_create_window", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_DestroyWindow(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_destroy_window", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_destroy_window", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_GetRawWindow(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_get_raw_window", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_raw_window", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_WindowSetFullscreen(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_core_window_set_fullscreen", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_window_set_fullscreen", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_WindowGetFullscreen(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_window_get_fullscreen", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_window_get_fullscreen", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_WindowSetIcon(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_core_window_set_icon", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_window_set_icon", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_GetEventType(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_get_event_type", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_event_type", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_GetEventCode(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_get_event_code", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_get_event_code", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_IsUserEvent(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_is_user_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_is_user_event", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_PushUserEvent(int32_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i32((int32_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_core_push_user_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_push_user_event", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_PushQuitEvent(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_push_quit_event", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_push_quit_event", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShouldClose(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_should_close", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_should_close", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_LogTitle(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        (void)joy_api_call("joy_core_log_title", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_log_title", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_EnvCreate(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_env_create", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_env_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static const char* icall_EnvGet(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_core_env_get", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_env_get", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static void icall_EnvSet(uint64_t p0, const char* p1, const char* p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        (void)joy_api_call("joy_core_env_set", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_env_set", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_EnvDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_env_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_env_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SimpleFpsCreate(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_simple_fps_create", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_simple_fps_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SimpleFpsDestory(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_simple_fps_destory", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_simple_fps_destory", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SimpleFpsUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_simple_fps_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_simple_fps_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_SimpleFpsValue(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_simple_fps_value", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_simple_fps_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_GameTimerInit(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_game_timer_init", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_init", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_GameTimerUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_game_timer_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_GameTimerGetDeltaTime(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_game_timer_get_delta_time", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_get_delta_time", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_GameTimerGetUnscaledDeltaTime(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_game_timer_get_unscaled_delta_time", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_get_unscaled_delta_time", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_GameTimerSetTimeScale(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_core_game_timer_set_time_scale", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_set_time_scale", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_GameTimerGetTimeScale(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_game_timer_get_time_scale", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_get_time_scale", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_GameTimerSetTargetFps(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_core_game_timer_set_target_fps", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_set_target_fps", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_GameTimerGetTargetFps(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_core_game_timer_get_target_fps", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_game_timer_get_target_fps", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_SetClipboardText(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        (void)joy_api_call("joy_core_set_clipboard_text", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_set_clipboard_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_SysInitNetenv(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_sys_init_netenv", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_init_netenv", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_SysReleaseNetenv(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_sys_release_netenv", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_release_netenv", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_SysAnyaddr(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_sys_anyaddr", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_anyaddr", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_SysClosesocket(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_sys_closesocket", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_closesocket", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_SysSetSockSndtimeo(int64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_sys_set_sock_sndtimeo", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_set_sock_sndtimeo", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_SysSetSockRcvtimeo(int64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_sys_set_sock_rcvtimeo", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_set_sock_rcvtimeo", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_SysSetSockAccpettimeo(int64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_sys_set_sock_accpettimeo", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_set_sock_accpettimeo", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_SysSetSockBroadcast(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_sys_set_sock_broadcast", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_set_sock_broadcast", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_SysSetSockReuseaddr(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_sys_set_sock_reuseaddr", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_set_sock_reuseaddr", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int64_t icall_SysTcp(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_sys_tcp", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_tcp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_SysUdp(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_sys_udp", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_udp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int32_t icall_SysBind(int64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_sys_bind", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_bind", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_SysConnect(int64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_sys_connect", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_connect", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_SysListen(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_sys_listen", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_listen", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_SysSend(int64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_sys_send", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_send", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_SysSendto(int64_t p0, const char* p1, int32_t p2, const char* p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_str((const char*)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_sys_sendto", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_sendto", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int64_t icall_SysCurrentTime(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_sys_current_time", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_current_time", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static void icall_SysSleep(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        (void)joy_api_call("joy_sys_sleep", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_sleep", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SysInstallCrashHandlers(void)
{
        joy_status_t st = JOY_OK;
        (void)joy_api_call("joy_sys_install_crash_handlers", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_sys_install_crash_handlers", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_IocpServerCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_net_iocp_server_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_iocp_server_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_IocpServerDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_iocp_server_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_iocp_server_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_IocpProcessEvents(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_net_iocp_process_events", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_iocp_process_events", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_FontCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_font_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_font_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_FontDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_font_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_font_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_FontGetScale(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_font_get_scale", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_font_get_scale", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_FontGetSize(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_font_get_size", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_font_get_size", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_FontGetAscent(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_font_get_ascent", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_font_get_ascent", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_R2dCreate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R2dWrap(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_wrap", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_wrap", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R2dDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R2dUnwrap(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_unwrap", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_unwrap", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R2dCoordinatesFromWindow(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_coordinates_from_window", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_coordinates_from_window", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R2dGetColor(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_color", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_color", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_R2dSetColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        r = joy_api_call("joy_r2d_set_color", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_color", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R2dBegin(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_begin", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_begin", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R2dEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R2dSetLogicalPresentation(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r2d_set_logical_presentation", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_logical_presentation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R2dSetLogicalPresentationMode(uint64_t p0, int32_t p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r2d_set_logical_presentation_mode", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_logical_presentation_mode", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_R2dGetLogicalPresentation(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_logical_presentation", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R2dGetSize(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_size", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_size", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_R2dSetVsync(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_set_vsync", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_vsync", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R2dSetScale(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_set_scale", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_scale", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R2dSetColorf(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r2d_set_colorf", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_colorf", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R2dGetColorf(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_colorf", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_colorf", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_R2dSetBlendMode(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_set_blend_mode", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_blend_mode", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R2dDrawPoint(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_draw_point", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_draw_point", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R2dSetClipRect(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_set_clip_rect", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_set_clip_rect", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_R2dGetClipRect(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_clip_rect", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_clip_rect", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R2dClearClip(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_clear_clip", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_clear_clip", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R2dPushClipRect(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_push_clip_rect", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_push_clip_rect", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R2dPopClipRect(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_pop_clip_rect", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_pop_clip_rect", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R2dResetClipStack(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_reset_clip_stack", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_reset_clip_stack", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R2dPointInClip(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_point_in_clip", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_point_in_clip", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawLine(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_shape_draw_line", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_line", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawRectangle(uint64_t p0, const char* p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_r2d_shape_draw_rectangle", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawCircle(uint64_t p0, const char* p1, float p2, float p3, float p4, int32_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_i32((int32_t)p5);
        r = joy_api_call("joy_r2d_shape_draw_circle", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawGrid(uint64_t p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_r2d_shape_draw_grid", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_grid", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawGridx(uint64_t p0, float p1, float p2, int32_t p3, int32_t p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_r2d_shape_draw_gridx", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_gridx", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_ImageCreate(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_r2d_image_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_ImageCreateFromData(uint64_t p0, uint64_t p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r2d_image_create_from_data", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_create_from_data", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_ImageCreateEmpty(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r2d_image_create_empty", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_create_empty", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ImageDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_image_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ImageDraw(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_image_draw", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ImageSetAlpha(uint64_t p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        (void)joy_api_call("joy_r2d_image_set_alpha", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_set_alpha", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ImageSetBlendMode(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_image_set_blend_mode", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_set_blend_mode", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_ImageGetSize(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_image_get_size", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_get_size", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ImageSetScaleMode(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_image_set_scale_mode", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_set_scale_mode", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_TextCreatex(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        r = joy_api_call("joy_r2d_text_createx", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_createx", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_TextUpdatex(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        (void)joy_api_call("joy_r2d_text_updatex", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_updatex", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TextDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_text_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtextPrint(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        (void)joy_api_call("joy_r2d_text_print", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_print", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtextPrintx(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, float p8, float p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[10];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        (void)joy_api_call("joy_r2d_text_printx", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_printx", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R2dFrect(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_frect", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_frect", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R2dFpx(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_fpx", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_fpx", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_R2dDrawPointF(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_draw_point_f", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_draw_point_f", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawRectangleF(uint64_t p0, const char* p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_r2d_shape_draw_rectangle_f", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_rectangle_f", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ShapeDrawLineF(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_shape_draw_line_f", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_shape_draw_line_f", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JtextPrintf(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, float p8, float p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[10];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        (void)joy_api_call("joy_r2d_text_printf", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_printf", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtextPrintfScaled(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, float p8, float p9, float p10)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[11];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        (void)joy_api_call("joy_r2d_text_printf_scaled", args, 11, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_printf_scaled", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_TextGetWidth(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_text_get_width", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_get_width", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_TextGetHeight(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_text_get_height", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_get_height", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JtextCacheClear(void)
{
        joy_status_t st = JOY_OK;
        (void)joy_api_call("joy_r2d_text_cache_clear", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_cache_clear", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtextCacheSetLimit(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        (void)joy_api_call("joy_r2d_text_cache_set_limit", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_cache_set_limit", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JtextCacheGetCount(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_r2d_text_cache_get_count", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_cache_get_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JtextCacheSweep(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        (void)joy_api_call("joy_r2d_text_cache_sweep", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_cache_sweep", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JtextMeasurex(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        r = joy_api_call("joy_r2d_text_measurex", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_measurex", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AnimationCreate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_animation_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_AnimationDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_animation_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AnimationReset(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_animation_reset", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_reset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AnimationAddClip(uint64_t p0, const char* p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        (void)joy_api_call("joy_r2d_animation_add_clip", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_add_clip", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_AnimationIsFinished(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_animation_is_finished", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_is_finished", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_AnimationSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_animation_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AnimationSetScale(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_animation_set_scale", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_set_scale", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AnimationSetRotation(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_animation_set_rotation", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_set_rotation", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AnimationUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_animation_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_animation_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dLoadShader(uint64_t p0, const char* p1, int32_t p2, int32_t p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_r3d_load_shader", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_load_shader", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dCreatePipeline(uint64_t p0, uint64_t p1, uint64_t p2, int32_t p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_r3d_create_pipeline", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_pipeline", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dUploadBuffer(uint64_t p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_u64((uint64_t)p2);
        r = joy_api_call("joy_r3d_upload_buffer", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_upload_buffer", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dCreateSolidTexture(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        r = joy_api_call("joy_r3d_create_solid_texture", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_solid_texture", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dCreateDepthTexture(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r3d_create_depth_texture", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_depth_texture", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dCreateSampler(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_create_sampler", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_sampler", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dCreate(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_r3d_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dGetDevice(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_get_device", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_get_device", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_R3dBegin(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_begin", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_begin", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dGetDrawCalls(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_get_draw_calls", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_get_draw_calls", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_R3dSetClearColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        (void)joy_api_call("joy_r3d_set_clear_color", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_set_clear_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dCameraLookat(uint64_t p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[11];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        (void)joy_api_call("joy_r3d_camera_lookat", args, 11, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_camera_lookat", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dCameraFps(uint64_t p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        (void)joy_api_call("joy_r3d_camera_fps", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_camera_fps", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dMeshCube(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_mesh_cube", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_cube", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshSphere(uint64_t p0, float p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r3d_mesh_sphere", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_sphere", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshPlane(uint64_t p0, float p1, float p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r3d_mesh_plane", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_plane", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshRamp(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_mesh_ramp", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_ramp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshCustom(uint64_t p0, uint64_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r3d_mesh_custom", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_custom", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshQuad(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_mesh_quad", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_quad", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshCubeWire(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_mesh_cube_wire", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_cube_wire", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshSphereWire(uint64_t p0, float p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r3d_mesh_sphere_wire", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_sphere_wire", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshPlaneWire(uint64_t p0, float p1, float p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r3d_mesh_plane_wire", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_plane_wire", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshRampWire(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_mesh_ramp_wire", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_ramp_wire", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dMeshDestroy(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_mesh_destroy", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dCreateTexture(uint64_t p0, int32_t p1, int32_t p2, uint64_t p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_handle((uint64_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_r3d_create_texture", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_texture", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dLoadTexturePng(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_r3d_load_texture_png", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_load_texture_png", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dGenCheckerboard(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r3d_gen_checkerboard", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_gen_checkerboard", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_R3dFontInit(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r3d_font_init", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_init", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R3dFontDraw3d(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, float p5, float p6, float p7, float p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        r = joy_api_call("joy_r3d_font_draw_3d", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_draw_3d", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dFontSetColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        (void)joy_api_call("joy_r3d_font_set_color", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_set_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dFontDrawFixed(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_r3d_font_draw_fixed", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_draw_fixed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R3dFontDrawBillboard(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[13];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        args[12] = joy_v_f64((double)p12);
        r = joy_api_call("joy_r3d_font_draw_billboard", args, 13, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_draw_billboard", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R3dFontDraw2d(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_r3d_font_draw_2d", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_draw_2d", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R3dFontDraw2dColor(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, float p5, float p6, float p7, uint32_t p8, uint32_t p9, uint32_t p10)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[11];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        r = joy_api_call("joy_r3d_font_draw_2d_color", args, 11, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_draw_2d_color", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R3dFontDraw2dOutline(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, float p5, float p6, float p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13, float p14)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[15];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        args[12] = joy_v_u32((uint32_t)p12);
        args[13] = joy_v_u32((uint32_t)p13);
        args[14] = joy_v_f64((double)p14);
        r = joy_api_call("joy_r3d_font_draw_2d_outline", args, 15, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_draw_2d_outline", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_R3dGetWindowSize(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_get_window_size", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_get_window_size", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dFontCacheSetLimit(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r3d_font_cache_set_limit", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_cache_set_limit", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dFontCacheGetCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_font_cache_get_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_cache_get_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_R3dFontCacheClear(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_font_cache_clear", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_cache_clear", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dFontCacheSweep(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r3d_font_cache_sweep", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_font_cache_sweep", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dWorldToScreen(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_world_to_screen", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_world_to_screen", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dSetLogicalPresentation(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r3d_set_logical_presentation", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_set_logical_presentation", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dSetLogicalPresentationMode(uint64_t p0, int32_t p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        (void)joy_api_call("joy_r3d_set_logical_presentation_mode", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_set_logical_presentation_mode", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dGetLogicalPresentation(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_get_logical_presentation", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dWindowToLogical(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r3d_window_to_logical", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_window_to_logical", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dLogicalToWindow(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r3d_logical_to_window", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_logical_to_window", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dButtonCreate(float p0, float p1, float p2, float p3, const char* p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_str((const char*)p4);
        r = joy_api_call("joy_r3d_button_create", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dButtonDraw(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_button_draw", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dButtonDrawCircle(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_button_draw_circle", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_draw_circle", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dButtonIsHovered(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_button_is_hovered", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_R3dButtonIsPressed(uint64_t p0, uint64_t p1, int32_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_bool((int32_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r3d_button_is_pressed", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dButtonRelease(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        (void)joy_api_call("joy_r3d_button_release", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_release", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dButtonDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_button_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_button_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawRect2d(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, uint32_t p6, uint32_t p7, uint32_t p8, float p9, float p10)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[11];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        (void)joy_api_call("joy_r3d_draw_rect_2d", args, 11, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_rect_2d", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawMesh2d(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, uint32_t p6, uint32_t p7, uint32_t p8, float p9, float p10)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[11];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        (void)joy_api_call("joy_r3d_draw_mesh_2d", args, 11, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_mesh_2d", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawTex2d(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, uint64_t p6, float p7, float p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_handle((uint64_t)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        (void)joy_api_call("joy_r3d_draw_tex_2d", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_tex_2d", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dLabelCreate(float p0, float p1, float p2, uint32_t p3, uint32_t p4, uint32_t p5, const char* p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_str((const char*)p6);
        r = joy_api_call("joy_r3d_label_create", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_label_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dLabelSetText(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r3d_label_set_text", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_label_set_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dLabelDraw(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_label_draw", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_label_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dLabelDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_label_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_label_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dInputCreate(float p0, float p1, float p2, float p3, float p4, uint32_t p5, uint32_t p6, uint32_t p7, const char* p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[9];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_str((const char*)p8);
        r = joy_api_call("joy_r3d_input_create", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dInputSetText(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r3d_input_set_text", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_set_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_R3dInputGetText(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_input_get_text", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_get_text", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static int32_t icall_R3dInputIsHovered(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_input_is_hovered", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dInputFocus(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_focus", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_focus", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputDefocus(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_defocus", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_defocus", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dInputIsFocused(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_input_is_focused", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_is_focused", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dInputStartTextInput(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_input_start_text_input", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_start_text_input", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputStopTextInput(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_input_stop_text_input", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_stop_text_input", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputInsert(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r3d_input_insert", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_insert", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputBackspace(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_backspace", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_backspace", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputDelete(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_delete", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_delete", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputCursorLeft(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_cursor_left", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_cursor_left", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputCursorRight(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_cursor_right", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_cursor_right", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputCursorHome(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_cursor_home", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_cursor_home", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputCursorEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_cursor_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_cursor_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputClick(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        (void)joy_api_call("joy_r3d_input_click", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_click", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dInputHandleEvent(uint64_t p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        r = joy_api_call("joy_r3d_input_handle_event", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_handle_event", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dInputSubmit(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_submit", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_submit", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputDraw(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_input_draw", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dInputDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_input_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_input_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dComboboxInputCreate(float p0, float p1, float p2, float p3, float p4, uint32_t p5, uint32_t p6, uint32_t p7, const char* p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[9];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_str((const char*)p8);
        r = joy_api_call("joy_r3d_combobox_input_create", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dComboboxInputDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_combobox_input_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dComboboxInputAddItem(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r3d_combobox_input_add_item", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_add_item", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dComboboxInputClearItems(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_combobox_input_clear_items", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_clear_items", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_R3dComboboxInputGetText(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_combobox_input_get_text", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_get_text", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static void icall_R3dComboboxInputSetText(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r3d_combobox_input_set_text", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_set_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dComboboxInputHitItem(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r3d_combobox_input_hit_item", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_hit_item", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_R3dComboboxInputHandleEvent(uint64_t p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        r = joy_api_call("joy_r3d_combobox_input_handle_event", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_handle_event", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dComboboxInputDraw(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_combobox_input_draw", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dComboboxInputDrawDropdown(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_combobox_input_draw_dropdown", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_combobox_input_draw_dropdown", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dSliderCreate(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_r3d_slider_create", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dSliderDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_slider_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dSliderSetValue(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r3d_slider_set_value", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_set_value", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_R3dSliderGetValue(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_slider_get_value", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_get_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_R3dSliderSetColors(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13, uint32_t p14, uint32_t p15, uint32_t p16)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[17];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        args[12] = joy_v_u32((uint32_t)p12);
        args[13] = joy_v_u32((uint32_t)p13);
        args[14] = joy_v_u32((uint32_t)p14);
        args[15] = joy_v_u32((uint32_t)p15);
        args[16] = joy_v_u32((uint32_t)p16);
        (void)joy_api_call("joy_r3d_slider_set_colors", args, 17, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_set_colors", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dSliderDraw(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_slider_draw", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dSliderIsPressed(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_slider_is_pressed", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dSliderSetPressed(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r3d_slider_set_pressed", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_set_pressed", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dSliderDragMove(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        (void)joy_api_call("joy_r3d_slider_drag_move", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_drag_move", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dSliderIsHovered(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_slider_is_hovered", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dSliderSetHovered(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r3d_slider_set_hovered", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_slider_set_hovered", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dCheckboxCreate(float p0, float p1, float p2, const char* p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_str((const char*)p3);
        r = joy_api_call("joy_r3d_checkbox_create", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_R3dCheckboxDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_checkbox_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dCheckboxSetState(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r3d_checkbox_set_state", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_set_state", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dCheckboxGetState(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r3d_checkbox_get_state", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_get_state", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_R3dCheckboxToggle(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_checkbox_toggle", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_toggle", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dCheckboxIsPressed(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_checkbox_is_pressed", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dCheckboxSetHovered(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r3d_checkbox_set_hovered", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_set_hovered", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_R3dCheckboxIsHovered(uint64_t p0, uint64_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_checkbox_is_hovered", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_R3dCheckboxSetColors(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[13];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        args[12] = joy_v_u32((uint32_t)p12);
        (void)joy_api_call("joy_r3d_checkbox_set_colors", args, 13, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_set_colors", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dCheckboxDraw(uint64_t p0, uint64_t p1, uint64_t p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r3d_checkbox_draw", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_checkbox_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawMesh(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, float p6, float p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[12];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        (void)joy_api_call("joy_r3d_draw_mesh", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_mesh", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawMeshTex(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, float p6, float p7, uint64_t p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_handle((uint64_t)p8);
        (void)joy_api_call("joy_r3d_draw_mesh_tex", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_mesh_tex", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawMeshTexBasis(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, uint64_t p12)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[13];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        args[12] = joy_v_handle((uint64_t)p12);
        (void)joy_api_call("joy_r3d_draw_mesh_tex_basis", args, 13, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_mesh_tex_basis", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawGrid(uint64_t p0, int32_t p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        (void)joy_api_call("joy_r3d_draw_grid", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_grid", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawMeshSolid(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, float p6, float p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[12];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        (void)joy_api_call("joy_r3d_draw_mesh_solid", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_mesh_solid", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_R3dDrawWire(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5, float p6, float p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[12];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        (void)joy_api_call("joy_r3d_draw_wire", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_draw_wire", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_R3dCreateLinePipeline(uint64_t p0, uint64_t p1, uint64_t p2, int32_t p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_r3d_create_line_pipeline", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_line_pipeline", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dCreateLightingPipeline(uint64_t p0, uint64_t p1, uint64_t p2, int32_t p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_r3d_create_lighting_pipeline", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_create_lighting_pipeline", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshCubeLit(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_mesh_cube_lit", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_cube_lit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshSphereLit(uint64_t p0, float p1, int32_t p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r3d_mesh_sphere_lit", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_sphere_lit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshPlaneLit(uint64_t p0, float p1, float p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r3d_mesh_plane_lit", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_plane_lit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshRampLit(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r3d_mesh_ramp_lit", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_ramp_lit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_R3dMeshCustomLit(uint64_t p0, uint64_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r3d_mesh_custom_lit", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_custom_lit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dGetRayCircle(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_collision_2d_get_ray_circle", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dGetRayRectangle(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_collision_2d_get_ray_rectangle", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dGetRayRectanglex(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[9];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        r = joy_api_call("joy_collision_2d_get_ray_rectanglex", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_Collision2dCheckPointRectangle(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_collision_2d_check_point_rectangle", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_point_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dCheckPointCircle(float p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_collision_2d_check_point_circle", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_point_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static float icall_Collision2dGetSquaredDistancePointCircle(float p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_collision_2d_get_squared_distance_point_circle", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_get_squared_distance_point_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_Collision2dCheckPointTriangle(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_collision_2d_check_point_triangle", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_point_triangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_Collision2dCheckLines(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_collision_2d_check_lines", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_lines", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_Collision2dCheckPointLine(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_collision_2d_check_point_line", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_point_line", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dCheckCircles(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_collision_2d_check_circles", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_circles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dCheckRectangles(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_collision_2d_check_rectangles", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_rectangles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dCheckCircleRectangle(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_collision_2d_check_circle_rectangle", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_check_circle_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_Collision2dGetCircles(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_collision_2d_get_circles", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dGetRectangles(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        r = joy_api_call("joy_collision_2d_get_rectangles", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dGetRayTriangle(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12, float p13, float p14)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[15];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        args[12] = joy_v_f64((double)p12);
        args[13] = joy_v_f64((double)p13);
        args[14] = joy_v_f64((double)p14);
        r = joy_api_call("joy_collision_3d_get_ray_triangle", args, 15, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dGetRayQuad(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12, float p13, float p14, float p15, float p16, float p17)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[18];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        args[12] = joy_v_f64((double)p12);
        args[13] = joy_v_f64((double)p13);
        args[14] = joy_v_f64((double)p14);
        args[15] = joy_v_f64((double)p15);
        args[16] = joy_v_f64((double)p16);
        args[17] = joy_v_f64((double)p17);
        r = joy_api_call("joy_collision_3d_get_ray_quad", args, 18, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dGetRaySphere(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        r = joy_api_call("joy_collision_3d_get_ray_sphere", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dGetRayBox(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[12];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        r = joy_api_call("joy_collision_3d_get_ray_box", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_Collision3dCheckSpheres(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_collision_3d_check_spheres", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_check_spheres", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision3dCheckBoxes(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[12];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        r = joy_api_call("joy_collision_3d_check_boxes", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_check_boxes", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision3dCheckBoxSphere(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        r = joy_api_call("joy_collision_3d_check_box_sphere", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3d_check_box_sphere", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_Collision2dfGetRayCircle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        r = joy_api_call("joy_collision_2df_get_ray_circle", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dfGetRayRectangle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_collision_2df_get_ray_rectangle", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dfGetRayRectanglex(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[9];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        r = joy_api_call("joy_collision_2df_get_ray_rectanglex", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_Collision2dfCheckPointRectangle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_collision_2df_check_point_rectangle", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_point_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dfCheckPointCircle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        r = joy_api_call("joy_collision_2df_check_point_circle", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_point_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int64_t icall_Collision2dfGetSquaredDistancePointCircle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        r = joy_api_call("joy_collision_2df_get_squared_distance_point_circle", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_get_squared_distance_point_circle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int32_t icall_Collision2dfCheckPointTriangle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_collision_2df_check_point_triangle", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_point_triangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_Collision2dfCheckLines(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_collision_2df_check_lines", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_lines", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_Collision2dfCheckPointLine(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        r = joy_api_call("joy_collision_2df_check_point_line", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_point_line", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dfCheckCircles(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_collision_2df_check_circles", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_circles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dfCheckRectangles(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_collision_2df_check_rectangles", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_rectangles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision2dfCheckCircleRectangle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        r = joy_api_call("joy_collision_2df_check_circle_rectangle", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_check_circle_rectangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_Collision2dfGetCircles(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_collision_2df_get_circles", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision2dfGetRectangles(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        r = joy_api_call("joy_collision_2df_get_rectangles", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dfGetRayTriangle(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9, int64_t p10, int64_t p11, int64_t p12, int64_t p13, int64_t p14)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[15];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        args[10] = joy_v_i64((int64_t)p10);
        args[11] = joy_v_i64((int64_t)p11);
        args[12] = joy_v_i64((int64_t)p12);
        args[13] = joy_v_i64((int64_t)p13);
        args[14] = joy_v_i64((int64_t)p14);
        r = joy_api_call("joy_collision_3df_get_ray_triangle", args, 15, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dfGetRayQuad(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9, int64_t p10, int64_t p11, int64_t p12, int64_t p13, int64_t p14, int64_t p15, int64_t p16, int64_t p17)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[18];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        args[10] = joy_v_i64((int64_t)p10);
        args[11] = joy_v_i64((int64_t)p11);
        args[12] = joy_v_i64((int64_t)p12);
        args[13] = joy_v_i64((int64_t)p13);
        args[14] = joy_v_i64((int64_t)p14);
        args[15] = joy_v_i64((int64_t)p15);
        args[16] = joy_v_i64((int64_t)p16);
        args[17] = joy_v_i64((int64_t)p17);
        r = joy_api_call("joy_collision_3df_get_ray_quad", args, 18, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dfGetRaySphere(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        r = joy_api_call("joy_collision_3df_get_ray_sphere", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dfGetRayBox(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9, int64_t p10, int64_t p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[12];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        args[10] = joy_v_i64((int64_t)p10);
        args[11] = joy_v_i64((int64_t)p11);
        r = joy_api_call("joy_collision_3df_get_ray_box", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_Collision3dfGetRayObb(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9, int64_t p10, int64_t p11, int64_t p12, int64_t p13, int64_t p14)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[15];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        args[10] = joy_v_i64((int64_t)p10);
        args[11] = joy_v_i64((int64_t)p11);
        args[12] = joy_v_i64((int64_t)p12);
        args[13] = joy_v_i64((int64_t)p13);
        args[14] = joy_v_i64((int64_t)p14);
        r = joy_api_call("joy_collision_3df_get_ray_obb", args, 15, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_Collision3dfCheckSpheres(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_collision_3df_check_spheres", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_check_spheres", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision3dfCheckBoxes(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9, int64_t p10, int64_t p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[12];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        args[10] = joy_v_i64((int64_t)p10);
        args[11] = joy_v_i64((int64_t)p11);
        r = joy_api_call("joy_collision_3df_check_boxes", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_check_boxes", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Collision3dfCheckBoxSphere(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7, int64_t p8, int64_t p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        args[8] = joy_v_i64((int64_t)p8);
        args[9] = joy_v_i64((int64_t)p9);
        r = joy_api_call("joy_collision_3df_check_box_sphere", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_3df_check_box_sphere", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Gjk2dCollide(uint64_t p0, uint64_t p1, int64_t p2, int64_t p3, uint64_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_handle((uint64_t)p4);
        r = joy_api_call("joy_collision_gjk2d_collide", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_gjk2d_collide", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Gjk3dfCollide(uint64_t p0, uint64_t p1, int64_t p2, int64_t p3, int64_t p4, uint64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_handle((uint64_t)p5);
        r = joy_api_call("joy_collision_gjk3df_collide", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_gjk3df_collide", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_Gjk3dCollide(uint64_t p0, uint64_t p1, float p2, float p3, float p4, uint64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_handle((uint64_t)p5);
        r = joy_api_call("joy_collision_gjk3d_collide", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_gjk3d_collide", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_JanimatorCreate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_animator_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JanimatorDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_animator_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorSetFloat(uint64_t p0, const char* p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_animator_set_float", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_set_float", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorSetInt(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_scene_animator_set_int", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_set_int", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorSetBool(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_bool((int32_t)p2);
        (void)joy_api_call("joy_scene_animator_set_bool", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_set_bool", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorSetTrigger(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_scene_animator_set_trigger", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_set_trigger", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_JanimatorGetFloat(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_animator_get_float", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_get_float", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_JanimatorGetInt(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_animator_get_int", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_get_int", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JanimatorGetBool(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_animator_get_bool", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_get_bool", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JanimatorAddState(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_scene_animator_add_state", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_add_state", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorSetDefaultState(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_scene_animator_set_default_state", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_set_default_state", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorStateAddClip(uint64_t p0, const char* p1, const char* p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        (void)joy_api_call("joy_scene_animator_state_add_clip", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_state_add_clip", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorStateAddColor(uint64_t p0, const char* p1, float p2, int32_t p3, int32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_i32((int32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        (void)joy_api_call("joy_scene_animator_state_add_color", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_state_add_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorStateSetLoop(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_bool((int32_t)p2);
        (void)joy_api_call("joy_scene_animator_state_set_loop", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_state_set_loop", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorStateSetSpeed(uint64_t p0, const char* p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_animator_state_set_speed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_state_set_speed", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorStateSetBlend(uint64_t p0, const char* p1, const char* p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        (void)joy_api_call("joy_scene_animator_state_set_blend", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_state_set_blend", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorStateAddMotion(uint64_t p0, const char* p1, const char* p2, float p3, float p4, float p5, float p6, float p7, float p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        (void)joy_api_call("joy_scene_animator_state_add_motion", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_state_add_motion", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JanimatorAddTransition(uint64_t p0, const char* p1, const char* p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        r = joy_api_call("joy_scene_animator_add_transition", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_add_transition", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JanimatorAddAnyTransition(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_animator_add_any_transition", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_add_any_transition", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JanimatorTransitionAddCond(uint64_t p0, int32_t p1, const char* p2, int32_t p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_scene_animator_transition_add_cond", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_transition_add_cond", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorTransitionSetExitTime(uint64_t p0, int32_t p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_animator_transition_set_exit_time", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_transition_set_exit_time", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_scene_animator_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorDraw(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_animator_draw", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JanimatorSetFlipH(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_scene_animator_set_flip_h", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_set_flip_h", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_JanimatorCurrentState(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_animator_current_state", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_animator_current_state", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static uint64_t icall_JspineAssetLoad(uint64_t p0, const char* p1, const char* p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r2d_spine_asset_load", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_asset_load", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JspineAssetFree(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_spine_asset_free", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_asset_free", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JspineAssetAnimationCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_spine_asset_animation_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_asset_animation_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static float icall_JspineAssetAnimationDuration(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_spine_asset_animation_duration", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_asset_animation_duration", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_JspineInstanceInit(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_r2d_spine_instance_init", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_init", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JspineInstanceFree(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_spine_instance_free", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_free", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceReset(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_spine_instance_reset", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_reset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JspineInstanceSetAnimation(uint64_t p0, int32_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_bool((int32_t)p3);
        r = joy_api_call("joy_r2d_spine_instance_set_animation", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_animation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_JspineInstanceAddAnimation(uint64_t p0, int32_t p1, const char* p2, int32_t p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_bool((int32_t)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_spine_instance_add_animation", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_add_animation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JspineInstanceUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_spine_instance_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSync(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_spine_instance_sync", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_sync", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceDraw(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_spine_instance_draw", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_spine_instance_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSetScale(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_spine_instance_set_scale", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_scale", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSetRotation(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_spine_instance_set_rotation", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_rotation", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSetFlipX(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_spine_instance_set_flip_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_flip_x", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSetAlpha(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_spine_instance_set_alpha", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_alpha", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JspineInstanceSetTint(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_r2d_spine_instance_set_tint", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_set_tint", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JspineInstanceBounds(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_spine_instance_bounds", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_bounds", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_LabelDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_label_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_label_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_LabelDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_label_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_label_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_LabelProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_label_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_label_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_ButtonCreate(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_button_create", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ButtonDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_button_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_button_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_ButtonGetPosition(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_button_get_position", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_get_position", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ButtonSetSize(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_button_set_size", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_size", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetNormalColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_r2d_button_set_normal_color", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_normal_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetHoverColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_r2d_button_set_hover_color", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_hover_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetPressedColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_r2d_button_set_pressed_color", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_pressed_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetImage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_button_set_image", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_image", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetPressedImage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_button_set_pressed_image", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_pressed_image", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetTextx(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        (void)joy_api_call("joy_r2d_button_set_textx", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_textx", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ButtonIsHovered(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_button_is_hovered", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ButtonIsPressed(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_button_is_pressed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_ButtonSetHovered(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_button_set_hovered", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_hovered", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonSetPressed(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_button_set_pressed", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_pressed", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ButtonGetPressed(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_button_get_pressed", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_get_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_ButtonSetTextOffset(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_button_set_text_offset", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_set_text_offset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_button_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ButtonProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_button_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_ScrollviewCreate(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_scrollview_create", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ScrollviewDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_scrollview_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ScrollviewSetViewPx(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r2d_scrollview_set_view_px", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_set_view_px", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ScrollviewSetContent(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_scrollview_set_content", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_set_content", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ScrollviewSetOffset(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_scrollview_set_offset", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_set_offset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ScrollviewClamp(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_scrollview_clamp", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_clamp", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_ScrollviewGetOffsetX(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_scrollview_get_offset_x", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_get_offset_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_ScrollviewGetOffsetY(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_scrollview_get_offset_y", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_get_offset_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_ScrollviewSetShowBar(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_scrollview_set_show_bar", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_set_show_bar", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ScrollviewDragging(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_scrollview_dragging", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_dragging", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ScrollviewHit(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_scrollview_hit", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_hit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_ScrollviewBegin(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_scrollview_begin", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_begin", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ScrollviewEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_scrollview_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ScrollviewProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_r2d_scrollview_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollview_process_event", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_ComboboxCreate(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_combobox_create", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ComboboxDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_combobox_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxAddItem(uint64_t p0, uint64_t p1, const char* p2, int32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        (void)joy_api_call("joy_r2d_combobox_add_item", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_add_item", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ComboboxIsPressed(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_combobox_is_pressed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_ComboboxIsOpen(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_combobox_is_open", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_is_open", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_ComboboxSetOpen(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_combobox_set_open", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_set_open", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ComboboxHitItem(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_combobox_hit_item", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_hit_item", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_ComboboxSetSelected(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_combobox_set_selected", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_set_selected", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ComboboxGetSelected(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_combobox_get_selected", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_get_selected", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_ComboboxDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_combobox_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_combobox_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlayoutGridDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_layout_grid_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_layout_grid_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlayoutGridNextRow(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_layout_grid_next_row", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_layout_grid_next_row", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlayoutGridSetRow(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_layout_grid_set_row", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_layout_grid_set_row", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JlayoutGridCell(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_layout_grid_cell", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_layout_grid_cell", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JlayoutGridLabel(uint64_t p0, uint64_t p1, uint64_t p2, const char* p3, int32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, int32_t p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        args[3] = joy_v_str((const char*)p3);
        args[4] = joy_v_i32((int32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_i32((int32_t)p9);
        r = joy_api_call("joy_r2d_layout_grid_label", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_layout_grid_label", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_ComboboxInputCreate(uint64_t p0, float p1, float p2, float p3, float p4, uint64_t p5, int32_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_handle((uint64_t)p5);
        args[6] = joy_v_i32((int32_t)p6);
        r = joy_api_call("joy_r2d_combobox_input_create", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ComboboxInputDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_combobox_input_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxInputAddItem(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r2d_combobox_input_add_item", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_add_item", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxInputClearItems(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_combobox_input_clear_items", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_clear_items", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_ComboboxInputGetText(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_combobox_input_get_text", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_get_text", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static void icall_ComboboxInputSetText(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r2d_combobox_input_set_text", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_set_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxInputDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_combobox_input_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxInputDrawDropdown(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_combobox_input_draw_dropdown", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_draw_dropdown", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ComboboxInputIsOpen(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_combobox_input_is_open", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_is_open", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_ComboboxInputSetPopupNode(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_combobox_input_set_popup_node", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_set_popup_node", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_ComboboxInputProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_combobox_input_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_ComboboxInputHitItem(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_combobox_input_hit_item", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_hit_item", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_ComboboxInputSetOpen(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_combobox_input_set_open", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_set_open", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_DatagridCreate(uint64_t p0, float p1, float p2, float p3, float p4, int32_t p5, int32_t p6, uint64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_i32((int32_t)p5);
        args[6] = joy_v_bool((int32_t)p6);
        args[7] = joy_v_handle((uint64_t)p7);
        r = joy_api_call("joy_r2d_datagrid_create", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_DatagridSetheaders(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r2d_datagrid_setheaders", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_setheaders", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_DatagridSetheader(uint64_t p0, int32_t p1, const char* p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        (void)joy_api_call("joy_r2d_datagrid_setheader", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_setheader", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_DatagridSetcell(uint64_t p0, int32_t p1, int32_t p2, const char* p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_str((const char*)p3);
        (void)joy_api_call("joy_r2d_datagrid_setcell", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_setcell", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_DatagridDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_datagrid_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_DatagridDraw(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_datagrid_draw", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_DatagridHitRow(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_datagrid_hit_row", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_hit_row", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_DatagridScroll(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_datagrid_scroll", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_scroll", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_DatagridSetSelectedRow(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_datagrid_set_selected_row", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_set_selected_row", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_DatagridProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_datagrid_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_datagrid_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_RadioCreate(float p0, float p1, float p2, const char* p3, int32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_str((const char*)p3);
        args[4] = joy_v_i32((int32_t)p4);
        r = joy_api_call("joy_r2d_radio_create", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_radio_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_RadioDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_radio_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_radio_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_RadioIsPressed(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_radio_is_pressed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_radio_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_RadioSetHovered(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_radio_set_hovered", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_radio_set_hovered", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_RadioProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_radio_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_radio_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_CheckboxCreate(float p0, float p1, float p2, const char* p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_str((const char*)p3);
        r = joy_api_call("joy_r2d_checkbox_create", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_CheckboxDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_checkbox_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxSetState(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_checkbox_set_state", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_state", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_CheckboxGetState(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_checkbox_get_state", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_get_state", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_CheckboxSetColors(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[13];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        args[12] = joy_v_u32((uint32_t)p12);
        (void)joy_api_call("joy_r2d_checkbox_set_colors", args, 13, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_colors", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxSetR2d(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_checkbox_set_r2d", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_r2d", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxSetPosition(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r2d_checkbox_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxSetTextColor(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_r2d_checkbox_set_text_color", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_text_color", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxToggle(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_checkbox_toggle", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_toggle", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_CheckboxIsPressed(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_checkbox_is_pressed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_CheckboxSetHovered(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_checkbox_set_hovered", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_hovered", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxDraw(uint64_t p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        (void)joy_api_call("joy_r2d_checkbox_draw", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_CheckboxProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_checkbox_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JoystickCreate(uint64_t p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_r2d_joystick_create", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JoystickDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_joystick_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickSetTextures(uint64_t p0, const char* p1, const char* p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_str((const char*)p2);
        (void)joy_api_call("joy_r2d_joystick_set_textures", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_set_textures", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickSetVector(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_joystick_set_vector", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_set_vector", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_joystick_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickReset(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_joystick_reset", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_reset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_joystick_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickSetRadius(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_joystick_set_radius", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_set_radius", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JoystickIsDragging(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_joystick_is_dragging", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_is_dragging", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JoystickTouchDown(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_joystick_touch_down", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_touch_down", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickTouchMove(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_joystick_touch_move", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_touch_move", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoystickTouchUp(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_joystick_touch_up", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_touch_up", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JoystickGetDirection(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_joystick_get_direction", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_get_direction", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static float icall_JoystickGetMagnitude(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_joystick_get_magnitude", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_get_magnitude", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_JoystickProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_joystick_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_joystick_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_InputboxCreate(uint64_t p0, float p1, float p2, float p3, float p4, uint64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_handle((uint64_t)p5);
        r = joy_api_call("joy_r2d_inputbox_create", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_InputboxDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxSetText(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_r2d_inputbox_set_text", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_set_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_InputboxGetText(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_inputbox_get_text", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_get_text", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static void icall_InputboxDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_InputboxIsPressed(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_inputbox_is_pressed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_InputboxIsHovered(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_inputbox_is_hovered", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_InputboxFocus(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_focus", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_focus", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxDefocus(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_defocus", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_defocus", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxBlur(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_blur", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_blur", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxInsert(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r2d_inputbox_insert", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_insert", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxBackspace(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_backspace", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_backspace", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxDelete(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_delete", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_delete", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxCursorLeft(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_cursor_left", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_cursor_left", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxCursorRight(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_cursor_right", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_cursor_right", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxCursorHome(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_cursor_home", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_cursor_home", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxCursorEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_cursor_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_cursor_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxSelectLeft(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_select_left", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_select_left", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxSelectRight(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_select_right", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_select_right", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxSelectHome(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_select_home", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_select_home", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxSelectEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_select_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_select_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxSelectAll(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_select_all", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_select_all", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxPaste(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_paste", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_paste", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxCopy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_copy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_copy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_InputboxCut(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_inputbox_cut", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_cut", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_InputboxIsFocused(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_inputbox_is_focused", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_is_focused", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_InputboxProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_inputbox_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SliderCreate(uint64_t p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_r2d_slider_create", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SliderDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_slider_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SliderSetValue(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_slider_set_value", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_set_value", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_SliderGetValue(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_slider_get_value", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_get_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_SliderSetColors(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9, uint32_t p10, uint32_t p11, uint32_t p12, uint32_t p13, uint32_t p14, uint32_t p15, uint32_t p16)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[17];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        args[10] = joy_v_u32((uint32_t)p10);
        args[11] = joy_v_u32((uint32_t)p11);
        args[12] = joy_v_u32((uint32_t)p12);
        args[13] = joy_v_u32((uint32_t)p13);
        args[14] = joy_v_u32((uint32_t)p14);
        args[15] = joy_v_u32((uint32_t)p15);
        args[16] = joy_v_u32((uint32_t)p16);
        (void)joy_api_call("joy_r2d_slider_set_colors", args, 17, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_set_colors", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SliderSetRect(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r2d_slider_set_rect", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_set_rect", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SliderSetRange(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_slider_set_range", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_set_range", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SliderDraw(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_slider_draw", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_SliderIsPressed(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_slider_is_pressed", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_SliderSetPressed(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_slider_set_pressed", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_set_pressed", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SliderDragMove(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_slider_drag_move", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_drag_move", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_SliderIsHovered(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_slider_is_hovered", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_is_hovered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_SliderSetHovered(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_slider_set_hovered", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_set_hovered", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SliderProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_slider_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_PopupCreate(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_popup_create", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_PopupDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_popup_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_PopupSetTitle(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r2d_popup_set_title", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_set_title", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_PopupSetContent(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r2d_popup_set_content", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_set_content", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_PopupSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_popup_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_PopupSetVisible(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_popup_set_visible", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_set_visible", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_PopupSetCloseable(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_popup_set_closeable", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_set_closeable", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_PopupDraw(uint64_t p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        (void)joy_api_call("joy_r2d_popup_draw", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_PopupIsCloseClicked(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_popup_is_close_clicked", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_is_close_clicked", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_PopupIsTitleClicked(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_popup_is_title_clicked", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_is_title_clicked", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_PopupDragMove(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_popup_drag_move", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_drag_move", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_PopupIsInside(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_popup_is_inside", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_is_inside", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_PopupProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_popup_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_popup_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_TooltipCreate(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_r2d_tooltip_create", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_TooltipDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_tooltip_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TooltipSetText(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r2d_tooltip_set_text", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_set_text", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TooltipSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_tooltip_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TooltipSetVisible(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_r2d_tooltip_set_visible", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_set_visible", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TooltipDraw(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_tooltip_draw", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_draw", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TooltipProcessEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_tooltip_process_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_tooltip_process_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JuiCtxCreate(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_r2d_ctx_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_ctx_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JuiCtxDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_ctx_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_ctx_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiBegin(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_im_begin", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_im_begin", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_im_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_im_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiInputMotion(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_input_motion", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_input_motion", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiInputDown(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_input_down", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_input_down", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiInputUp(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_input_up", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_input_up", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiInputWheel(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_input_wheel", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_input_wheel", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiInputKey(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        args[2] = joy_v_bool((int32_t)p2);
        (void)joy_api_call("joy_r2d_input_key", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_input_key", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_JuiGetMouse(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_mouse", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_mouse", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_JuiIsDown(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_is_down", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_is_down", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_JuiIsPressed(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_is_pressed", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_is_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_JuiIsReleased(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_is_released", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_is_released", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static float icall_JuiTakeWheel(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_take_wheel", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_take_wheel", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_JuiIsShift(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_is_shift", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_is_shift", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_JuiIsCtrl(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_is_ctrl", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_is_ctrl", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JuiPushClip(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r2d_push_clip", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_push_clip", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiPopClip(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_pop_clip", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_pop_clip", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiResetClip(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_reset_clip", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_reset_clip", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JuiHit(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r2d_hit", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_hit", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JuiFillRect(uint64_t p0, float p1, float p2, float p3, float p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        (void)joy_api_call("joy_r2d_fill_rect", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_fill_rect", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiStrokeRect(uint64_t p0, float p1, float p2, float p3, float p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        (void)joy_api_call("joy_r2d_stroke_rect", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_stroke_rect", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiLine(uint64_t p0, float p1, float p2, float p3, float p4, uint32_t p5, uint32_t p6, uint32_t p7, uint32_t p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        (void)joy_api_call("joy_r2d_line", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_line", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JuiText(uint64_t p0, float p1, float p2, const char* p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_str((const char*)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        r = joy_api_call("joy_r2d_text", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_JuiTextMeasure(uint64_t p0, const char* p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        r = joy_api_call("joy_r2d_text_measure", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_measure", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_JuiTextCentered(uint64_t p0, float p1, float p2, float p3, float p4, const char* p5, uint32_t p6, uint32_t p7, uint32_t p8, uint32_t p9)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[10];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_str((const char*)p5);
        args[6] = joy_v_u32((uint32_t)p6);
        args[7] = joy_v_u32((uint32_t)p7);
        args[8] = joy_v_u32((uint32_t)p8);
        args[9] = joy_v_u32((uint32_t)p9);
        r = joy_api_call("joy_r2d_text_centered", args, 10, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_centered", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JuiPanelBegin(uint64_t p0, float p1, float p2, float p3, float p4, const char* p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_str((const char*)p5);
        (void)joy_api_call("joy_r2d_panel_begin", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_panel_begin", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiPanelEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_panel_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_panel_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiPanelFrame(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r2d_panel_frame", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_panel_frame", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_JuiScrollBegin(uint64_t p0, int32_t p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_r2d_scroll_begin", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scroll_begin", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_JuiScrollEnd(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_scroll_end", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scroll_end", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiScrollbar(uint64_t p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        (void)joy_api_call("joy_r2d_scrollbar", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scrollbar", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JuiScrollSetOffset(uint64_t p0, int32_t p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        (void)joy_api_call("joy_r2d_scroll_set_offset", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_scroll_set_offset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JuiButton(uint64_t p0, int32_t p1, float p2, float p3, float p4, float p5, const char* p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_str((const char*)p6);
        r = joy_api_call("joy_r2d_button", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_button", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_JuiCheckbox(uint64_t p0, int32_t p1, float p2, float p3, float p4, float p5, const char* p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_str((const char*)p6);
        r = joy_api_call("joy_r2d_checkbox", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JuiSlider(uint64_t p0, int32_t p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_r2d_slider", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_slider", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JtilemapLoadFileJson(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        r = joy_api_call("joy_scene_tilemap_load_file_json", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_load_file_json", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JtilemapDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_tilemap_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JtilemapGetWidth(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_tilemap_get_width", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_width", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JtilemapGetHeight(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_tilemap_get_height", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_height", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JtilemapGetTilewidth(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_tilemap_get_tilewidth", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_tilewidth", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JtilemapGetTileheight(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_tilemap_get_tileheight", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_tileheight", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static const char* icall_JtilemapGetTileImage(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_scene_tilemap_get_tile_image", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_tile_image", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static uint64_t icall_JtilemapGetTileDefSize(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_scene_tilemap_get_tile_def_size", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_tile_def_size", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_JtilemapGetAnimTileid(uint64_t p0, int32_t p1, uint32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        r = joy_api_call("joy_scene_tilemap_get_anim_tileid", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_anim_tileid", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_JtilemapFindTileLayer(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_tilemap_find_tile_layer", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_find_tile_layer", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JtilemapFindObjectLayer(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_tilemap_find_object_layer", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_find_object_layer", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_JtilemapGetTile(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_scene_tilemap_get_tile", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_get_tile", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JtilemapRenderAll(uint64_t p0, uint64_t p1, float p2, float p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_scene_tilemap_render_all", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_render_all", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtilemapRenderTiles(uint64_t p0, uint64_t p1, float p2, float p3, uint32_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_u32((uint32_t)p4);
        (void)joy_api_call("joy_scene_tilemap_render_tiles", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_render_tiles", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JtilemapRenderSetTilePx(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_scene_tilemap_render_set_tile_px", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_render_set_tile_px", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JtilemapRenderLayer(uint64_t p0, uint64_t p1, const char* p2, float p3, float p4, uint32_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_u32((uint32_t)p5);
        r = joy_api_call("joy_scene_tilemap_render_layer", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_render_layer", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static void icall_JtilemapRenderDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_tilemap_render_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_tilemap_render_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_KcpserverCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_net_kcpserver_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_KcpserverDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_kcpserver_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_destroy", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_KcpserverSend(uint64_t p0, int32_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        (void)joy_api_call("joy_net_kcpserver_send", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_send", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_KcpserverBroadcast(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_net_kcpserver_broadcast", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_broadcast", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_KcpserverOffline(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_net_kcpserver_offline", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_offline", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_KcpserverUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_kcpserver_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_KcpserverConnectionCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_kcpserver_connection_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_connection_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_KcpserverPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_kcpserver_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpserver_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_KcpclientCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_net_kcpclient_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpclient_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_KcpclientDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_kcpclient_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpclient_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_KcpclientSend(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_net_kcpclient_send", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpclient_send", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_KcpclientUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_kcpclient_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpclient_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_KcpclientPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_kcpclient_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_kcpclient_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_TcpserverCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_net_tcpserver_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_TcpserverDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_tcpserver_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_destroy", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_TcpserverSend(uint64_t p0, int32_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        (void)joy_api_call("joy_net_tcpserver_send", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_send", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TcpserverBroadcast(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_net_tcpserver_broadcast", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_broadcast", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TcpserverOffline(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_net_tcpserver_offline", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_offline", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_TcpserverUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_tcpserver_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_TcpserverConnectionCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_tcpserver_connection_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_connection_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_TcpserverPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_tcpserver_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpserver_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_TcpclientCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_net_tcpclient_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpclient_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_TcpclientDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_tcpclient_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpclient_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_TcpclientSend(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_net_tcpclient_send", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpclient_send", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_TcpclientUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_tcpclient_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpclient_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_TcpclientPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_tcpclient_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_tcpclient_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_WsnetserverCreate(const char* p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_net_wsnetserver_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_WsnetserverDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_wsnetserver_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_destroy", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_WsnetserverSend(uint64_t p0, int32_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        (void)joy_api_call("joy_net_wsnetserver_send", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_send", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_WsnetserverBroadcast(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_net_wsnetserver_broadcast", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_broadcast", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_WsnetserverOffline(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_net_wsnetserver_offline", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_offline", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_WsnetserverUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_wsnetserver_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_WsnetserverConnectionCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_wsnetserver_connection_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_connection_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_WsnetserverPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_wsnetserver_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetserver_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_WsnetclientCreate(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        r = joy_api_call("joy_net_wsnetclient_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetclient_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_WsnetclientDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_wsnetclient_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetclient_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_WsnetclientSend(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_net_wsnetclient_send", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetclient_send", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_WsnetclientUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_wsnetclient_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetclient_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_WsnetclientPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_wsnetclient_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_wsnetclient_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_NetclientCreate(int32_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i32((int32_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_net_netclient_create", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netclient_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_NetclientDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_netclient_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netclient_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_NetclientSend(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_net_netclient_send", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netclient_send", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_NetclientUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_netclient_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netclient_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_NetclientPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_netclient_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netclient_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_NetclientGetType(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netclient_get_type", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netclient_get_type", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_NetserverCreate(int32_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i32((int32_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_net_netserver_create", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_NetserverDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_netserver_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_NetserverSend(uint64_t p0, int32_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        (void)joy_api_call("joy_net_netserver_send", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_send", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_NetserverBroadcast(uint64_t p0, const char* p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_net_netserver_broadcast", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_broadcast", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_NetserverOffline(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_net_netserver_offline", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_offline", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_NetserverUpdate(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_netserver_update", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_NetserverConnectionCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netserver_connection_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_connection_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_NetserverPollMessage(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        r = joy_api_call("joy_net_netserver_poll_message", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_poll_message", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_NetserverGetType(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netserver_get_type", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netserver_get_type", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_NetmessageFreeData(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_netmessage_free_data", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_free_data", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneNodeCreate(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_scene_node_create", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneNodeDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_node_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneNodeAddChild(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_node_add_child", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_add_child", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneNodeRemoveChild(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_node_remove_child", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_remove_child", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneNodeGetParent(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_parent", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_parent", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_SceneNodeGetFirstChild(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_first_child", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_first_child", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_SceneNodeGetNextSibling(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_next_sibling", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_next_sibling", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_SceneNodeGetChildCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_child_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_child_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_SceneNodeSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_node_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneNodeGetPosition(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_position", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_position", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneNodeSetWorldPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_node_set_world_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_world_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneNodeGetWorldPosition(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_world_position", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_world_position", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneNodeSetRotation(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_scene_node_set_rotation", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_rotation", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static float icall_SceneNodeGetRotation(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_rotation", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_rotation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_SceneNodeSetScale(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_scene_node_set_scale", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_scale", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneNodeGetScale(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_scale", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_scale", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneNodeSetZorder(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_scene_node_set_zorder", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_zorder", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_SceneNodeGetZorder(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_zorder", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_zorder", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_SceneNodeSetUserdata(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_node_set_userdata", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_userdata", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneNodeGetUserdata(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_userdata", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_userdata", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneNodeSetName(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_scene_node_set_name", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_name", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_SceneNodeGetName(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_name", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_name", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static void icall_SceneNodeSetTag(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        (void)joy_api_call("joy_scene_node_set_tag", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_set_tag", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_SceneNodeGetTag(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_node_get_tag", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_get_tag", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static uint64_t icall_SceneFindNodeByName(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_find_node_by_name", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_find_node_by_name", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_SceneFindNodeByNameDeep(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_scene_find_node_by_name_deep", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_find_node_by_name_deep", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneNodeHandleEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_node_handle_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_handle_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneNodeUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_scene_node_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneNodeRender(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_node_render", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_node_render", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneCreate(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        r = joy_api_call("joy_scene_create", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneAddRootNode(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_add_root_node", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_add_root_node", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneRemoveRootNode(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_remove_root_node", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_remove_root_node", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_SceneGetRootCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_get_root_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_get_root_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_SceneGetRootAt(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_scene_get_root_at", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_get_root_at", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_scene_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneRender(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_render", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_render", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneHandleEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_handle_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_handle_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneSetPopupNode(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_set_popup_node", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_set_popup_node", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneGetPopupNode(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_get_popup_node", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_get_popup_node", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneSetUserdata(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_set_userdata", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_set_userdata", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneGetUserdata(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_get_userdata", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_get_userdata", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static const char* icall_SceneGetName(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_get_name", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_get_name", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static uint64_t icall_SceneManagerCreate(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_scene_manager_create", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_SceneManagerDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_manager_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneManagerPush(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_manager_push", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_push", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneManagerReplace(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_manager_replace", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_replace", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneManagerPop(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_scene_manager_pop", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_pop", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneManagerUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_scene_manager_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneManagerRender(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_manager_render", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_render", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_SceneManagerHandleEvent(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_scene_manager_handle_event", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_handle_event", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_SceneManagerGetCurrent(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_manager_get_current", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_get_current", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static int32_t icall_SceneManagerGetCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_scene_manager_get_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_scene_manager_get_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static uint64_t icall_JparticleCfgDefault(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_r2d_particle_cfg_default", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JparticleCreate(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11, float p12, float p13, float p14, float p15, int32_t p16, float p17, int32_t p18, float p19)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[20];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        args[12] = joy_v_f64((double)p12);
        args[13] = joy_v_f64((double)p13);
        args[14] = joy_v_f64((double)p14);
        args[15] = joy_v_f64((double)p15);
        args[16] = joy_v_i32((int32_t)p16);
        args[17] = joy_v_f64((double)p17);
        args[18] = joy_v_bool((int32_t)p18);
        args[19] = joy_v_f64((double)p19);
        r = joy_api_call("joy_r2d_particle_create", args, 20, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JparticleDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_particle_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JparticleSetPosition(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        (void)joy_api_call("joy_r2d_particle_set_position", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_set_position", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JparticleEmit(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_particle_emit", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_emit", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JparticleClear(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r2d_particle_clear", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_clear", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JparticleUpdate(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_r2d_particle_update", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_update", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JparticleRender(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r2d_particle_render", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_render", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JparticleCount(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_particle_count", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_count", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JparticleIsActive(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_particle_is_active", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_particle_is_active", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_JlightSysCreate(int32_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i32((int32_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r3d_light_sys_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_sys_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JlightSysDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_light_sys_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_sys_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlightSysResize(uint64_t p0, int32_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        (void)joy_api_call("joy_r3d_light_sys_resize", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_sys_resize", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JlightAdd(uint64_t p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_r3d_light_add", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_add", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JlightRemove(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r3d_light_remove", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_remove", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlightSet(uint64_t p0, int32_t p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[9];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        (void)joy_api_call("joy_r3d_light_set", args, 9, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_set", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlightClear(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_light_clear", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_clear", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JlightAddOccluder(uint64_t p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_r3d_light_add_occluder", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_add_occluder", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JlightClearOccluders(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_light_clear_occluders", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_clear_occluders", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlightSetAmbient(uint64_t p0, uint32_t p1, uint32_t p2, uint32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        args[2] = joy_v_u32((uint32_t)p2);
        args[3] = joy_v_u32((uint32_t)p3);
        (void)joy_api_call("joy_r3d_light_set_ambient", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_set_ambient", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JlightRender(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_light_render", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_light_render", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint32_t icall_AudioOpenDevice(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_audio_open_device", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_open_device", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint32_t)r.as.u32;
}

static void icall_AudioCloseDevice(uint32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_u32((uint32_t)p0);
        (void)joy_api_call("joy_audio_close_device", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_close_device", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_AudioCreateWav(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_create_wav", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_create_wav", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_AudioCreateMp3(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_create_mp3", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_create_mp3", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_AudioCreateFlac(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_create_flac", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_create_flac", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_AudioCreateOgg(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_create_ogg", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_create_ogg", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static uint64_t icall_AudioShotCreate(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_shot_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AudioShotCreateMp3(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_shot_create_mp3", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_create_mp3", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AudioShotCreateFlac(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_shot_create_flac", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_create_flac", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AudioShotCreateOgg(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_shot_create_ogg", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_create_ogg", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_AudioShotPlay(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_audio_shot_play", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_play", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AudioShotSetGain(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_audio_shot_set_gain", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_set_gain", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AudioShotDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_audio_shot_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_shot_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_AudioBgmCreate(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_bgm_create", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AudioBgmCreateMp3(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_bgm_create_mp3", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_create_mp3", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AudioBgmCreateFlac(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_bgm_create_flac", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_create_flac", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_AudioBgmCreateOgg(const char* p0, uint32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_str((const char*)p0);
        args[1] = joy_v_u32((uint32_t)p1);
        r = joy_api_call("joy_audio_bgm_create_ogg", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_create_ogg", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_AudioBgmStop(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_audio_bgm_stop", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_stop", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AudioBgmSetGain(uint64_t p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_audio_bgm_set_gain", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_set_gain", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_AudioBgmDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_audio_bgm_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_audio_bgm_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_Box2dCreateWorld(int64_t p0, int64_t p1, int32_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        r = joy_api_call("joy_collision_box2d_create_world", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_create_world", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_Box2dClearWorld(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_collision_box2d_clear_world", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_clear_world", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_Box2dDestroyWorld(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_collision_box2d_destroy_world", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_destroy_world", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_Box2dStep(uint64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        (void)joy_api_call("joy_collision_box2d_step", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_step", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_Box2dCreateBody(uint64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_collision_box2d_create_body", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_create_body", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_Box2dDestroyBody(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_collision_box2d_destroy_body", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_destroy_body", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_Box2dCreateJoint(uint64_t p0, int32_t p1, int32_t p2, int64_t p3, int64_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        args[2] = joy_v_i32((int32_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        r = joy_api_call("joy_collision_box2d_create_joint", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_collision_box2d_create_joint", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_ImageDrawRect(uint64_t p0, uint64_t p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[6];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        (void)joy_api_call("joy_r2d_image_draw_rect", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_draw_rect", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyR3dMeshDestroyOne(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_r3d_mesh_destroy_one", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_mesh_destroy_one", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyInputFeedKey(int32_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_i32((int32_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_core_input_feed_key", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_feed_key", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyInputFeedMouseMove(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        (void)joy_api_call("joy_core_input_feed_mouse_move", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_feed_mouse_move", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyInputFeedMouseButton(int32_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_i32((int32_t)p0);
        args[1] = joy_v_bool((int32_t)p1);
        (void)joy_api_call("joy_core_input_feed_mouse_button", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_feed_mouse_button", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyInputFeedWheel(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        (void)joy_api_call("joy_core_input_feed_wheel", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_feed_wheel", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyInputEndFrame(void)
{
        joy_status_t st = JOY_OK;
        (void)joy_api_call("joy_core_input_end_frame", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_end_frame", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyInputReset(void)
{
        joy_status_t st = JOY_OK;
        (void)joy_api_call("joy_core_input_reset", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_reset", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JoyInputIsKeyDown(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_core_input_is_key_down", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_is_key_down", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_JoyInputIsMouseButtonDown(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_core_input_is_mouse_button_down", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_is_mouse_button_down", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static float icall_JoyInputGetMouseX(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_input_get_mouse_x", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_get_mouse_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JoyInputGetMouseY(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_input_get_mouse_y", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_get_mouse_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JoyInputGetWheel(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_core_input_get_wheel", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_get_wheel", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_JoyInputWasKeyPressed(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_core_input_was_key_pressed", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_was_key_pressed", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int32_t icall_JoyInputWasKeyReleased(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_core_input_was_key_released", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_input_was_key_released", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.b;
}

static int64_t icall_JmathFpFromFloat(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_fp_from_float", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_from_float", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static float icall_JmathFpToFloat(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_to_float", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_to_float", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int64_t icall_JmathFpFromUint(uint32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_u32((uint32_t)p0);
        r = joy_api_call("joy_math_fp_from_uint", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_from_uint", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpFromInt(int32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i32((int32_t)p0);
        r = joy_api_call("joy_math_fp_from_int", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_from_int", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpFromFraction(uint32_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_u32((uint32_t)p0);
        r = joy_api_call("joy_math_fp_from_fraction", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_from_fraction", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpMinValue(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_fp_min_value", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_min_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpMaxValue(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_fp_max_value", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_max_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpAdd(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_add", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_add", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpSub(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_sub", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_sub", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpZero(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_fp_zero", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_zero", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpHalf(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_fp_half", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_half", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpOne(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_fp_one", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_one", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpPi(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_fp_pi", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_pi", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpMax(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_max", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_max", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpMin(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_min", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_min", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpPow2(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_pow2", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_pow2", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int32_t icall_JmathFpSign(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_sign", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_sign", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int64_t icall_JmathFpClamp(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_fp_clamp", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_clamp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathFpLerp(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_fp_lerp", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_lerp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fNegateX(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_negate_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_negate_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fNegateY(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_negate_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_negate_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fDot(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_dot", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_dot", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fCross(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_cross", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_cross", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fCross2X(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_cross2_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_cross2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fCross2Y(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_cross2_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_cross2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fCross3X(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_cross3_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_cross3_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fCross3Y(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_cross3_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_cross3_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fAddX(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_add_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_add_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fAddY(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_add_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_add_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fSubX(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_sub_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_sub_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fSubY(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_sub_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_sub_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fScaleX(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_scale_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_scale_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fScaleY(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_scale_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_scale_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fAbsX(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_abs_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_abs_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fAbsY(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_abs_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_abs_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fLengthSquared(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_length_squared", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_length_squared", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fLength(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_length", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_length", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fNormalizeX(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_normalize_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_normalize_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fNormalizeY(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_normalize_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_normalize_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fNormalX(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_normal_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_normal_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fNormalY(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_vec2f_normal_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_normal_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fRotateX(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_rotate_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_rotate_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fRotateY(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec2f_rotate_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_rotate_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fLerpX(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        r = joy_api_call("joy_math_vec2f_lerp_x", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_lerp_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fLerpY(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        r = joy_api_call("joy_math_vec2f_lerp_y", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_lerp_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec2fDistance(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec2f_distance", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2f_distance", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fNegateX(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_negate_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_negate_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fNegateY(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_negate_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_negate_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fNegateZ(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_negate_z", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_negate_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fAddX(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_add_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_add_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fAddY(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_add_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_add_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fAddZ(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_add_z", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_add_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fSubX(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_sub_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_sub_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fSubY(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_sub_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_sub_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fSubZ(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_sub_z", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_sub_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fScaleX(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec3f_scale_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_scale_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fScaleY(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec3f_scale_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_scale_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fScaleZ(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_vec3f_scale_z", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_scale_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fAbsX(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_abs_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_abs_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fAbsY(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_abs_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_abs_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fAbsZ(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_abs_z", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_abs_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fDot(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_dot", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_dot", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fCrossX(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_cross_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_cross_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fCrossY(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_cross_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_cross_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fCrossZ(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_cross_z", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_cross_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fSquareLength(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_square_length", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_square_length", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fLength(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_length", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_length", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fNormalizeX(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_normalize_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_normalize_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fNormalizeY(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_normalize_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_normalize_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fNormalizeZ(int64_t p0, int64_t p1, int64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        r = joy_api_call("joy_math_vec3f_normalize_z", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_normalize_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fLerpX(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        r = joy_api_call("joy_math_vec3f_lerp_x", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_lerp_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fLerpY(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        r = joy_api_call("joy_math_vec3f_lerp_y", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_lerp_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fLerpZ(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        r = joy_api_call("joy_math_vec3f_lerp_z", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_lerp_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathVec3fDistance(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_vec3f_distance", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3f_distance", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fMulVec2fX(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_mat22f_mul_vec2f_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_mul_vec2f_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fMulVec2fY(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        r = joy_api_call("joy_math_mat22f_mul_vec2f_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_mul_vec2f_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fRotateCol1X(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_mat22f_rotate_col1_x", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_rotate_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fRotateCol1Y(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_mat22f_rotate_col1_y", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_rotate_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fRotateCol2X(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_mat22f_rotate_col2_x", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_rotate_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fRotateCol2Y(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_mat22f_rotate_col2_y", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_rotate_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fTransposeCol1X(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_transpose_col1_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_transpose_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fTransposeCol1Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_transpose_col1_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_transpose_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fTransposeCol2X(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_transpose_col2_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_transpose_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fTransposeCol2Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_transpose_col2_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_transpose_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fInvertCol1X(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_invert_col1_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_invert_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fInvertCol1Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_invert_col1_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_invert_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fInvertCol2X(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_invert_col2_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_invert_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fInvertCol2Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_invert_col2_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_invert_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAddCol1X(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_add_col1_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_add_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAddCol1Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_add_col1_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_add_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAddCol2X(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_add_col2_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_add_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAddCol2Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_add_col2_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_add_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fMulCol1X(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_mul_col1_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_mul_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fMulCol1Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_mul_col1_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_mul_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fMulCol2X(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_mul_col2_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_mul_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fMulCol2Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3, int64_t p4, int64_t p5, int64_t p6, int64_t p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        args[4] = joy_v_i64((int64_t)p4);
        args[5] = joy_v_i64((int64_t)p5);
        args[6] = joy_v_i64((int64_t)p6);
        args[7] = joy_v_i64((int64_t)p7);
        r = joy_api_call("joy_math_mat22f_mul_col2_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_mul_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAbsCol1X(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_abs_col1_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_abs_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAbsCol1Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_abs_col1_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_abs_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAbsCol2X(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_abs_col2_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_abs_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JmathMat22fAbsCol2Y(int64_t p0, int64_t p1, int64_t p2, int64_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        args[2] = joy_v_i64((int64_t)p2);
        args[3] = joy_v_i64((int64_t)p3);
        r = joy_api_call("joy_math_mat22f_abs_col2_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22f_abs_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static float icall_JmathFtFromFloat(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_from_float", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_from_float", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtToFloat(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_to_float", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_to_float", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtMinValue(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_ft_min_value", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_min_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtMaxValue(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_ft_max_value", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_max_value", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtAdd(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_add", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_add", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtSub(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_sub", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_sub", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtMul(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_mul", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_mul", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtDiv(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_div", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_div", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtAbs(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_abs", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_abs", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtSqrt(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_sqrt", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_sqrt", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtSin(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_sin", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_sin", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtCos(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_cos", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_cos", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtAtan2(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_atan2", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_atan2", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtZero(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_ft_zero", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_zero", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtHalf(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_ft_half", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_half", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtOne(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_ft_one", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_one", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtPi(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_math_ft_pi", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_pi", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtMax(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_max", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_max", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtMin(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_ft_min", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_min", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtPow2(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_pow2", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_pow2", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_JmathFtSign(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_sign", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_sign", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static float icall_JmathFtClamp(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_ft_clamp", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_clamp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtLerp(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_ft_lerp", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_lerp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2NegateX(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_negate_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_negate_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2NegateY(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_negate_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_negate_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Negate(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_negate", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_negate", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2Dot(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_dot", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_dot", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2Cross(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_cross", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2Cross2X(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_cross2_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2Cross2Y(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_cross2_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Cross2(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_cross2", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross2", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2Cross3X(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_cross3_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross3_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2Cross3Y(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_cross3_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross3_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Cross3(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_cross3", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_cross3", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2AddX(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_add_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_add_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2AddY(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_add_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_add_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Add(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_add", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_add", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2SubX(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_sub_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_sub_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2SubY(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_sub_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_sub_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Sub(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_sub", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_sub", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2ScaleX(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_scale_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_scale_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2ScaleY(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_scale_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_scale_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Scale(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_scale", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_scale", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2AbsX(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_abs_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_abs_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2AbsY(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_abs_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_abs_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Abs(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_abs", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_abs", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2LengthSquared(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_length_squared", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_length_squared", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2Length(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_length", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_length", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2NormalizeX(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_normalize_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_normalize_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2NormalizeY(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_normalize_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_normalize_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Normalize(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_normalize", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_normalize", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2NormalX(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_normal_x", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_normal_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2NormalY(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_normal_y", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_normal_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Normal(float p0, float p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        r = joy_api_call("joy_math_vec2_normal", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_normal", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2RotateX(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_rotate_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_rotate_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2RotateY(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_rotate_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_rotate_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Rotate(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec2_rotate", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_rotate", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2LerpX(float p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_math_vec2_lerp_x", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_lerp_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec2LerpY(float p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_math_vec2_lerp_y", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_lerp_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathVec2Lerp(float p0, float p1, float p2, float p3, float p4)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[5];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        r = joy_api_call("joy_math_vec2_lerp", args, 5, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_lerp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathVec2Distance(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec2_distance", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec2_distance", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3NegateX(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_negate_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_negate_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3NegateY(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_negate_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_negate_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3NegateZ(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_negate_z", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_negate_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3AddX(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_add_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_add_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3AddY(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_add_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_add_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3AddZ(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_add_z", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_add_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3SubX(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_sub_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_sub_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3SubY(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_sub_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_sub_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3SubZ(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_sub_z", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_sub_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3ScaleX(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec3_scale_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_scale_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3ScaleY(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec3_scale_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_scale_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3ScaleZ(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec3_scale_z", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_scale_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3AbsX(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_abs_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_abs_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3AbsY(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_abs_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_abs_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3AbsZ(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_abs_z", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_abs_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3Dot(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_dot", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_dot", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3CrossX(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_cross_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_cross_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3CrossY(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_cross_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_cross_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3CrossZ(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_cross_z", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_cross_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3SquareLength(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_square_length", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_square_length", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3Length(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_length", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_length", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3NormalizeX(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_normalize_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_normalize_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3NormalizeY(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_normalize_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_normalize_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3NormalizeZ(float p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_math_vec3_normalize_z", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_normalize_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3LerpX(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_math_vec3_lerp_x", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_lerp_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3LerpY(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_math_vec3_lerp_y", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_lerp_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3LerpZ(float p0, float p1, float p2, float p3, float p4, float p5, float p6)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[7];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        r = joy_api_call("joy_math_vec3_lerp_z", args, 7, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_lerp_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3Distance(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_vec3_distance", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_distance", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22MulVec2X(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_mat22_mul_vec2_x", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_vec2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22MulVec2Y(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_mat22_mul_vec2_y", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_vec2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static uint64_t icall_JmathMat22MulVec2(float p0, float p1, float p2, float p3, float p4, float p5)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[6];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        r = joy_api_call("joy_math_mat22_mul_vec2", args, 6, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_vec2", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.u64;
}

static float icall_JmathMat22RotateCol1X(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_mat22_rotate_col1_x", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_rotate_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22RotateCol1Y(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_mat22_rotate_col1_y", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_rotate_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22RotateCol2X(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_mat22_rotate_col2_x", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_rotate_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22RotateCol2Y(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_mat22_rotate_col2_y", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_rotate_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22TransposeCol1X(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_transpose_col1_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_transpose_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22TransposeCol1Y(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_transpose_col1_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_transpose_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22TransposeCol2X(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_transpose_col2_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_transpose_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22TransposeCol2Y(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_transpose_col2_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_transpose_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22InvertCol1X(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_invert_col1_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_invert_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22InvertCol1Y(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_invert_col1_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_invert_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22InvertCol2X(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_invert_col2_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_invert_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22InvertCol2Y(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_invert_col2_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_invert_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AddCol1X(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_add_col1_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_add_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AddCol1Y(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_add_col1_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_add_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AddCol2X(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_add_col2_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_add_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AddCol2Y(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_add_col2_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_add_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22MulCol1X(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_mul_col1_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22MulCol1Y(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_mul_col1_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22MulCol2X(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_mul_col2_x", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22MulCol2Y(float p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[8];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        r = joy_api_call("joy_math_mat22_mul_col2_y", args, 8, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_mul_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AbsCol1X(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_abs_col1_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_abs_col1_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AbsCol1Y(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_abs_col1_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_abs_col1_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AbsCol2X(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_abs_col2_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_abs_col2_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathMat22AbsCol2Y(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_mat22_abs_col2_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_mat22_abs_col2_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3DivX(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec3_div_x", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_div_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3DivY(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec3_div_y", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_div_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathVec3DivZ(float p0, float p1, float p2, float p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_f64((double)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        r = joy_api_call("joy_math_vec3_div_z", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_vec3_div_z", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JmathFtRadians(float p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_f64((double)p0);
        r = joy_api_call("joy_math_ft_radians", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_ft_radians", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int64_t icall_JoyMathFpMul(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_mul", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_mul", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpDiv(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_div", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_div", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpAbs(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_abs", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_abs", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpSqrt(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_sqrt", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_sqrt", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpSin(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_sin", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_sin", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpCos(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_cos", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_cos", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpRound(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_round", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_round", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpAtan(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_atan", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_atan", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpAtan2(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_atan2", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_atan2", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpExp(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_exp", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_exp", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpLn(int64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_i64((int64_t)p0);
        r = joy_api_call("joy_math_fp_ln", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_ln", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static int64_t icall_JoyMathFpPow(int64_t p0, int64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_i64((int64_t)p0);
        args[1] = joy_v_i64((int64_t)p1);
        r = joy_api_call("joy_math_fp_pow", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_math_fp_pow", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int64_t)r.as.i64;
}

static uint64_t icall_JoyCoreLibLoad(const char* p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_str((const char*)p0);
        r = joy_api_call("joy_core_lib_load", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lib_load", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static uint64_t icall_JoyCoreLibSymbol(uint64_t p0, const char* p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_str((const char*)p1);
        r = joy_api_call("joy_core_lib_symbol", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lib_symbol", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_JoyCoreLibUnload(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_core_lib_unload", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_core_lib_unload", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_NetmessageCreate(void)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        r = joy_api_call("joy_net_netmessage_create", NULL, 0, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_create", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (uint64_t)r.as.handle;
}

static void icall_NetmessageDestroy(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        (void)joy_api_call("joy_net_netmessage_destroy", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_destroy", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_NetmessageGetType(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netmessage_get_type", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_get_type", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_NetmessageGetConv(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netmessage_get_conv", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_get_conv", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_NetmessageGetLen(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netmessage_get_len", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_get_len", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static const char* icall_NetmessageGetData(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_net_netmessage_get_data", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_net_netmessage_get_data", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static int32_t icall_JoyR2dGetSizeW(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_size_w", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_size_w", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dGetSizeH(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_size_h", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_size_h", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dGetLogicalW(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_logical_w", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_logical_w", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dGetLogicalH(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_logical_h", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_logical_h", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static float icall_JoyR2dWindowToLogicalX(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_window_to_logical_x", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_window_to_logical_x", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JoyR2dWindowToLogicalY(uint64_t p0, float p1, float p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        r = joy_api_call("joy_r2d_window_to_logical_y", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_window_to_logical_y", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static int32_t icall_JoyR2dInputboxGetTextLen(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_inputbox_get_text_len", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_get_text_len", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dInputboxGetTextAt(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_inputbox_get_text_at", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_inputbox_get_text_at", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dComboboxInputGetTextLen(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_combobox_input_get_text_len", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_get_text_len", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dComboboxInputGetTextAt(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_combobox_input_get_text_at", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_combobox_input_get_text_at", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dCheckboxGetStateInt(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_checkbox_get_state_int", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_get_state_int", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static void icall_JoyR2dCheckboxSetStateInt(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        (void)joy_api_call("joy_r2d_checkbox_set_state_int", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_set_state_int", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyR2dCheckboxDrawFont(uint64_t p0, uint64_t p1, uint64_t p2)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[3];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_handle((uint64_t)p2);
        (void)joy_api_call("joy_r2d_checkbox_draw_font", args, 3, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_checkbox_draw_font", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static int32_t icall_JoyR2dTextMeasureW(uint64_t p0, uint64_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r2d_text_measure_w", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_measure_w", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static int32_t icall_JoyR2dTextMeasureH(uint64_t p0, uint64_t p1, const char* p2, int32_t p3)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[4];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        args[2] = joy_v_str((const char*)p2);
        args[3] = joy_v_i32((int32_t)p3);
        r = joy_api_call("joy_r2d_text_measure_h", args, 4, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_text_measure_h", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (int32_t)r.as.i32;
}

static float icall_JoyR2dGetImageSizeW(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_image_size_w", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_image_size_w", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static float icall_JoyR2dGetImageSizeH(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_get_image_size_h", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_get_image_size_h", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (float)r.as.f64;
}

static void icall_JoyR2dImageDrawExScalar(uint64_t p0, float p1, float p2, float p3, float p4, float p5, float p6, float p7, float p8, float p9, float p10, float p11)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[12];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_f64((double)p1);
        args[2] = joy_v_f64((double)p2);
        args[3] = joy_v_f64((double)p3);
        args[4] = joy_v_f64((double)p4);
        args[5] = joy_v_f64((double)p5);
        args[6] = joy_v_f64((double)p6);
        args[7] = joy_v_f64((double)p7);
        args[8] = joy_v_f64((double)p8);
        args[9] = joy_v_f64((double)p9);
        args[10] = joy_v_f64((double)p10);
        args[11] = joy_v_f64((double)p11);
        (void)joy_api_call("joy_r2d_image_draw_ex_scalar", args, 12, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_image_draw_ex_scalar", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static const char* icall_JoyR2dSpineAssetAnimationName(uint64_t p0, int32_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_i32((int32_t)p1);
        r = joy_api_call("joy_r2d_spine_asset_animation_name", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_asset_animation_name", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static const char* icall_JoyR2dSpineInstanceAnimation(uint64_t p0)
{
        joy_status_t st = JOY_OK;
        joy_value_t r;
        joy_value_t args[1];
        args[0] = joy_v_handle((uint64_t)p0);
        r = joy_api_call("joy_r2d_spine_instance_animation", args, 1, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r2d_spine_instance_animation", joy_status_name(st), joy_last_error_where());
                return 0;
        }
        return (const char*)r.as.str;
}

static void icall_JoyR3dReleaseShader(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_release_shader", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_release_shader", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyR3dReleasePipeline(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_release_pipeline", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_release_pipeline", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyR3dReleaseTexture(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_release_texture", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_release_texture", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyR3dReleaseSampler(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_release_sampler", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_release_sampler", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static void icall_JoyR3dReleaseBuffer(uint64_t p0, uint64_t p1)
{
        joy_status_t st = JOY_OK;
        joy_value_t args[2];
        args[0] = joy_v_handle((uint64_t)p0);
        args[1] = joy_v_handle((uint64_t)p1);
        (void)joy_api_call("joy_r3d_release_buffer", args, 2, &st);
        if (st != JOY_OK) {
                fprintf(stderr, "[joy.api] %s failed: %s at %s\n", "joy_r3d_release_buffer", joy_status_name(st), joy_last_error_where());
                return;
        }
        return;
}

static uint64_t icall_out_LcgRandomGetState_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_lcg_random_get_state_t* b = (joy_out_joy_core_lcg_random_get_state_t*)joy_obj_deref(h, "joy_out_joy_core_lcg_random_get_state_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_lcg_random_get_state", joy_status_name(st), joy_last_error_where());
                return (uint64_t)0;
        }
        return (uint64_t)(b->o1);
}

static int32_t icall_out_JoyCoreUtilsGetCurrentTime_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_get_current_time_t* b = (joy_out_joy_core_utils_get_current_time_t*)joy_obj_deref(h, "joy_out_joy_core_utils_get_current_time_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_get_current_time", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static uint64_t icall_out_JoyCoreUtilsGetCurrentTime_o0(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_get_current_time_t* b = (joy_out_joy_core_utils_get_current_time_t*)joy_obj_deref(h, "joy_out_joy_core_utils_get_current_time_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_get_current_time", joy_status_name(st), joy_last_error_where());
                return (uint64_t)0;
        }
        return (uint64_t)(b->o0);
}

static int32_t icall_out_JoyCoreUtilsBit2short_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_bit2short_t* b = (joy_out_joy_core_utils_bit2short_t*)joy_obj_deref(h, "joy_out_joy_core_utils_bit2short_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_bit2short", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static uint32_t icall_out_JoyCoreUtilsBit2short_o0(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_bit2short_t* b = (joy_out_joy_core_utils_bit2short_t*)joy_obj_deref(h, "joy_out_joy_core_utils_bit2short_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_bit2short", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o0);
}

static uint32_t icall_out_JoyCoreUtilsShort2bit_o0(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_short2bit_t* b = (joy_out_joy_core_utils_short2bit_t*)joy_obj_deref(h, "joy_out_joy_core_utils_short2bit_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_short2bit", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o0);
}

static int32_t icall_out_JoyCoreUtilsBit2int_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_bit2int_t* b = (joy_out_joy_core_utils_bit2int_t*)joy_obj_deref(h, "joy_out_joy_core_utils_bit2int_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_bit2int", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static uint32_t icall_out_JoyCoreUtilsBit2int_o0(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_bit2int_t* b = (joy_out_joy_core_utils_bit2int_t*)joy_obj_deref(h, "joy_out_joy_core_utils_bit2int_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_bit2int", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o0);
}

static uint32_t icall_out_JoyCoreUtilsInt2bit_o0(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utils_int2bit_t* b = (joy_out_joy_core_utils_int2bit_t*)joy_obj_deref(h, "joy_out_joy_core_utils_int2bit_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utils_int2bit", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o0);
}

static uint64_t icall_out_Utf8Decode_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utf8_decode_t* b = (joy_out_joy_core_utf8_decode_t*)joy_obj_deref(h, "joy_out_joy_core_utf8_decode_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utf8_decode", joy_status_name(st), joy_last_error_where());
                return (uint64_t)0;
        }
        return (uint64_t)(b->ret);
}

static int32_t icall_out_Utf8Decode_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utf8_decode_t* b = (joy_out_joy_core_utf8_decode_t*)joy_obj_deref(h, "joy_out_joy_core_utf8_decode_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utf8_decode", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static int32_t icall_out_Utf8Next_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utf8_next_t* b = (joy_out_joy_core_utf8_next_t*)joy_obj_deref(h, "joy_out_joy_core_utf8_next_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utf8_next", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static uint64_t icall_out_Utf8Next_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utf8_next_t* b = (joy_out_joy_core_utf8_next_t*)joy_obj_deref(h, "joy_out_joy_core_utf8_next_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utf8_next", joy_status_name(st), joy_last_error_where());
                return (uint64_t)0;
        }
        return (uint64_t)(b->o2);
}

static int32_t icall_out_Utf8Next_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_utf8_next_t* b = (joy_out_joy_core_utf8_next_t*)joy_obj_deref(h, "joy_out_joy_core_utf8_next_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_utf8_next", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o3);
}

static int32_t icall_out_UnpackInt8_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int8_t* b = (joy_out_joy_core_unpack_int8_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int8_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int8", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_UnpackInt8_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int8_t* b = (joy_out_joy_core_unpack_int8_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int8_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int8", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_UnpackInt16_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int16_t* b = (joy_out_joy_core_unpack_int16_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int16_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int16", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_UnpackInt16_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int16_t* b = (joy_out_joy_core_unpack_int16_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int16_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int16", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_UnpackInt32_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int32_t* b = (joy_out_joy_core_unpack_int32_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int32_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int32", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_UnpackInt32_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int32_t* b = (joy_out_joy_core_unpack_int32_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int32_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int32", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_UnpackUint32_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_uint32_t* b = (joy_out_joy_core_unpack_uint32_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_uint32_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_uint32", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static uint32_t icall_out_UnpackUint32_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_uint32_t* b = (joy_out_joy_core_unpack_uint32_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_uint32_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_uint32", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o1);
}

static int32_t icall_out_UnpackInt64_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int64_t* b = (joy_out_joy_core_unpack_int64_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int64_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int64", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int64_t icall_out_UnpackInt64_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_unpack_int64_t* b = (joy_out_joy_core_unpack_int64_t*)joy_obj_deref(h, "joy_out_joy_core_unpack_int64_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_unpack_int64", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o1);
}

static float icall_out_GetMousePos_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_get_mouse_pos_t* b = (joy_out_joy_core_get_mouse_pos_t*)joy_obj_deref(h, "joy_out_joy_core_get_mouse_pos_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_get_mouse_pos", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_GetMousePos_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_core_get_mouse_pos_t* b = (joy_out_joy_core_get_mouse_pos_t*)joy_obj_deref(h, "joy_out_joy_core_get_mouse_pos_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_core_get_mouse_pos", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_R2dCoordinatesFromWindow_ret_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_coordinates_from_window_t* b = (joy_out_joy_r2d_coordinates_from_window_t*)joy_obj_deref(h, "joy_out_joy_r2d_coordinates_from_window_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_coordinates_from_window", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.x);
}

static float icall_out_R2dCoordinatesFromWindow_ret_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_coordinates_from_window_t* b = (joy_out_joy_r2d_coordinates_from_window_t*)joy_obj_deref(h, "joy_out_joy_r2d_coordinates_from_window_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_coordinates_from_window", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.y);
}

static int32_t icall_out_R2dGetColor_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_color_t* b = (joy_out_joy_r2d_get_color_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_color_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_color", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static uint32_t icall_out_R2dGetColor_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_color_t* b = (joy_out_joy_r2d_get_color_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_color_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_color", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o1);
}

static uint32_t icall_out_R2dGetColor_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_color_t* b = (joy_out_joy_r2d_get_color_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_color_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_color", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o2);
}

static uint32_t icall_out_R2dGetColor_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_color_t* b = (joy_out_joy_r2d_get_color_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_color_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_color", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o3);
}

static uint32_t icall_out_R2dGetColor_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_color_t* b = (joy_out_joy_r2d_get_color_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_color_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_color", joy_status_name(st), joy_last_error_where());
                return (uint32_t)0;
        }
        return (uint32_t)(b->o4);
}

static int32_t icall_out_R2dGetLogicalPresentation_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_logical_presentation_t* b = (joy_out_joy_r2d_get_logical_presentation_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_logical_presentation_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_R2dGetLogicalPresentation_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_logical_presentation_t* b = (joy_out_joy_r2d_get_logical_presentation_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_logical_presentation_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_R2dGetLogicalPresentation_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_logical_presentation_t* b = (joy_out_joy_r2d_get_logical_presentation_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_logical_presentation_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static int32_t icall_out_R2dGetLogicalPresentation_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_logical_presentation_t* b = (joy_out_joy_r2d_get_logical_presentation_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_logical_presentation_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o3);
}

static int32_t icall_out_R2dGetSize_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_size_t* b = (joy_out_joy_r2d_get_size_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_R2dGetSize_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_size_t* b = (joy_out_joy_r2d_get_size_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static float icall_out_R2dGetColorf_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_colorf_t* b = (joy_out_joy_r2d_get_colorf_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_colorf_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_colorf", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_R2dGetColorf_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_colorf_t* b = (joy_out_joy_r2d_get_colorf_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_colorf_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_colorf", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_R2dGetColorf_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_colorf_t* b = (joy_out_joy_r2d_get_colorf_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_colorf_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_colorf", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static float icall_out_R2dGetColorf_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_colorf_t* b = (joy_out_joy_r2d_get_colorf_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_colorf_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_colorf", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4);
}

static int32_t icall_out_R2dGetClipRect_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_clip_rect_t* b = (joy_out_joy_r2d_get_clip_rect_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_clip_rect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_clip_rect", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_R2dGetClipRect_o1_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_clip_rect_t* b = (joy_out_joy_r2d_get_clip_rect_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_clip_rect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_clip_rect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1.x);
}

static float icall_out_R2dGetClipRect_o1_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_clip_rect_t* b = (joy_out_joy_r2d_get_clip_rect_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_clip_rect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_clip_rect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1.y);
}

static float icall_out_R2dGetClipRect_o1_w(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_clip_rect_t* b = (joy_out_joy_r2d_get_clip_rect_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_clip_rect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_clip_rect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1.w);
}

static float icall_out_R2dGetClipRect_o1_h(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_clip_rect_t* b = (joy_out_joy_r2d_get_clip_rect_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_clip_rect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_clip_rect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1.h);
}

static int32_t icall_out_ImageGetSize_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_image_get_size_t* b = (joy_out_joy_r2d_image_get_size_t*)joy_obj_deref(h, "joy_out_joy_r2d_image_get_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_image_get_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_ImageGetSize_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_image_get_size_t* b = (joy_out_joy_r2d_image_get_size_t*)joy_obj_deref(h, "joy_out_joy_r2d_image_get_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_image_get_size", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_ImageGetSize_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_image_get_size_t* b = (joy_out_joy_r2d_image_get_size_t*)joy_obj_deref(h, "joy_out_joy_r2d_image_get_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_image_get_size", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_R2dFrect_ret_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_frect_t* b = (joy_out_joy_r2d_frect_t*)joy_obj_deref(h, "joy_out_joy_r2d_frect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_frect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.x);
}

static float icall_out_R2dFrect_ret_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_frect_t* b = (joy_out_joy_r2d_frect_t*)joy_obj_deref(h, "joy_out_joy_r2d_frect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_frect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.y);
}

static float icall_out_R2dFrect_ret_w(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_frect_t* b = (joy_out_joy_r2d_frect_t*)joy_obj_deref(h, "joy_out_joy_r2d_frect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_frect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.w);
}

static float icall_out_R2dFrect_ret_h(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_frect_t* b = (joy_out_joy_r2d_frect_t*)joy_obj_deref(h, "joy_out_joy_r2d_frect_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_frect", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.h);
}

static float icall_out_R2dFpx_o5(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_fpx_t* b = (joy_out_joy_r2d_fpx_t*)joy_obj_deref(h, "joy_out_joy_r2d_fpx_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_fpx", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o5);
}

static float icall_out_R2dFpx_o6(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_fpx_t* b = (joy_out_joy_r2d_fpx_t*)joy_obj_deref(h, "joy_out_joy_r2d_fpx_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_fpx", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o6);
}

static float icall_out_R2dFpx_o7(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_fpx_t* b = (joy_out_joy_r2d_fpx_t*)joy_obj_deref(h, "joy_out_joy_r2d_fpx_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_fpx", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o7);
}

static float icall_out_R2dFpx_o8(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_fpx_t* b = (joy_out_joy_r2d_fpx_t*)joy_obj_deref(h, "joy_out_joy_r2d_fpx_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_fpx", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o8);
}

static int32_t icall_out_JtextMeasurex_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_text_measurex_t* b = (joy_out_joy_r2d_text_measurex_t*)joy_obj_deref(h, "joy_out_joy_r2d_text_measurex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_text_measurex", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_JtextMeasurex_o5(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_text_measurex_t* b = (joy_out_joy_r2d_text_measurex_t*)joy_obj_deref(h, "joy_out_joy_r2d_text_measurex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_text_measurex", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o5);
}

static int32_t icall_out_JtextMeasurex_o6(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_text_measurex_t* b = (joy_out_joy_r2d_text_measurex_t*)joy_obj_deref(h, "joy_out_joy_r2d_text_measurex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_text_measurex", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o6);
}

static uint64_t icall_out_R3dLoadTexturePng_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_load_texture_png_t* b = (joy_out_joy_r3d_load_texture_png_t*)joy_obj_deref(h, "joy_out_joy_r3d_load_texture_png_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_load_texture_png", joy_status_name(st), joy_last_error_where());
                return (uint64_t)0;
        }
        return (uint64_t)(b->ret_handle);
}

static int32_t icall_out_R3dLoadTexturePng_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_load_texture_png_t* b = (joy_out_joy_r3d_load_texture_png_t*)joy_obj_deref(h, "joy_out_joy_r3d_load_texture_png_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_load_texture_png", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static int32_t icall_out_R3dLoadTexturePng_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_load_texture_png_t* b = (joy_out_joy_r3d_load_texture_png_t*)joy_obj_deref(h, "joy_out_joy_r3d_load_texture_png_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_load_texture_png", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o3);
}

static int32_t icall_out_R3dGetWindowSize_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_get_window_size_t* b = (joy_out_joy_r3d_get_window_size_t*)joy_obj_deref(h, "joy_out_joy_r3d_get_window_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_get_window_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_R3dGetWindowSize_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_get_window_size_t* b = (joy_out_joy_r3d_get_window_size_t*)joy_obj_deref(h, "joy_out_joy_r3d_get_window_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_get_window_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static int32_t icall_out_R3dWorldToScreen_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_world_to_screen_t* b = (joy_out_joy_r3d_world_to_screen_t*)joy_obj_deref(h, "joy_out_joy_r3d_world_to_screen_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_world_to_screen", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_R3dWorldToScreen_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_world_to_screen_t* b = (joy_out_joy_r3d_world_to_screen_t*)joy_obj_deref(h, "joy_out_joy_r3d_world_to_screen_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_world_to_screen", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_R3dWorldToScreen_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_world_to_screen_t* b = (joy_out_joy_r3d_world_to_screen_t*)joy_obj_deref(h, "joy_out_joy_r3d_world_to_screen_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_world_to_screen", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static int32_t icall_out_R3dGetLogicalPresentation_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_get_logical_presentation_t* b = (joy_out_joy_r3d_get_logical_presentation_t*)joy_obj_deref(h, "joy_out_joy_r3d_get_logical_presentation_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o1);
}

static int32_t icall_out_R3dGetLogicalPresentation_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_get_logical_presentation_t* b = (joy_out_joy_r3d_get_logical_presentation_t*)joy_obj_deref(h, "joy_out_joy_r3d_get_logical_presentation_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_get_logical_presentation", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static float icall_out_R3dWindowToLogical_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_window_to_logical_t* b = (joy_out_joy_r3d_window_to_logical_t*)joy_obj_deref(h, "joy_out_joy_r3d_window_to_logical_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_window_to_logical", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static float icall_out_R3dWindowToLogical_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_window_to_logical_t* b = (joy_out_joy_r3d_window_to_logical_t*)joy_obj_deref(h, "joy_out_joy_r3d_window_to_logical_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_window_to_logical", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4);
}

static float icall_out_R3dLogicalToWindow_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_logical_to_window_t* b = (joy_out_joy_r3d_logical_to_window_t*)joy_obj_deref(h, "joy_out_joy_r3d_logical_to_window_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_logical_to_window", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static float icall_out_R3dLogicalToWindow_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r3d_logical_to_window_t* b = (joy_out_joy_r3d_logical_to_window_t*)joy_obj_deref(h, "joy_out_joy_r3d_logical_to_window_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r3d_logical_to_window", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4);
}

static int32_t icall_out_Collision2dGetRayCircle_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_circle_t* b = (joy_out_joy_collision_2d_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision2dGetRayCircle_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_circle_t* b = (joy_out_joy_collision_2d_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision2dGetRayCircle_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_circle_t* b = (joy_out_joy_collision_2d_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision2dGetRayCircle_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_circle_t* b = (joy_out_joy_collision_2d_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision2dGetRayCircle_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_circle_t* b = (joy_out_joy_collision_2d_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision2dGetRayCircle_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_circle_t* b = (joy_out_joy_collision_2d_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static int32_t icall_out_Collision2dGetRayRectangle_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectangle_t* b = (joy_out_joy_collision_2d_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision2dGetRayRectangle_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectangle_t* b = (joy_out_joy_collision_2d_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision2dGetRayRectangle_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectangle_t* b = (joy_out_joy_collision_2d_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision2dGetRayRectangle_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectangle_t* b = (joy_out_joy_collision_2d_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision2dGetRayRectangle_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectangle_t* b = (joy_out_joy_collision_2d_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision2dGetRayRectangle_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectangle_t* b = (joy_out_joy_collision_2d_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static int32_t icall_out_Collision2dGetRayRectanglex_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectanglex_t* b = (joy_out_joy_collision_2d_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision2dGetRayRectanglex_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectanglex_t* b = (joy_out_joy_collision_2d_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision2dGetRayRectanglex_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectanglex_t* b = (joy_out_joy_collision_2d_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision2dGetRayRectanglex_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectanglex_t* b = (joy_out_joy_collision_2d_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision2dGetRayRectanglex_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectanglex_t* b = (joy_out_joy_collision_2d_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision2dGetRayRectanglex_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_ray_rectanglex_t* b = (joy_out_joy_collision_2d_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static int32_t icall_out_Collision2dCheckLines_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_check_lines_t* b = (joy_out_joy_collision_2d_check_lines_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_check_lines_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_check_lines", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_Collision2dCheckLines_o4_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_check_lines_t* b = (joy_out_joy_collision_2d_check_lines_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_check_lines_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_check_lines", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.x);
}

static float icall_out_Collision2dCheckLines_o4_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_check_lines_t* b = (joy_out_joy_collision_2d_check_lines_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_check_lines_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_check_lines", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.y);
}

static int32_t icall_out_Collision2dGetCircles_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_Collision2dGetCircles_o2_sp_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.sp.x);
}

static float icall_out_Collision2dGetCircles_o2_sp_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.sp.y);
}

static float icall_out_Collision2dGetCircles_o2_ep_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.ep.x);
}

static float icall_out_Collision2dGetCircles_o2_ep_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.ep.y);
}

static float icall_out_Collision2dGetCircles_o2_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.normal.x);
}

static float icall_out_Collision2dGetCircles_o2_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.normal.y);
}

static float icall_out_Collision2dGetCircles_o2_depth(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_circles_t* b = (joy_out_joy_collision_2d_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_circles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2.depth);
}

static int32_t icall_out_Collision2dGetRectangles_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_Collision2dGetRectangles_o4_sp_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.sp.x);
}

static float icall_out_Collision2dGetRectangles_o4_sp_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.sp.y);
}

static float icall_out_Collision2dGetRectangles_o4_ep_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.ep.x);
}

static float icall_out_Collision2dGetRectangles_o4_ep_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.ep.y);
}

static float icall_out_Collision2dGetRectangles_o4_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.normal.x);
}

static float icall_out_Collision2dGetRectangles_o4_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.normal.y);
}

static float icall_out_Collision2dGetRectangles_o4_depth(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2d_get_rectangles_t* b = (joy_out_joy_collision_2d_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2d_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2d_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4.depth);
}

static int32_t icall_out_Collision3dGetRayTriangle_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision3dGetRayTriangle_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision3dGetRayTriangle_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision3dGetRayTriangle_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision3dGetRayTriangle_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.z);
}

static float icall_out_Collision3dGetRayTriangle_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision3dGetRayTriangle_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static float icall_out_Collision3dGetRayTriangle_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_triangle_t* b = (joy_out_joy_collision_3d_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dGetRayQuad_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision3dGetRayQuad_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision3dGetRayQuad_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision3dGetRayQuad_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision3dGetRayQuad_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.z);
}

static float icall_out_Collision3dGetRayQuad_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision3dGetRayQuad_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static float icall_out_Collision3dGetRayQuad_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_quad_t* b = (joy_out_joy_collision_3d_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dGetRaySphere_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision3dGetRaySphere_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision3dGetRaySphere_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision3dGetRaySphere_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision3dGetRaySphere_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.z);
}

static float icall_out_Collision3dGetRaySphere_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision3dGetRaySphere_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static float icall_out_Collision3dGetRaySphere_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_sphere_t* b = (joy_out_joy_collision_3d_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dGetRayBox_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static float icall_out_Collision3dGetRayBox_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.distance);
}

static float icall_out_Collision3dGetRayBox_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.x);
}

static float icall_out_Collision3dGetRayBox_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.y);
}

static float icall_out_Collision3dGetRayBox_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.point.z);
}

static float icall_out_Collision3dGetRayBox_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.x);
}

static float icall_out_Collision3dGetRayBox_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.y);
}

static float icall_out_Collision3dGetRayBox_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3d_get_ray_box_t* b = (joy_out_joy_collision_3d_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3d_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3d_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.normal.z);
}

static int32_t icall_out_Collision2dfGetRayCircle_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_circle_t* b = (joy_out_joy_collision_2df_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision2dfGetRayCircle_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_circle_t* b = (joy_out_joy_collision_2df_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision2dfGetRayCircle_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_circle_t* b = (joy_out_joy_collision_2df_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision2dfGetRayCircle_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_circle_t* b = (joy_out_joy_collision_2df_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision2dfGetRayCircle_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_circle_t* b = (joy_out_joy_collision_2df_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision2dfGetRayCircle_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_circle_t* b = (joy_out_joy_collision_2df_get_ray_circle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_circle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_circle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int32_t icall_out_Collision2dfGetRayRectangle_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectangle_t* b = (joy_out_joy_collision_2df_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision2dfGetRayRectangle_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectangle_t* b = (joy_out_joy_collision_2df_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision2dfGetRayRectangle_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectangle_t* b = (joy_out_joy_collision_2df_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision2dfGetRayRectangle_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectangle_t* b = (joy_out_joy_collision_2df_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision2dfGetRayRectangle_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectangle_t* b = (joy_out_joy_collision_2df_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision2dfGetRayRectangle_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectangle_t* b = (joy_out_joy_collision_2df_get_ray_rectangle_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int32_t icall_out_Collision2dfGetRayRectanglex_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectanglex_t* b = (joy_out_joy_collision_2df_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision2dfGetRayRectanglex_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectanglex_t* b = (joy_out_joy_collision_2df_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision2dfGetRayRectanglex_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectanglex_t* b = (joy_out_joy_collision_2df_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision2dfGetRayRectanglex_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectanglex_t* b = (joy_out_joy_collision_2df_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision2dfGetRayRectanglex_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectanglex_t* b = (joy_out_joy_collision_2df_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision2dfGetRayRectanglex_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_ray_rectanglex_t* b = (joy_out_joy_collision_2df_get_ray_rectanglex_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_ray_rectanglex_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_ray_rectanglex", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int32_t icall_out_Collision2dfCheckLines_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_check_lines_t* b = (joy_out_joy_collision_2df_check_lines_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_check_lines_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_check_lines", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int64_t icall_out_Collision2dfCheckLines_o4_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_check_lines_t* b = (joy_out_joy_collision_2df_check_lines_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_check_lines_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_check_lines", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.x);
}

static int64_t icall_out_Collision2dfCheckLines_o4_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_check_lines_t* b = (joy_out_joy_collision_2df_check_lines_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_check_lines_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_check_lines", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.y);
}

static int32_t icall_out_Collision2dfGetCircles_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int64_t icall_out_Collision2dfGetCircles_o2_sp_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.sp.x);
}

static int64_t icall_out_Collision2dfGetCircles_o2_sp_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.sp.y);
}

static int64_t icall_out_Collision2dfGetCircles_o2_ep_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.ep.x);
}

static int64_t icall_out_Collision2dfGetCircles_o2_ep_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.ep.y);
}

static int64_t icall_out_Collision2dfGetCircles_o2_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.normal.x);
}

static int64_t icall_out_Collision2dfGetCircles_o2_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.normal.y);
}

static int64_t icall_out_Collision2dfGetCircles_o2_depth(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_circles_t* b = (joy_out_joy_collision_2df_get_circles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_circles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_circles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o2.depth);
}

static int32_t icall_out_Collision2dfGetRectangles_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_sp_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.sp.x);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_sp_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.sp.y);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_ep_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.ep.x);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_ep_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.ep.y);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.normal.x);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.normal.y);
}

static int64_t icall_out_Collision2dfGetRectangles_o4_depth(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_2df_get_rectangles_t* b = (joy_out_joy_collision_2df_get_rectangles_t*)joy_obj_deref(h, "joy_out_joy_collision_2df_get_rectangles_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_2df_get_rectangles", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->o4.depth);
}

static int32_t icall_out_Collision3dfGetRayTriangle_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.z);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int64_t icall_out_Collision3dfGetRayTriangle_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_triangle_t* b = (joy_out_joy_collision_3df_get_ray_triangle_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_triangle_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_triangle", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dfGetRayQuad_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.z);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int64_t icall_out_Collision3dfGetRayQuad_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_quad_t* b = (joy_out_joy_collision_3df_get_ray_quad_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_quad_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_quad", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dfGetRaySphere_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.z);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int64_t icall_out_Collision3dfGetRaySphere_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_sphere_t* b = (joy_out_joy_collision_3df_get_ray_sphere_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_sphere_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_sphere", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dfGetRayBox_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.z);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int64_t icall_out_Collision3dfGetRayBox_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_box_t* b = (joy_out_joy_collision_3df_get_ray_box_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_box_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_box", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.z);
}

static int32_t icall_out_Collision3dfGetRayObb_ret_hit(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.hit);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_distance(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.distance);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_point_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.x);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_point_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.y);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_point_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.point.z);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_normal_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.x);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_normal_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.y);
}

static int64_t icall_out_Collision3dfGetRayObb_ret_normal_z(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_collision_3df_get_ray_obb_t* b = (joy_out_joy_collision_3df_get_ray_obb_t*)joy_obj_deref(h, "joy_out_joy_collision_3df_get_ray_obb_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_collision_3df_get_ray_obb", joy_status_name(st), joy_last_error_where());
                return (int64_t)0;
        }
        return (int64_t)(b->ret.normal.z);
}

static int32_t icall_out_JspineInstanceBounds_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_spine_instance_bounds_t* b = (joy_out_joy_r2d_spine_instance_bounds_t*)joy_obj_deref(h, "joy_out_joy_r2d_spine_instance_bounds_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_spine_instance_bounds", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_JspineInstanceBounds_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_spine_instance_bounds_t* b = (joy_out_joy_r2d_spine_instance_bounds_t*)joy_obj_deref(h, "joy_out_joy_r2d_spine_instance_bounds_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_spine_instance_bounds", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_JspineInstanceBounds_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_spine_instance_bounds_t* b = (joy_out_joy_r2d_spine_instance_bounds_t*)joy_obj_deref(h, "joy_out_joy_r2d_spine_instance_bounds_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_spine_instance_bounds", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_JspineInstanceBounds_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_spine_instance_bounds_t* b = (joy_out_joy_r2d_spine_instance_bounds_t*)joy_obj_deref(h, "joy_out_joy_r2d_spine_instance_bounds_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_spine_instance_bounds", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static float icall_out_JspineInstanceBounds_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_spine_instance_bounds_t* b = (joy_out_joy_r2d_spine_instance_bounds_t*)joy_obj_deref(h, "joy_out_joy_r2d_spine_instance_bounds_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_spine_instance_bounds", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4);
}

static float icall_out_ButtonGetPosition_ret_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_button_get_position_t* b = (joy_out_joy_r2d_button_get_position_t*)joy_obj_deref(h, "joy_out_joy_r2d_button_get_position_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_button_get_position", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.x);
}

static float icall_out_ButtonGetPosition_ret_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_button_get_position_t* b = (joy_out_joy_r2d_button_get_position_t*)joy_obj_deref(h, "joy_out_joy_r2d_button_get_position_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_button_get_position", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.y);
}

static float icall_out_JlayoutGridCell_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_cell_t* b = (joy_out_joy_r2d_layout_grid_cell_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_cell_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_cell", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_JlayoutGridCell_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_cell_t* b = (joy_out_joy_r2d_layout_grid_cell_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_cell_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_cell", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static float icall_out_JlayoutGridCell_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_cell_t* b = (joy_out_joy_r2d_layout_grid_cell_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_cell_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_cell", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o4);
}

static float icall_out_JlayoutGridCell_o5(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_cell_t* b = (joy_out_joy_r2d_layout_grid_cell_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_cell_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_cell", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o5);
}

static float icall_out_JlayoutGridLabel_o7(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_label_t* b = (joy_out_joy_r2d_layout_grid_label_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_label_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_label", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o7);
}

static float icall_out_JlayoutGridLabel_o8(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_label_t* b = (joy_out_joy_r2d_layout_grid_label_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_label_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_label", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o8);
}

static float icall_out_JlayoutGridLabel_o9(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_label_t* b = (joy_out_joy_r2d_layout_grid_label_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_label_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_label", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o9);
}

static float icall_out_JlayoutGridLabel_o10(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_layout_grid_label_t* b = (joy_out_joy_r2d_layout_grid_label_t*)joy_obj_deref(h, "joy_out_joy_r2d_layout_grid_label_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_layout_grid_label", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o10);
}

static float icall_out_JoystickGetDirection_ret_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_joystick_get_direction_t* b = (joy_out_joy_r2d_joystick_get_direction_t*)joy_obj_deref(h, "joy_out_joy_r2d_joystick_get_direction_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_joystick_get_direction", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.x);
}

static float icall_out_JoystickGetDirection_ret_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_joystick_get_direction_t* b = (joy_out_joy_r2d_joystick_get_direction_t*)joy_obj_deref(h, "joy_out_joy_r2d_joystick_get_direction_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_joystick_get_direction", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.y);
}

static float icall_out_JuiGetMouse_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_mouse_t* b = (joy_out_joy_r2d_get_mouse_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_mouse_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_mouse", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_JuiGetMouse_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_get_mouse_t* b = (joy_out_joy_r2d_get_mouse_t*)joy_obj_deref(h, "joy_out_joy_r2d_get_mouse_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_get_mouse", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static int32_t icall_out_JuiTextMeasure_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_text_measure_t* b = (joy_out_joy_r2d_text_measure_t*)joy_obj_deref(h, "joy_out_joy_r2d_text_measure_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_text_measure", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_JuiTextMeasure_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_text_measure_t* b = (joy_out_joy_r2d_text_measure_t*)joy_obj_deref(h, "joy_out_joy_r2d_text_measure_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_text_measure", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o3);
}

static int32_t icall_out_JuiTextMeasure_o4(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_text_measure_t* b = (joy_out_joy_r2d_text_measure_t*)joy_obj_deref(h, "joy_out_joy_r2d_text_measure_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_text_measure", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o4);
}

static int32_t icall_out_JuiCheckbox_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_checkbox_t* b = (joy_out_joy_r2d_checkbox_t*)joy_obj_deref(h, "joy_out_joy_r2d_checkbox_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_checkbox", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_JuiCheckbox_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_checkbox_t* b = (joy_out_joy_r2d_checkbox_t*)joy_obj_deref(h, "joy_out_joy_r2d_checkbox_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_checkbox", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o3);
}

static int32_t icall_out_JuiSlider_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_slider_t* b = (joy_out_joy_r2d_slider_t*)joy_obj_deref(h, "joy_out_joy_r2d_slider_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_slider", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static float icall_out_JuiSlider_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_slider_t* b = (joy_out_joy_r2d_slider_t*)joy_obj_deref(h, "joy_out_joy_r2d_slider_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_slider", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o3);
}

static int32_t icall_out_JtilemapGetTileDefSize_ret(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_tilemap_get_tile_def_size_t* b = (joy_out_joy_scene_tilemap_get_tile_def_size_t*)joy_obj_deref(h, "joy_out_joy_scene_tilemap_get_tile_def_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_tilemap_get_tile_def_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret);
}

static int32_t icall_out_JtilemapGetTileDefSize_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_tilemap_get_tile_def_size_t* b = (joy_out_joy_scene_tilemap_get_tile_def_size_t*)joy_obj_deref(h, "joy_out_joy_scene_tilemap_get_tile_def_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_tilemap_get_tile_def_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o2);
}

static int32_t icall_out_JtilemapGetTileDefSize_o3(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_tilemap_get_tile_def_size_t* b = (joy_out_joy_scene_tilemap_get_tile_def_size_t*)joy_obj_deref(h, "joy_out_joy_scene_tilemap_get_tile_def_size_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_tilemap_get_tile_def_size", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->o3);
}

static float icall_out_SceneNodeGetPosition_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_node_get_position_t* b = (joy_out_joy_scene_node_get_position_t*)joy_obj_deref(h, "joy_out_joy_scene_node_get_position_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_node_get_position", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_SceneNodeGetPosition_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_node_get_position_t* b = (joy_out_joy_scene_node_get_position_t*)joy_obj_deref(h, "joy_out_joy_scene_node_get_position_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_node_get_position", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_SceneNodeGetWorldPosition_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_node_get_world_position_t* b = (joy_out_joy_scene_node_get_world_position_t*)joy_obj_deref(h, "joy_out_joy_scene_node_get_world_position_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_node_get_world_position", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_SceneNodeGetWorldPosition_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_node_get_world_position_t* b = (joy_out_joy_scene_node_get_world_position_t*)joy_obj_deref(h, "joy_out_joy_scene_node_get_world_position_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_node_get_world_position", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_SceneNodeGetScale_o1(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_node_get_scale_t* b = (joy_out_joy_scene_node_get_scale_t*)joy_obj_deref(h, "joy_out_joy_scene_node_get_scale_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_node_get_scale", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o1);
}

static float icall_out_SceneNodeGetScale_o2(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_scene_node_get_scale_t* b = (joy_out_joy_scene_node_get_scale_t*)joy_obj_deref(h, "joy_out_joy_scene_node_get_scale_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_scene_node_get_scale", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->o2);
}

static float icall_out_JparticleCfgDefault_ret_x(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.x);
}

static float icall_out_JparticleCfgDefault_ret_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.y);
}

static float icall_out_JparticleCfgDefault_ret_spawn_radius(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.spawn_radius);
}

static float icall_out_JparticleCfgDefault_ret_direction(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.direction);
}

static float icall_out_JparticleCfgDefault_ret_spread(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.spread);
}

static float icall_out_JparticleCfgDefault_ret_speed_min(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.speed_min);
}

static float icall_out_JparticleCfgDefault_ret_speed_max(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.speed_max);
}

static float icall_out_JparticleCfgDefault_ret_lifetime_min(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.lifetime_min);
}

static float icall_out_JparticleCfgDefault_ret_lifetime_max(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.lifetime_max);
}

static float icall_out_JparticleCfgDefault_ret_size_start(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.size_start);
}

static float icall_out_JparticleCfgDefault_ret_size_end(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.size_end);
}

static float icall_out_JparticleCfgDefault_ret_r(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.r);
}

static float icall_out_JparticleCfgDefault_ret_g(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.g);
}

static float icall_out_JparticleCfgDefault_ret_b(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.b);
}

static float icall_out_JparticleCfgDefault_ret_a(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.a);
}

static float icall_out_JparticleCfgDefault_ret_fadeout(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.fadeout);
}

static int32_t icall_out_JparticleCfgDefault_ret_burst(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.burst);
}

static float icall_out_JparticleCfgDefault_ret_rate(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.rate);
}

static int32_t icall_out_JparticleCfgDefault_ret_gravity(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (int32_t)0;
        }
        return (int32_t)(b->ret.gravity);
}

static float icall_out_JparticleCfgDefault_ret_gravity_y(uint64_t h)
{
        joy_status_t st = JOY_OK;
        joy_out_joy_r2d_particle_cfg_default_t* b = (joy_out_joy_r2d_particle_cfg_default_t*)joy_obj_deref(h, "joy_out_joy_r2d_particle_cfg_default_t", &st);
        if (!b) {
                fprintf(stderr, "[joy.api] out %s failed: %s at %s\n", "joy_r2d_particle_cfg_default", joy_status_name(st), joy_last_error_where());
                return (float)0;
        }
        return (float)(b->ret.gravity_y);
}

/* 句柄对象被 GC 时由 C# finalizer 调这里；计数仅供自检。 */
static void icall_release(uint64_t h) { joy_obj_release((uint64_t)h); }
static uint32_t icall_live_count(void) { return joy_obj_live_count(); }
static uint32_t icall_destroy_count(void) { return joy_obj_destroy_count(); }

void csopen_api(void)
{
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsRandomCreate", (const void*)icall_JoyCoreUtilsRandomCreate);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsRandomDestroy", (const void*)icall_JoyCoreUtilsRandomDestroy);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsRandomNext", (const void*)icall_JoyCoreUtilsRandomNext);
        csx_register_internal_call("Joy.Api.Native::LcgRandomCreate", (const void*)icall_LcgRandomCreate);
        csx_register_internal_call("Joy.Api.Native::LcgRandomDestroy", (const void*)icall_LcgRandomDestroy);
        csx_register_internal_call("Joy.Api.Native::LcgRandomNext", (const void*)icall_LcgRandomNext);
        csx_register_internal_call("Joy.Api.Native::LcgRandomGetState", (const void*)icall_LcgRandomGetState);
        csx_register_internal_call("Joy.Api.Native::LcgRandomSetState", (const void*)icall_LcgRandomSetState);
        csx_register_internal_call("Joy.Api.Native::JpmConfigAddSpawn", (const void*)icall_JpmConfigAddSpawn);
        csx_register_internal_call("Joy.Api.Native::JpmWaveSeed", (const void*)icall_JpmWaveSeed);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsGetCurrentTime", (const void*)icall_JoyCoreUtilsGetCurrentTime);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsCheckFile", (const void*)icall_JoyCoreUtilsCheckFile);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsAppendFile", (const void*)icall_JoyCoreUtilsAppendFile);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsBit2short", (const void*)icall_JoyCoreUtilsBit2short);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsShort2bit", (const void*)icall_JoyCoreUtilsShort2bit);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsBit2int", (const void*)icall_JoyCoreUtilsBit2int);
        csx_register_internal_call("Joy.Api.Native::JoyCoreUtilsInt2bit", (const void*)icall_JoyCoreUtilsInt2bit);
        csx_register_internal_call("Joy.Api.Native::SdbmHash", (const void*)icall_SdbmHash);
        csx_register_internal_call("Joy.Api.Native::Fnv1aHash", (const void*)icall_Fnv1aHash);
        csx_register_internal_call("Joy.Api.Native::JenkinsHash", (const void*)icall_JenkinsHash);
        csx_register_internal_call("Joy.Api.Native::Murmur3Hash", (const void*)icall_Murmur3Hash);
        csx_register_internal_call("Joy.Api.Native::KrHash", (const void*)icall_KrHash);
        csx_register_internal_call("Joy.Api.Native::Utf8Decode", (const void*)icall_Utf8Decode);
        csx_register_internal_call("Joy.Api.Native::Utf8Next", (const void*)icall_Utf8Next);
        csx_register_internal_call("Joy.Api.Native::UnpackInt8", (const void*)icall_UnpackInt8);
        csx_register_internal_call("Joy.Api.Native::UnpackInt16", (const void*)icall_UnpackInt16);
        csx_register_internal_call("Joy.Api.Native::UnpackInt32", (const void*)icall_UnpackInt32);
        csx_register_internal_call("Joy.Api.Native::UnpackUint32", (const void*)icall_UnpackUint32);
        csx_register_internal_call("Joy.Api.Native::UnpackInt64", (const void*)icall_UnpackInt64);
        csx_register_internal_call("Joy.Api.Native::JtimerDestroy", (const void*)icall_JtimerDestroy);
        csx_register_internal_call("Joy.Api.Native::JtimerTrigger", (const void*)icall_JtimerTrigger);
        csx_register_internal_call("Joy.Api.Native::JtimerSetInterval", (const void*)icall_JtimerSetInterval);
        csx_register_internal_call("Joy.Api.Native::JtimerSetActive", (const void*)icall_JtimerSetActive);
        csx_register_internal_call("Joy.Api.Native::JtimerReset", (const void*)icall_JtimerReset);
        csx_register_internal_call("Joy.Api.Native::JtimerGetElapsed", (const void*)icall_JtimerGetElapsed);
        csx_register_internal_call("Joy.Api.Native::InitEnv", (const void*)icall_InitEnv);
        csx_register_internal_call("Joy.Api.Native::QuitEnv", (const void*)icall_QuitEnv);
        csx_register_internal_call("Joy.Api.Native::GetError", (const void*)icall_GetError);
        csx_register_internal_call("Joy.Api.Native::GetTicks", (const void*)icall_GetTicks);
        csx_register_internal_call("Joy.Api.Native::GetMousePos", (const void*)icall_GetMousePos);
        csx_register_internal_call("Joy.Api.Native::GetMouseButton", (const void*)icall_GetMouseButton);
        csx_register_internal_call("Joy.Api.Native::CreateWindow", (const void*)icall_CreateWindow);
        csx_register_internal_call("Joy.Api.Native::DestroyWindow", (const void*)icall_DestroyWindow);
        csx_register_internal_call("Joy.Api.Native::GetRawWindow", (const void*)icall_GetRawWindow);
        csx_register_internal_call("Joy.Api.Native::WindowSetFullscreen", (const void*)icall_WindowSetFullscreen);
        csx_register_internal_call("Joy.Api.Native::WindowGetFullscreen", (const void*)icall_WindowGetFullscreen);
        csx_register_internal_call("Joy.Api.Native::WindowSetIcon", (const void*)icall_WindowSetIcon);
        csx_register_internal_call("Joy.Api.Native::GetEventType", (const void*)icall_GetEventType);
        csx_register_internal_call("Joy.Api.Native::GetEventCode", (const void*)icall_GetEventCode);
        csx_register_internal_call("Joy.Api.Native::IsUserEvent", (const void*)icall_IsUserEvent);
        csx_register_internal_call("Joy.Api.Native::PushUserEvent", (const void*)icall_PushUserEvent);
        csx_register_internal_call("Joy.Api.Native::PushQuitEvent", (const void*)icall_PushQuitEvent);
        csx_register_internal_call("Joy.Api.Native::ShouldClose", (const void*)icall_ShouldClose);
        csx_register_internal_call("Joy.Api.Native::LogTitle", (const void*)icall_LogTitle);
        csx_register_internal_call("Joy.Api.Native::EnvCreate", (const void*)icall_EnvCreate);
        csx_register_internal_call("Joy.Api.Native::EnvGet", (const void*)icall_EnvGet);
        csx_register_internal_call("Joy.Api.Native::EnvSet", (const void*)icall_EnvSet);
        csx_register_internal_call("Joy.Api.Native::EnvDestroy", (const void*)icall_EnvDestroy);
        csx_register_internal_call("Joy.Api.Native::SimpleFpsCreate", (const void*)icall_SimpleFpsCreate);
        csx_register_internal_call("Joy.Api.Native::SimpleFpsDestory", (const void*)icall_SimpleFpsDestory);
        csx_register_internal_call("Joy.Api.Native::SimpleFpsUpdate", (const void*)icall_SimpleFpsUpdate);
        csx_register_internal_call("Joy.Api.Native::SimpleFpsValue", (const void*)icall_SimpleFpsValue);
        csx_register_internal_call("Joy.Api.Native::GameTimerInit", (const void*)icall_GameTimerInit);
        csx_register_internal_call("Joy.Api.Native::GameTimerUpdate", (const void*)icall_GameTimerUpdate);
        csx_register_internal_call("Joy.Api.Native::GameTimerGetDeltaTime", (const void*)icall_GameTimerGetDeltaTime);
        csx_register_internal_call("Joy.Api.Native::GameTimerGetUnscaledDeltaTime", (const void*)icall_GameTimerGetUnscaledDeltaTime);
        csx_register_internal_call("Joy.Api.Native::GameTimerSetTimeScale", (const void*)icall_GameTimerSetTimeScale);
        csx_register_internal_call("Joy.Api.Native::GameTimerGetTimeScale", (const void*)icall_GameTimerGetTimeScale);
        csx_register_internal_call("Joy.Api.Native::GameTimerSetTargetFps", (const void*)icall_GameTimerSetTargetFps);
        csx_register_internal_call("Joy.Api.Native::GameTimerGetTargetFps", (const void*)icall_GameTimerGetTargetFps);
        csx_register_internal_call("Joy.Api.Native::SetClipboardText", (const void*)icall_SetClipboardText);
        csx_register_internal_call("Joy.Api.Native::SysInitNetenv", (const void*)icall_SysInitNetenv);
        csx_register_internal_call("Joy.Api.Native::SysReleaseNetenv", (const void*)icall_SysReleaseNetenv);
        csx_register_internal_call("Joy.Api.Native::SysAnyaddr", (const void*)icall_SysAnyaddr);
        csx_register_internal_call("Joy.Api.Native::SysClosesocket", (const void*)icall_SysClosesocket);
        csx_register_internal_call("Joy.Api.Native::SysSetSockSndtimeo", (const void*)icall_SysSetSockSndtimeo);
        csx_register_internal_call("Joy.Api.Native::SysSetSockRcvtimeo", (const void*)icall_SysSetSockRcvtimeo);
        csx_register_internal_call("Joy.Api.Native::SysSetSockAccpettimeo", (const void*)icall_SysSetSockAccpettimeo);
        csx_register_internal_call("Joy.Api.Native::SysSetSockBroadcast", (const void*)icall_SysSetSockBroadcast);
        csx_register_internal_call("Joy.Api.Native::SysSetSockReuseaddr", (const void*)icall_SysSetSockReuseaddr);
        csx_register_internal_call("Joy.Api.Native::SysTcp", (const void*)icall_SysTcp);
        csx_register_internal_call("Joy.Api.Native::SysUdp", (const void*)icall_SysUdp);
        csx_register_internal_call("Joy.Api.Native::SysBind", (const void*)icall_SysBind);
        csx_register_internal_call("Joy.Api.Native::SysConnect", (const void*)icall_SysConnect);
        csx_register_internal_call("Joy.Api.Native::SysListen", (const void*)icall_SysListen);
        csx_register_internal_call("Joy.Api.Native::SysSend", (const void*)icall_SysSend);
        csx_register_internal_call("Joy.Api.Native::SysSendto", (const void*)icall_SysSendto);
        csx_register_internal_call("Joy.Api.Native::SysCurrentTime", (const void*)icall_SysCurrentTime);
        csx_register_internal_call("Joy.Api.Native::SysSleep", (const void*)icall_SysSleep);
        csx_register_internal_call("Joy.Api.Native::SysInstallCrashHandlers", (const void*)icall_SysInstallCrashHandlers);
        csx_register_internal_call("Joy.Api.Native::IocpServerCreate", (const void*)icall_IocpServerCreate);
        csx_register_internal_call("Joy.Api.Native::IocpServerDestroy", (const void*)icall_IocpServerDestroy);
        csx_register_internal_call("Joy.Api.Native::IocpProcessEvents", (const void*)icall_IocpProcessEvents);
        csx_register_internal_call("Joy.Api.Native::FontCreate", (const void*)icall_FontCreate);
        csx_register_internal_call("Joy.Api.Native::FontDestroy", (const void*)icall_FontDestroy);
        csx_register_internal_call("Joy.Api.Native::FontGetScale", (const void*)icall_FontGetScale);
        csx_register_internal_call("Joy.Api.Native::FontGetSize", (const void*)icall_FontGetSize);
        csx_register_internal_call("Joy.Api.Native::FontGetAscent", (const void*)icall_FontGetAscent);
        csx_register_internal_call("Joy.Api.Native::R2dCreate", (const void*)icall_R2dCreate);
        csx_register_internal_call("Joy.Api.Native::R2dWrap", (const void*)icall_R2dWrap);
        csx_register_internal_call("Joy.Api.Native::R2dDestroy", (const void*)icall_R2dDestroy);
        csx_register_internal_call("Joy.Api.Native::R2dUnwrap", (const void*)icall_R2dUnwrap);
        csx_register_internal_call("Joy.Api.Native::R2dCoordinatesFromWindow", (const void*)icall_R2dCoordinatesFromWindow);
        csx_register_internal_call("Joy.Api.Native::R2dGetColor", (const void*)icall_R2dGetColor);
        csx_register_internal_call("Joy.Api.Native::R2dSetColor", (const void*)icall_R2dSetColor);
        csx_register_internal_call("Joy.Api.Native::R2dBegin", (const void*)icall_R2dBegin);
        csx_register_internal_call("Joy.Api.Native::R2dEnd", (const void*)icall_R2dEnd);
        csx_register_internal_call("Joy.Api.Native::R2dSetLogicalPresentation", (const void*)icall_R2dSetLogicalPresentation);
        csx_register_internal_call("Joy.Api.Native::R2dSetLogicalPresentationMode", (const void*)icall_R2dSetLogicalPresentationMode);
        csx_register_internal_call("Joy.Api.Native::R2dGetLogicalPresentation", (const void*)icall_R2dGetLogicalPresentation);
        csx_register_internal_call("Joy.Api.Native::R2dGetSize", (const void*)icall_R2dGetSize);
        csx_register_internal_call("Joy.Api.Native::R2dSetVsync", (const void*)icall_R2dSetVsync);
        csx_register_internal_call("Joy.Api.Native::R2dSetScale", (const void*)icall_R2dSetScale);
        csx_register_internal_call("Joy.Api.Native::R2dSetColorf", (const void*)icall_R2dSetColorf);
        csx_register_internal_call("Joy.Api.Native::R2dGetColorf", (const void*)icall_R2dGetColorf);
        csx_register_internal_call("Joy.Api.Native::R2dSetBlendMode", (const void*)icall_R2dSetBlendMode);
        csx_register_internal_call("Joy.Api.Native::R2dDrawPoint", (const void*)icall_R2dDrawPoint);
        csx_register_internal_call("Joy.Api.Native::R2dSetClipRect", (const void*)icall_R2dSetClipRect);
        csx_register_internal_call("Joy.Api.Native::R2dGetClipRect", (const void*)icall_R2dGetClipRect);
        csx_register_internal_call("Joy.Api.Native::R2dClearClip", (const void*)icall_R2dClearClip);
        csx_register_internal_call("Joy.Api.Native::R2dPushClipRect", (const void*)icall_R2dPushClipRect);
        csx_register_internal_call("Joy.Api.Native::R2dPopClipRect", (const void*)icall_R2dPopClipRect);
        csx_register_internal_call("Joy.Api.Native::R2dResetClipStack", (const void*)icall_R2dResetClipStack);
        csx_register_internal_call("Joy.Api.Native::R2dPointInClip", (const void*)icall_R2dPointInClip);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawLine", (const void*)icall_ShapeDrawLine);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawRectangle", (const void*)icall_ShapeDrawRectangle);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawCircle", (const void*)icall_ShapeDrawCircle);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawGrid", (const void*)icall_ShapeDrawGrid);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawGridx", (const void*)icall_ShapeDrawGridx);
        csx_register_internal_call("Joy.Api.Native::ImageCreate", (const void*)icall_ImageCreate);
        csx_register_internal_call("Joy.Api.Native::ImageCreateFromData", (const void*)icall_ImageCreateFromData);
        csx_register_internal_call("Joy.Api.Native::ImageCreateEmpty", (const void*)icall_ImageCreateEmpty);
        csx_register_internal_call("Joy.Api.Native::ImageDestroy", (const void*)icall_ImageDestroy);
        csx_register_internal_call("Joy.Api.Native::ImageDraw", (const void*)icall_ImageDraw);
        csx_register_internal_call("Joy.Api.Native::ImageSetAlpha", (const void*)icall_ImageSetAlpha);
        csx_register_internal_call("Joy.Api.Native::ImageSetBlendMode", (const void*)icall_ImageSetBlendMode);
        csx_register_internal_call("Joy.Api.Native::ImageGetSize", (const void*)icall_ImageGetSize);
        csx_register_internal_call("Joy.Api.Native::ImageSetScaleMode", (const void*)icall_ImageSetScaleMode);
        csx_register_internal_call("Joy.Api.Native::TextCreatex", (const void*)icall_TextCreatex);
        csx_register_internal_call("Joy.Api.Native::TextUpdatex", (const void*)icall_TextUpdatex);
        csx_register_internal_call("Joy.Api.Native::TextDestroy", (const void*)icall_TextDestroy);
        csx_register_internal_call("Joy.Api.Native::JtextPrint", (const void*)icall_JtextPrint);
        csx_register_internal_call("Joy.Api.Native::JtextPrintx", (const void*)icall_JtextPrintx);
        csx_register_internal_call("Joy.Api.Native::R2dFrect", (const void*)icall_R2dFrect);
        csx_register_internal_call("Joy.Api.Native::R2dFpx", (const void*)icall_R2dFpx);
        csx_register_internal_call("Joy.Api.Native::R2dDrawPointF", (const void*)icall_R2dDrawPointF);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawRectangleF", (const void*)icall_ShapeDrawRectangleF);
        csx_register_internal_call("Joy.Api.Native::ShapeDrawLineF", (const void*)icall_ShapeDrawLineF);
        csx_register_internal_call("Joy.Api.Native::JtextPrintf", (const void*)icall_JtextPrintf);
        csx_register_internal_call("Joy.Api.Native::JtextPrintfScaled", (const void*)icall_JtextPrintfScaled);
        csx_register_internal_call("Joy.Api.Native::TextGetWidth", (const void*)icall_TextGetWidth);
        csx_register_internal_call("Joy.Api.Native::TextGetHeight", (const void*)icall_TextGetHeight);
        csx_register_internal_call("Joy.Api.Native::JtextCacheClear", (const void*)icall_JtextCacheClear);
        csx_register_internal_call("Joy.Api.Native::JtextCacheSetLimit", (const void*)icall_JtextCacheSetLimit);
        csx_register_internal_call("Joy.Api.Native::JtextCacheGetCount", (const void*)icall_JtextCacheGetCount);
        csx_register_internal_call("Joy.Api.Native::JtextCacheSweep", (const void*)icall_JtextCacheSweep);
        csx_register_internal_call("Joy.Api.Native::JtextMeasurex", (const void*)icall_JtextMeasurex);
        csx_register_internal_call("Joy.Api.Native::AnimationCreate", (const void*)icall_AnimationCreate);
        csx_register_internal_call("Joy.Api.Native::AnimationDestroy", (const void*)icall_AnimationDestroy);
        csx_register_internal_call("Joy.Api.Native::AnimationReset", (const void*)icall_AnimationReset);
        csx_register_internal_call("Joy.Api.Native::AnimationAddClip", (const void*)icall_AnimationAddClip);
        csx_register_internal_call("Joy.Api.Native::AnimationIsFinished", (const void*)icall_AnimationIsFinished);
        csx_register_internal_call("Joy.Api.Native::AnimationSetPosition", (const void*)icall_AnimationSetPosition);
        csx_register_internal_call("Joy.Api.Native::AnimationSetScale", (const void*)icall_AnimationSetScale);
        csx_register_internal_call("Joy.Api.Native::AnimationSetRotation", (const void*)icall_AnimationSetRotation);
        csx_register_internal_call("Joy.Api.Native::AnimationUpdate", (const void*)icall_AnimationUpdate);
        csx_register_internal_call("Joy.Api.Native::R3dLoadShader", (const void*)icall_R3dLoadShader);
        csx_register_internal_call("Joy.Api.Native::R3dCreatePipeline", (const void*)icall_R3dCreatePipeline);
        csx_register_internal_call("Joy.Api.Native::R3dUploadBuffer", (const void*)icall_R3dUploadBuffer);
        csx_register_internal_call("Joy.Api.Native::R3dCreateSolidTexture", (const void*)icall_R3dCreateSolidTexture);
        csx_register_internal_call("Joy.Api.Native::R3dCreateDepthTexture", (const void*)icall_R3dCreateDepthTexture);
        csx_register_internal_call("Joy.Api.Native::R3dCreateSampler", (const void*)icall_R3dCreateSampler);
        csx_register_internal_call("Joy.Api.Native::R3dCreate", (const void*)icall_R3dCreate);
        csx_register_internal_call("Joy.Api.Native::R3dDestroy", (const void*)icall_R3dDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dGetDevice", (const void*)icall_R3dGetDevice);
        csx_register_internal_call("Joy.Api.Native::R3dBegin", (const void*)icall_R3dBegin);
        csx_register_internal_call("Joy.Api.Native::R3dEnd", (const void*)icall_R3dEnd);
        csx_register_internal_call("Joy.Api.Native::R3dGetDrawCalls", (const void*)icall_R3dGetDrawCalls);
        csx_register_internal_call("Joy.Api.Native::R3dSetClearColor", (const void*)icall_R3dSetClearColor);
        csx_register_internal_call("Joy.Api.Native::R3dCameraLookat", (const void*)icall_R3dCameraLookat);
        csx_register_internal_call("Joy.Api.Native::R3dCameraFps", (const void*)icall_R3dCameraFps);
        csx_register_internal_call("Joy.Api.Native::R3dMeshCube", (const void*)icall_R3dMeshCube);
        csx_register_internal_call("Joy.Api.Native::R3dMeshSphere", (const void*)icall_R3dMeshSphere);
        csx_register_internal_call("Joy.Api.Native::R3dMeshPlane", (const void*)icall_R3dMeshPlane);
        csx_register_internal_call("Joy.Api.Native::R3dMeshRamp", (const void*)icall_R3dMeshRamp);
        csx_register_internal_call("Joy.Api.Native::R3dMeshCustom", (const void*)icall_R3dMeshCustom);
        csx_register_internal_call("Joy.Api.Native::R3dMeshQuad", (const void*)icall_R3dMeshQuad);
        csx_register_internal_call("Joy.Api.Native::R3dMeshCubeWire", (const void*)icall_R3dMeshCubeWire);
        csx_register_internal_call("Joy.Api.Native::R3dMeshSphereWire", (const void*)icall_R3dMeshSphereWire);
        csx_register_internal_call("Joy.Api.Native::R3dMeshPlaneWire", (const void*)icall_R3dMeshPlaneWire);
        csx_register_internal_call("Joy.Api.Native::R3dMeshRampWire", (const void*)icall_R3dMeshRampWire);
        csx_register_internal_call("Joy.Api.Native::R3dMeshDestroy", (const void*)icall_R3dMeshDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dCreateTexture", (const void*)icall_R3dCreateTexture);
        csx_register_internal_call("Joy.Api.Native::R3dLoadTexturePng", (const void*)icall_R3dLoadTexturePng);
        csx_register_internal_call("Joy.Api.Native::R3dGenCheckerboard", (const void*)icall_R3dGenCheckerboard);
        csx_register_internal_call("Joy.Api.Native::R3dFontInit", (const void*)icall_R3dFontInit);
        csx_register_internal_call("Joy.Api.Native::R3dFontDraw3d", (const void*)icall_R3dFontDraw3d);
        csx_register_internal_call("Joy.Api.Native::R3dFontSetColor", (const void*)icall_R3dFontSetColor);
        csx_register_internal_call("Joy.Api.Native::R3dFontDrawFixed", (const void*)icall_R3dFontDrawFixed);
        csx_register_internal_call("Joy.Api.Native::R3dFontDrawBillboard", (const void*)icall_R3dFontDrawBillboard);
        csx_register_internal_call("Joy.Api.Native::R3dFontDraw2d", (const void*)icall_R3dFontDraw2d);
        csx_register_internal_call("Joy.Api.Native::R3dFontDraw2dColor", (const void*)icall_R3dFontDraw2dColor);
        csx_register_internal_call("Joy.Api.Native::R3dFontDraw2dOutline", (const void*)icall_R3dFontDraw2dOutline);
        csx_register_internal_call("Joy.Api.Native::R3dGetWindowSize", (const void*)icall_R3dGetWindowSize);
        csx_register_internal_call("Joy.Api.Native::R3dFontCacheSetLimit", (const void*)icall_R3dFontCacheSetLimit);
        csx_register_internal_call("Joy.Api.Native::R3dFontCacheGetCount", (const void*)icall_R3dFontCacheGetCount);
        csx_register_internal_call("Joy.Api.Native::R3dFontCacheClear", (const void*)icall_R3dFontCacheClear);
        csx_register_internal_call("Joy.Api.Native::R3dFontCacheSweep", (const void*)icall_R3dFontCacheSweep);
        csx_register_internal_call("Joy.Api.Native::R3dWorldToScreen", (const void*)icall_R3dWorldToScreen);
        csx_register_internal_call("Joy.Api.Native::R3dSetLogicalPresentation", (const void*)icall_R3dSetLogicalPresentation);
        csx_register_internal_call("Joy.Api.Native::R3dSetLogicalPresentationMode", (const void*)icall_R3dSetLogicalPresentationMode);
        csx_register_internal_call("Joy.Api.Native::R3dGetLogicalPresentation", (const void*)icall_R3dGetLogicalPresentation);
        csx_register_internal_call("Joy.Api.Native::R3dWindowToLogical", (const void*)icall_R3dWindowToLogical);
        csx_register_internal_call("Joy.Api.Native::R3dLogicalToWindow", (const void*)icall_R3dLogicalToWindow);
        csx_register_internal_call("Joy.Api.Native::R3dButtonCreate", (const void*)icall_R3dButtonCreate);
        csx_register_internal_call("Joy.Api.Native::R3dButtonDraw", (const void*)icall_R3dButtonDraw);
        csx_register_internal_call("Joy.Api.Native::R3dButtonDrawCircle", (const void*)icall_R3dButtonDrawCircle);
        csx_register_internal_call("Joy.Api.Native::R3dButtonIsHovered", (const void*)icall_R3dButtonIsHovered);
        csx_register_internal_call("Joy.Api.Native::R3dButtonIsPressed", (const void*)icall_R3dButtonIsPressed);
        csx_register_internal_call("Joy.Api.Native::R3dButtonRelease", (const void*)icall_R3dButtonRelease);
        csx_register_internal_call("Joy.Api.Native::R3dButtonDestroy", (const void*)icall_R3dButtonDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dDrawRect2d", (const void*)icall_R3dDrawRect2d);
        csx_register_internal_call("Joy.Api.Native::R3dDrawMesh2d", (const void*)icall_R3dDrawMesh2d);
        csx_register_internal_call("Joy.Api.Native::R3dDrawTex2d", (const void*)icall_R3dDrawTex2d);
        csx_register_internal_call("Joy.Api.Native::R3dLabelCreate", (const void*)icall_R3dLabelCreate);
        csx_register_internal_call("Joy.Api.Native::R3dLabelSetText", (const void*)icall_R3dLabelSetText);
        csx_register_internal_call("Joy.Api.Native::R3dLabelDraw", (const void*)icall_R3dLabelDraw);
        csx_register_internal_call("Joy.Api.Native::R3dLabelDestroy", (const void*)icall_R3dLabelDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dInputCreate", (const void*)icall_R3dInputCreate);
        csx_register_internal_call("Joy.Api.Native::R3dInputSetText", (const void*)icall_R3dInputSetText);
        csx_register_internal_call("Joy.Api.Native::R3dInputGetText", (const void*)icall_R3dInputGetText);
        csx_register_internal_call("Joy.Api.Native::R3dInputIsHovered", (const void*)icall_R3dInputIsHovered);
        csx_register_internal_call("Joy.Api.Native::R3dInputFocus", (const void*)icall_R3dInputFocus);
        csx_register_internal_call("Joy.Api.Native::R3dInputDefocus", (const void*)icall_R3dInputDefocus);
        csx_register_internal_call("Joy.Api.Native::R3dInputIsFocused", (const void*)icall_R3dInputIsFocused);
        csx_register_internal_call("Joy.Api.Native::R3dInputStartTextInput", (const void*)icall_R3dInputStartTextInput);
        csx_register_internal_call("Joy.Api.Native::R3dInputStopTextInput", (const void*)icall_R3dInputStopTextInput);
        csx_register_internal_call("Joy.Api.Native::R3dInputInsert", (const void*)icall_R3dInputInsert);
        csx_register_internal_call("Joy.Api.Native::R3dInputBackspace", (const void*)icall_R3dInputBackspace);
        csx_register_internal_call("Joy.Api.Native::R3dInputDelete", (const void*)icall_R3dInputDelete);
        csx_register_internal_call("Joy.Api.Native::R3dInputCursorLeft", (const void*)icall_R3dInputCursorLeft);
        csx_register_internal_call("Joy.Api.Native::R3dInputCursorRight", (const void*)icall_R3dInputCursorRight);
        csx_register_internal_call("Joy.Api.Native::R3dInputCursorHome", (const void*)icall_R3dInputCursorHome);
        csx_register_internal_call("Joy.Api.Native::R3dInputCursorEnd", (const void*)icall_R3dInputCursorEnd);
        csx_register_internal_call("Joy.Api.Native::R3dInputClick", (const void*)icall_R3dInputClick);
        csx_register_internal_call("Joy.Api.Native::R3dInputHandleEvent", (const void*)icall_R3dInputHandleEvent);
        csx_register_internal_call("Joy.Api.Native::R3dInputSubmit", (const void*)icall_R3dInputSubmit);
        csx_register_internal_call("Joy.Api.Native::R3dInputDraw", (const void*)icall_R3dInputDraw);
        csx_register_internal_call("Joy.Api.Native::R3dInputDestroy", (const void*)icall_R3dInputDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputCreate", (const void*)icall_R3dComboboxInputCreate);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputDestroy", (const void*)icall_R3dComboboxInputDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputAddItem", (const void*)icall_R3dComboboxInputAddItem);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputClearItems", (const void*)icall_R3dComboboxInputClearItems);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputGetText", (const void*)icall_R3dComboboxInputGetText);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputSetText", (const void*)icall_R3dComboboxInputSetText);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputHitItem", (const void*)icall_R3dComboboxInputHitItem);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputHandleEvent", (const void*)icall_R3dComboboxInputHandleEvent);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputDraw", (const void*)icall_R3dComboboxInputDraw);
        csx_register_internal_call("Joy.Api.Native::R3dComboboxInputDrawDropdown", (const void*)icall_R3dComboboxInputDrawDropdown);
        csx_register_internal_call("Joy.Api.Native::R3dSliderCreate", (const void*)icall_R3dSliderCreate);
        csx_register_internal_call("Joy.Api.Native::R3dSliderDestroy", (const void*)icall_R3dSliderDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dSliderSetValue", (const void*)icall_R3dSliderSetValue);
        csx_register_internal_call("Joy.Api.Native::R3dSliderGetValue", (const void*)icall_R3dSliderGetValue);
        csx_register_internal_call("Joy.Api.Native::R3dSliderSetColors", (const void*)icall_R3dSliderSetColors);
        csx_register_internal_call("Joy.Api.Native::R3dSliderDraw", (const void*)icall_R3dSliderDraw);
        csx_register_internal_call("Joy.Api.Native::R3dSliderIsPressed", (const void*)icall_R3dSliderIsPressed);
        csx_register_internal_call("Joy.Api.Native::R3dSliderSetPressed", (const void*)icall_R3dSliderSetPressed);
        csx_register_internal_call("Joy.Api.Native::R3dSliderDragMove", (const void*)icall_R3dSliderDragMove);
        csx_register_internal_call("Joy.Api.Native::R3dSliderIsHovered", (const void*)icall_R3dSliderIsHovered);
        csx_register_internal_call("Joy.Api.Native::R3dSliderSetHovered", (const void*)icall_R3dSliderSetHovered);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxCreate", (const void*)icall_R3dCheckboxCreate);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxDestroy", (const void*)icall_R3dCheckboxDestroy);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxSetState", (const void*)icall_R3dCheckboxSetState);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxGetState", (const void*)icall_R3dCheckboxGetState);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxToggle", (const void*)icall_R3dCheckboxToggle);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxIsPressed", (const void*)icall_R3dCheckboxIsPressed);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxSetHovered", (const void*)icall_R3dCheckboxSetHovered);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxIsHovered", (const void*)icall_R3dCheckboxIsHovered);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxSetColors", (const void*)icall_R3dCheckboxSetColors);
        csx_register_internal_call("Joy.Api.Native::R3dCheckboxDraw", (const void*)icall_R3dCheckboxDraw);
        csx_register_internal_call("Joy.Api.Native::R3dDrawMesh", (const void*)icall_R3dDrawMesh);
        csx_register_internal_call("Joy.Api.Native::R3dDrawMeshTex", (const void*)icall_R3dDrawMeshTex);
        csx_register_internal_call("Joy.Api.Native::R3dDrawMeshTexBasis", (const void*)icall_R3dDrawMeshTexBasis);
        csx_register_internal_call("Joy.Api.Native::R3dDrawGrid", (const void*)icall_R3dDrawGrid);
        csx_register_internal_call("Joy.Api.Native::R3dDrawMeshSolid", (const void*)icall_R3dDrawMeshSolid);
        csx_register_internal_call("Joy.Api.Native::R3dDrawWire", (const void*)icall_R3dDrawWire);
        csx_register_internal_call("Joy.Api.Native::R3dCreateLinePipeline", (const void*)icall_R3dCreateLinePipeline);
        csx_register_internal_call("Joy.Api.Native::R3dCreateLightingPipeline", (const void*)icall_R3dCreateLightingPipeline);
        csx_register_internal_call("Joy.Api.Native::R3dMeshCubeLit", (const void*)icall_R3dMeshCubeLit);
        csx_register_internal_call("Joy.Api.Native::R3dMeshSphereLit", (const void*)icall_R3dMeshSphereLit);
        csx_register_internal_call("Joy.Api.Native::R3dMeshPlaneLit", (const void*)icall_R3dMeshPlaneLit);
        csx_register_internal_call("Joy.Api.Native::R3dMeshRampLit", (const void*)icall_R3dMeshRampLit);
        csx_register_internal_call("Joy.Api.Native::R3dMeshCustomLit", (const void*)icall_R3dMeshCustomLit);
        csx_register_internal_call("Joy.Api.Native::Collision2dGetRayCircle", (const void*)icall_Collision2dGetRayCircle);
        csx_register_internal_call("Joy.Api.Native::Collision2dGetRayRectangle", (const void*)icall_Collision2dGetRayRectangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dGetRayRectanglex", (const void*)icall_Collision2dGetRayRectanglex);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckPointRectangle", (const void*)icall_Collision2dCheckPointRectangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckPointCircle", (const void*)icall_Collision2dCheckPointCircle);
        csx_register_internal_call("Joy.Api.Native::Collision2dGetSquaredDistancePointCircle", (const void*)icall_Collision2dGetSquaredDistancePointCircle);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckPointTriangle", (const void*)icall_Collision2dCheckPointTriangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckLines", (const void*)icall_Collision2dCheckLines);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckPointLine", (const void*)icall_Collision2dCheckPointLine);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckCircles", (const void*)icall_Collision2dCheckCircles);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckRectangles", (const void*)icall_Collision2dCheckRectangles);
        csx_register_internal_call("Joy.Api.Native::Collision2dCheckCircleRectangle", (const void*)icall_Collision2dCheckCircleRectangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dGetCircles", (const void*)icall_Collision2dGetCircles);
        csx_register_internal_call("Joy.Api.Native::Collision2dGetRectangles", (const void*)icall_Collision2dGetRectangles);
        csx_register_internal_call("Joy.Api.Native::Collision3dGetRayTriangle", (const void*)icall_Collision3dGetRayTriangle);
        csx_register_internal_call("Joy.Api.Native::Collision3dGetRayQuad", (const void*)icall_Collision3dGetRayQuad);
        csx_register_internal_call("Joy.Api.Native::Collision3dGetRaySphere", (const void*)icall_Collision3dGetRaySphere);
        csx_register_internal_call("Joy.Api.Native::Collision3dGetRayBox", (const void*)icall_Collision3dGetRayBox);
        csx_register_internal_call("Joy.Api.Native::Collision3dCheckSpheres", (const void*)icall_Collision3dCheckSpheres);
        csx_register_internal_call("Joy.Api.Native::Collision3dCheckBoxes", (const void*)icall_Collision3dCheckBoxes);
        csx_register_internal_call("Joy.Api.Native::Collision3dCheckBoxSphere", (const void*)icall_Collision3dCheckBoxSphere);
        csx_register_internal_call("Joy.Api.Native::Collision2dfGetRayCircle", (const void*)icall_Collision2dfGetRayCircle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfGetRayRectangle", (const void*)icall_Collision2dfGetRayRectangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfGetRayRectanglex", (const void*)icall_Collision2dfGetRayRectanglex);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckPointRectangle", (const void*)icall_Collision2dfCheckPointRectangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckPointCircle", (const void*)icall_Collision2dfCheckPointCircle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfGetSquaredDistancePointCircle", (const void*)icall_Collision2dfGetSquaredDistancePointCircle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckPointTriangle", (const void*)icall_Collision2dfCheckPointTriangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckLines", (const void*)icall_Collision2dfCheckLines);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckPointLine", (const void*)icall_Collision2dfCheckPointLine);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckCircles", (const void*)icall_Collision2dfCheckCircles);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckRectangles", (const void*)icall_Collision2dfCheckRectangles);
        csx_register_internal_call("Joy.Api.Native::Collision2dfCheckCircleRectangle", (const void*)icall_Collision2dfCheckCircleRectangle);
        csx_register_internal_call("Joy.Api.Native::Collision2dfGetCircles", (const void*)icall_Collision2dfGetCircles);
        csx_register_internal_call("Joy.Api.Native::Collision2dfGetRectangles", (const void*)icall_Collision2dfGetRectangles);
        csx_register_internal_call("Joy.Api.Native::Collision3dfGetRayTriangle", (const void*)icall_Collision3dfGetRayTriangle);
        csx_register_internal_call("Joy.Api.Native::Collision3dfGetRayQuad", (const void*)icall_Collision3dfGetRayQuad);
        csx_register_internal_call("Joy.Api.Native::Collision3dfGetRaySphere", (const void*)icall_Collision3dfGetRaySphere);
        csx_register_internal_call("Joy.Api.Native::Collision3dfGetRayBox", (const void*)icall_Collision3dfGetRayBox);
        csx_register_internal_call("Joy.Api.Native::Collision3dfGetRayObb", (const void*)icall_Collision3dfGetRayObb);
        csx_register_internal_call("Joy.Api.Native::Collision3dfCheckSpheres", (const void*)icall_Collision3dfCheckSpheres);
        csx_register_internal_call("Joy.Api.Native::Collision3dfCheckBoxes", (const void*)icall_Collision3dfCheckBoxes);
        csx_register_internal_call("Joy.Api.Native::Collision3dfCheckBoxSphere", (const void*)icall_Collision3dfCheckBoxSphere);
        csx_register_internal_call("Joy.Api.Native::Gjk2dCollide", (const void*)icall_Gjk2dCollide);
        csx_register_internal_call("Joy.Api.Native::Gjk3dfCollide", (const void*)icall_Gjk3dfCollide);
        csx_register_internal_call("Joy.Api.Native::Gjk3dCollide", (const void*)icall_Gjk3dCollide);
        csx_register_internal_call("Joy.Api.Native::JanimatorCreate", (const void*)icall_JanimatorCreate);
        csx_register_internal_call("Joy.Api.Native::JanimatorDestroy", (const void*)icall_JanimatorDestroy);
        csx_register_internal_call("Joy.Api.Native::JanimatorSetFloat", (const void*)icall_JanimatorSetFloat);
        csx_register_internal_call("Joy.Api.Native::JanimatorSetInt", (const void*)icall_JanimatorSetInt);
        csx_register_internal_call("Joy.Api.Native::JanimatorSetBool", (const void*)icall_JanimatorSetBool);
        csx_register_internal_call("Joy.Api.Native::JanimatorSetTrigger", (const void*)icall_JanimatorSetTrigger);
        csx_register_internal_call("Joy.Api.Native::JanimatorGetFloat", (const void*)icall_JanimatorGetFloat);
        csx_register_internal_call("Joy.Api.Native::JanimatorGetInt", (const void*)icall_JanimatorGetInt);
        csx_register_internal_call("Joy.Api.Native::JanimatorGetBool", (const void*)icall_JanimatorGetBool);
        csx_register_internal_call("Joy.Api.Native::JanimatorAddState", (const void*)icall_JanimatorAddState);
        csx_register_internal_call("Joy.Api.Native::JanimatorSetDefaultState", (const void*)icall_JanimatorSetDefaultState);
        csx_register_internal_call("Joy.Api.Native::JanimatorStateAddClip", (const void*)icall_JanimatorStateAddClip);
        csx_register_internal_call("Joy.Api.Native::JanimatorStateAddColor", (const void*)icall_JanimatorStateAddColor);
        csx_register_internal_call("Joy.Api.Native::JanimatorStateSetLoop", (const void*)icall_JanimatorStateSetLoop);
        csx_register_internal_call("Joy.Api.Native::JanimatorStateSetSpeed", (const void*)icall_JanimatorStateSetSpeed);
        csx_register_internal_call("Joy.Api.Native::JanimatorStateSetBlend", (const void*)icall_JanimatorStateSetBlend);
        csx_register_internal_call("Joy.Api.Native::JanimatorStateAddMotion", (const void*)icall_JanimatorStateAddMotion);
        csx_register_internal_call("Joy.Api.Native::JanimatorAddTransition", (const void*)icall_JanimatorAddTransition);
        csx_register_internal_call("Joy.Api.Native::JanimatorAddAnyTransition", (const void*)icall_JanimatorAddAnyTransition);
        csx_register_internal_call("Joy.Api.Native::JanimatorTransitionAddCond", (const void*)icall_JanimatorTransitionAddCond);
        csx_register_internal_call("Joy.Api.Native::JanimatorTransitionSetExitTime", (const void*)icall_JanimatorTransitionSetExitTime);
        csx_register_internal_call("Joy.Api.Native::JanimatorUpdate", (const void*)icall_JanimatorUpdate);
        csx_register_internal_call("Joy.Api.Native::JanimatorDraw", (const void*)icall_JanimatorDraw);
        csx_register_internal_call("Joy.Api.Native::JanimatorSetFlipH", (const void*)icall_JanimatorSetFlipH);
        csx_register_internal_call("Joy.Api.Native::JanimatorCurrentState", (const void*)icall_JanimatorCurrentState);
        csx_register_internal_call("Joy.Api.Native::JspineAssetLoad", (const void*)icall_JspineAssetLoad);
        csx_register_internal_call("Joy.Api.Native::JspineAssetFree", (const void*)icall_JspineAssetFree);
        csx_register_internal_call("Joy.Api.Native::JspineAssetAnimationCount", (const void*)icall_JspineAssetAnimationCount);
        csx_register_internal_call("Joy.Api.Native::JspineAssetAnimationDuration", (const void*)icall_JspineAssetAnimationDuration);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceInit", (const void*)icall_JspineInstanceInit);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceFree", (const void*)icall_JspineInstanceFree);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceReset", (const void*)icall_JspineInstanceReset);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetAnimation", (const void*)icall_JspineInstanceSetAnimation);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceAddAnimation", (const void*)icall_JspineInstanceAddAnimation);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceUpdate", (const void*)icall_JspineInstanceUpdate);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSync", (const void*)icall_JspineInstanceSync);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceDraw", (const void*)icall_JspineInstanceDraw);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetPosition", (const void*)icall_JspineInstanceSetPosition);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetScale", (const void*)icall_JspineInstanceSetScale);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetRotation", (const void*)icall_JspineInstanceSetRotation);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetFlipX", (const void*)icall_JspineInstanceSetFlipX);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetAlpha", (const void*)icall_JspineInstanceSetAlpha);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceSetTint", (const void*)icall_JspineInstanceSetTint);
        csx_register_internal_call("Joy.Api.Native::JspineInstanceBounds", (const void*)icall_JspineInstanceBounds);
        csx_register_internal_call("Joy.Api.Native::LabelDestroy", (const void*)icall_LabelDestroy);
        csx_register_internal_call("Joy.Api.Native::LabelDraw", (const void*)icall_LabelDraw);
        csx_register_internal_call("Joy.Api.Native::LabelProcessEvent", (const void*)icall_LabelProcessEvent);
        csx_register_internal_call("Joy.Api.Native::ButtonCreate", (const void*)icall_ButtonCreate);
        csx_register_internal_call("Joy.Api.Native::ButtonDestroy", (const void*)icall_ButtonDestroy);
        csx_register_internal_call("Joy.Api.Native::ButtonSetPosition", (const void*)icall_ButtonSetPosition);
        csx_register_internal_call("Joy.Api.Native::ButtonGetPosition", (const void*)icall_ButtonGetPosition);
        csx_register_internal_call("Joy.Api.Native::ButtonSetSize", (const void*)icall_ButtonSetSize);
        csx_register_internal_call("Joy.Api.Native::ButtonSetNormalColor", (const void*)icall_ButtonSetNormalColor);
        csx_register_internal_call("Joy.Api.Native::ButtonSetHoverColor", (const void*)icall_ButtonSetHoverColor);
        csx_register_internal_call("Joy.Api.Native::ButtonSetPressedColor", (const void*)icall_ButtonSetPressedColor);
        csx_register_internal_call("Joy.Api.Native::ButtonSetImage", (const void*)icall_ButtonSetImage);
        csx_register_internal_call("Joy.Api.Native::ButtonSetPressedImage", (const void*)icall_ButtonSetPressedImage);
        csx_register_internal_call("Joy.Api.Native::ButtonSetTextx", (const void*)icall_ButtonSetTextx);
        csx_register_internal_call("Joy.Api.Native::ButtonIsHovered", (const void*)icall_ButtonIsHovered);
        csx_register_internal_call("Joy.Api.Native::ButtonIsPressed", (const void*)icall_ButtonIsPressed);
        csx_register_internal_call("Joy.Api.Native::ButtonSetHovered", (const void*)icall_ButtonSetHovered);
        csx_register_internal_call("Joy.Api.Native::ButtonSetPressed", (const void*)icall_ButtonSetPressed);
        csx_register_internal_call("Joy.Api.Native::ButtonGetPressed", (const void*)icall_ButtonGetPressed);
        csx_register_internal_call("Joy.Api.Native::ButtonSetTextOffset", (const void*)icall_ButtonSetTextOffset);
        csx_register_internal_call("Joy.Api.Native::ButtonDraw", (const void*)icall_ButtonDraw);
        csx_register_internal_call("Joy.Api.Native::ButtonProcessEvent", (const void*)icall_ButtonProcessEvent);
        csx_register_internal_call("Joy.Api.Native::ScrollviewCreate", (const void*)icall_ScrollviewCreate);
        csx_register_internal_call("Joy.Api.Native::ScrollviewDestroy", (const void*)icall_ScrollviewDestroy);
        csx_register_internal_call("Joy.Api.Native::ScrollviewSetViewPx", (const void*)icall_ScrollviewSetViewPx);
        csx_register_internal_call("Joy.Api.Native::ScrollviewSetContent", (const void*)icall_ScrollviewSetContent);
        csx_register_internal_call("Joy.Api.Native::ScrollviewSetOffset", (const void*)icall_ScrollviewSetOffset);
        csx_register_internal_call("Joy.Api.Native::ScrollviewClamp", (const void*)icall_ScrollviewClamp);
        csx_register_internal_call("Joy.Api.Native::ScrollviewGetOffsetX", (const void*)icall_ScrollviewGetOffsetX);
        csx_register_internal_call("Joy.Api.Native::ScrollviewGetOffsetY", (const void*)icall_ScrollviewGetOffsetY);
        csx_register_internal_call("Joy.Api.Native::ScrollviewSetShowBar", (const void*)icall_ScrollviewSetShowBar);
        csx_register_internal_call("Joy.Api.Native::ScrollviewDragging", (const void*)icall_ScrollviewDragging);
        csx_register_internal_call("Joy.Api.Native::ScrollviewHit", (const void*)icall_ScrollviewHit);
        csx_register_internal_call("Joy.Api.Native::ScrollviewBegin", (const void*)icall_ScrollviewBegin);
        csx_register_internal_call("Joy.Api.Native::ScrollviewEnd", (const void*)icall_ScrollviewEnd);
        csx_register_internal_call("Joy.Api.Native::ScrollviewProcessEvent", (const void*)icall_ScrollviewProcessEvent);
        csx_register_internal_call("Joy.Api.Native::ComboboxCreate", (const void*)icall_ComboboxCreate);
        csx_register_internal_call("Joy.Api.Native::ComboboxDestroy", (const void*)icall_ComboboxDestroy);
        csx_register_internal_call("Joy.Api.Native::ComboboxAddItem", (const void*)icall_ComboboxAddItem);
        csx_register_internal_call("Joy.Api.Native::ComboboxIsPressed", (const void*)icall_ComboboxIsPressed);
        csx_register_internal_call("Joy.Api.Native::ComboboxIsOpen", (const void*)icall_ComboboxIsOpen);
        csx_register_internal_call("Joy.Api.Native::ComboboxSetOpen", (const void*)icall_ComboboxSetOpen);
        csx_register_internal_call("Joy.Api.Native::ComboboxHitItem", (const void*)icall_ComboboxHitItem);
        csx_register_internal_call("Joy.Api.Native::ComboboxSetSelected", (const void*)icall_ComboboxSetSelected);
        csx_register_internal_call("Joy.Api.Native::ComboboxGetSelected", (const void*)icall_ComboboxGetSelected);
        csx_register_internal_call("Joy.Api.Native::ComboboxDraw", (const void*)icall_ComboboxDraw);
        csx_register_internal_call("Joy.Api.Native::ComboboxProcessEvent", (const void*)icall_ComboboxProcessEvent);
        csx_register_internal_call("Joy.Api.Native::JlayoutGridDestroy", (const void*)icall_JlayoutGridDestroy);
        csx_register_internal_call("Joy.Api.Native::JlayoutGridNextRow", (const void*)icall_JlayoutGridNextRow);
        csx_register_internal_call("Joy.Api.Native::JlayoutGridSetRow", (const void*)icall_JlayoutGridSetRow);
        csx_register_internal_call("Joy.Api.Native::JlayoutGridCell", (const void*)icall_JlayoutGridCell);
        csx_register_internal_call("Joy.Api.Native::JlayoutGridLabel", (const void*)icall_JlayoutGridLabel);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputCreate", (const void*)icall_ComboboxInputCreate);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputDestroy", (const void*)icall_ComboboxInputDestroy);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputAddItem", (const void*)icall_ComboboxInputAddItem);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputClearItems", (const void*)icall_ComboboxInputClearItems);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputGetText", (const void*)icall_ComboboxInputGetText);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputSetText", (const void*)icall_ComboboxInputSetText);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputDraw", (const void*)icall_ComboboxInputDraw);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputDrawDropdown", (const void*)icall_ComboboxInputDrawDropdown);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputIsOpen", (const void*)icall_ComboboxInputIsOpen);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputSetPopupNode", (const void*)icall_ComboboxInputSetPopupNode);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputProcessEvent", (const void*)icall_ComboboxInputProcessEvent);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputHitItem", (const void*)icall_ComboboxInputHitItem);
        csx_register_internal_call("Joy.Api.Native::ComboboxInputSetOpen", (const void*)icall_ComboboxInputSetOpen);
        csx_register_internal_call("Joy.Api.Native::DatagridCreate", (const void*)icall_DatagridCreate);
        csx_register_internal_call("Joy.Api.Native::DatagridSetheaders", (const void*)icall_DatagridSetheaders);
        csx_register_internal_call("Joy.Api.Native::DatagridSetheader", (const void*)icall_DatagridSetheader);
        csx_register_internal_call("Joy.Api.Native::DatagridSetcell", (const void*)icall_DatagridSetcell);
        csx_register_internal_call("Joy.Api.Native::DatagridDestroy", (const void*)icall_DatagridDestroy);
        csx_register_internal_call("Joy.Api.Native::DatagridDraw", (const void*)icall_DatagridDraw);
        csx_register_internal_call("Joy.Api.Native::DatagridHitRow", (const void*)icall_DatagridHitRow);
        csx_register_internal_call("Joy.Api.Native::DatagridScroll", (const void*)icall_DatagridScroll);
        csx_register_internal_call("Joy.Api.Native::DatagridSetSelectedRow", (const void*)icall_DatagridSetSelectedRow);
        csx_register_internal_call("Joy.Api.Native::DatagridProcessEvent", (const void*)icall_DatagridProcessEvent);
        csx_register_internal_call("Joy.Api.Native::RadioCreate", (const void*)icall_RadioCreate);
        csx_register_internal_call("Joy.Api.Native::RadioDestroy", (const void*)icall_RadioDestroy);
        csx_register_internal_call("Joy.Api.Native::RadioIsPressed", (const void*)icall_RadioIsPressed);
        csx_register_internal_call("Joy.Api.Native::RadioSetHovered", (const void*)icall_RadioSetHovered);
        csx_register_internal_call("Joy.Api.Native::RadioProcessEvent", (const void*)icall_RadioProcessEvent);
        csx_register_internal_call("Joy.Api.Native::CheckboxCreate", (const void*)icall_CheckboxCreate);
        csx_register_internal_call("Joy.Api.Native::CheckboxDestroy", (const void*)icall_CheckboxDestroy);
        csx_register_internal_call("Joy.Api.Native::CheckboxSetState", (const void*)icall_CheckboxSetState);
        csx_register_internal_call("Joy.Api.Native::CheckboxGetState", (const void*)icall_CheckboxGetState);
        csx_register_internal_call("Joy.Api.Native::CheckboxSetColors", (const void*)icall_CheckboxSetColors);
        csx_register_internal_call("Joy.Api.Native::CheckboxSetR2d", (const void*)icall_CheckboxSetR2d);
        csx_register_internal_call("Joy.Api.Native::CheckboxSetPosition", (const void*)icall_CheckboxSetPosition);
        csx_register_internal_call("Joy.Api.Native::CheckboxSetTextColor", (const void*)icall_CheckboxSetTextColor);
        csx_register_internal_call("Joy.Api.Native::CheckboxToggle", (const void*)icall_CheckboxToggle);
        csx_register_internal_call("Joy.Api.Native::CheckboxIsPressed", (const void*)icall_CheckboxIsPressed);
        csx_register_internal_call("Joy.Api.Native::CheckboxSetHovered", (const void*)icall_CheckboxSetHovered);
        csx_register_internal_call("Joy.Api.Native::CheckboxDraw", (const void*)icall_CheckboxDraw);
        csx_register_internal_call("Joy.Api.Native::CheckboxProcessEvent", (const void*)icall_CheckboxProcessEvent);
        csx_register_internal_call("Joy.Api.Native::JoystickCreate", (const void*)icall_JoystickCreate);
        csx_register_internal_call("Joy.Api.Native::JoystickDestroy", (const void*)icall_JoystickDestroy);
        csx_register_internal_call("Joy.Api.Native::JoystickSetTextures", (const void*)icall_JoystickSetTextures);
        csx_register_internal_call("Joy.Api.Native::JoystickSetVector", (const void*)icall_JoystickSetVector);
        csx_register_internal_call("Joy.Api.Native::JoystickDraw", (const void*)icall_JoystickDraw);
        csx_register_internal_call("Joy.Api.Native::JoystickReset", (const void*)icall_JoystickReset);
        csx_register_internal_call("Joy.Api.Native::JoystickSetPosition", (const void*)icall_JoystickSetPosition);
        csx_register_internal_call("Joy.Api.Native::JoystickSetRadius", (const void*)icall_JoystickSetRadius);
        csx_register_internal_call("Joy.Api.Native::JoystickIsDragging", (const void*)icall_JoystickIsDragging);
        csx_register_internal_call("Joy.Api.Native::JoystickTouchDown", (const void*)icall_JoystickTouchDown);
        csx_register_internal_call("Joy.Api.Native::JoystickTouchMove", (const void*)icall_JoystickTouchMove);
        csx_register_internal_call("Joy.Api.Native::JoystickTouchUp", (const void*)icall_JoystickTouchUp);
        csx_register_internal_call("Joy.Api.Native::JoystickGetDirection", (const void*)icall_JoystickGetDirection);
        csx_register_internal_call("Joy.Api.Native::JoystickGetMagnitude", (const void*)icall_JoystickGetMagnitude);
        csx_register_internal_call("Joy.Api.Native::JoystickProcessEvent", (const void*)icall_JoystickProcessEvent);
        csx_register_internal_call("Joy.Api.Native::InputboxCreate", (const void*)icall_InputboxCreate);
        csx_register_internal_call("Joy.Api.Native::InputboxDestroy", (const void*)icall_InputboxDestroy);
        csx_register_internal_call("Joy.Api.Native::InputboxSetText", (const void*)icall_InputboxSetText);
        csx_register_internal_call("Joy.Api.Native::InputboxGetText", (const void*)icall_InputboxGetText);
        csx_register_internal_call("Joy.Api.Native::InputboxDraw", (const void*)icall_InputboxDraw);
        csx_register_internal_call("Joy.Api.Native::InputboxIsPressed", (const void*)icall_InputboxIsPressed);
        csx_register_internal_call("Joy.Api.Native::InputboxIsHovered", (const void*)icall_InputboxIsHovered);
        csx_register_internal_call("Joy.Api.Native::InputboxFocus", (const void*)icall_InputboxFocus);
        csx_register_internal_call("Joy.Api.Native::InputboxDefocus", (const void*)icall_InputboxDefocus);
        csx_register_internal_call("Joy.Api.Native::InputboxBlur", (const void*)icall_InputboxBlur);
        csx_register_internal_call("Joy.Api.Native::InputboxInsert", (const void*)icall_InputboxInsert);
        csx_register_internal_call("Joy.Api.Native::InputboxBackspace", (const void*)icall_InputboxBackspace);
        csx_register_internal_call("Joy.Api.Native::InputboxDelete", (const void*)icall_InputboxDelete);
        csx_register_internal_call("Joy.Api.Native::InputboxCursorLeft", (const void*)icall_InputboxCursorLeft);
        csx_register_internal_call("Joy.Api.Native::InputboxCursorRight", (const void*)icall_InputboxCursorRight);
        csx_register_internal_call("Joy.Api.Native::InputboxCursorHome", (const void*)icall_InputboxCursorHome);
        csx_register_internal_call("Joy.Api.Native::InputboxCursorEnd", (const void*)icall_InputboxCursorEnd);
        csx_register_internal_call("Joy.Api.Native::InputboxSelectLeft", (const void*)icall_InputboxSelectLeft);
        csx_register_internal_call("Joy.Api.Native::InputboxSelectRight", (const void*)icall_InputboxSelectRight);
        csx_register_internal_call("Joy.Api.Native::InputboxSelectHome", (const void*)icall_InputboxSelectHome);
        csx_register_internal_call("Joy.Api.Native::InputboxSelectEnd", (const void*)icall_InputboxSelectEnd);
        csx_register_internal_call("Joy.Api.Native::InputboxSelectAll", (const void*)icall_InputboxSelectAll);
        csx_register_internal_call("Joy.Api.Native::InputboxPaste", (const void*)icall_InputboxPaste);
        csx_register_internal_call("Joy.Api.Native::InputboxCopy", (const void*)icall_InputboxCopy);
        csx_register_internal_call("Joy.Api.Native::InputboxCut", (const void*)icall_InputboxCut);
        csx_register_internal_call("Joy.Api.Native::InputboxIsFocused", (const void*)icall_InputboxIsFocused);
        csx_register_internal_call("Joy.Api.Native::InputboxProcessEvent", (const void*)icall_InputboxProcessEvent);
        csx_register_internal_call("Joy.Api.Native::SliderCreate", (const void*)icall_SliderCreate);
        csx_register_internal_call("Joy.Api.Native::SliderDestroy", (const void*)icall_SliderDestroy);
        csx_register_internal_call("Joy.Api.Native::SliderSetValue", (const void*)icall_SliderSetValue);
        csx_register_internal_call("Joy.Api.Native::SliderGetValue", (const void*)icall_SliderGetValue);
        csx_register_internal_call("Joy.Api.Native::SliderSetColors", (const void*)icall_SliderSetColors);
        csx_register_internal_call("Joy.Api.Native::SliderSetRect", (const void*)icall_SliderSetRect);
        csx_register_internal_call("Joy.Api.Native::SliderSetRange", (const void*)icall_SliderSetRange);
        csx_register_internal_call("Joy.Api.Native::SliderDraw", (const void*)icall_SliderDraw);
        csx_register_internal_call("Joy.Api.Native::SliderIsPressed", (const void*)icall_SliderIsPressed);
        csx_register_internal_call("Joy.Api.Native::SliderSetPressed", (const void*)icall_SliderSetPressed);
        csx_register_internal_call("Joy.Api.Native::SliderDragMove", (const void*)icall_SliderDragMove);
        csx_register_internal_call("Joy.Api.Native::SliderIsHovered", (const void*)icall_SliderIsHovered);
        csx_register_internal_call("Joy.Api.Native::SliderSetHovered", (const void*)icall_SliderSetHovered);
        csx_register_internal_call("Joy.Api.Native::SliderProcessEvent", (const void*)icall_SliderProcessEvent);
        csx_register_internal_call("Joy.Api.Native::PopupCreate", (const void*)icall_PopupCreate);
        csx_register_internal_call("Joy.Api.Native::PopupDestroy", (const void*)icall_PopupDestroy);
        csx_register_internal_call("Joy.Api.Native::PopupSetTitle", (const void*)icall_PopupSetTitle);
        csx_register_internal_call("Joy.Api.Native::PopupSetContent", (const void*)icall_PopupSetContent);
        csx_register_internal_call("Joy.Api.Native::PopupSetPosition", (const void*)icall_PopupSetPosition);
        csx_register_internal_call("Joy.Api.Native::PopupSetVisible", (const void*)icall_PopupSetVisible);
        csx_register_internal_call("Joy.Api.Native::PopupSetCloseable", (const void*)icall_PopupSetCloseable);
        csx_register_internal_call("Joy.Api.Native::PopupDraw", (const void*)icall_PopupDraw);
        csx_register_internal_call("Joy.Api.Native::PopupIsCloseClicked", (const void*)icall_PopupIsCloseClicked);
        csx_register_internal_call("Joy.Api.Native::PopupIsTitleClicked", (const void*)icall_PopupIsTitleClicked);
        csx_register_internal_call("Joy.Api.Native::PopupDragMove", (const void*)icall_PopupDragMove);
        csx_register_internal_call("Joy.Api.Native::PopupIsInside", (const void*)icall_PopupIsInside);
        csx_register_internal_call("Joy.Api.Native::PopupProcessEvent", (const void*)icall_PopupProcessEvent);
        csx_register_internal_call("Joy.Api.Native::TooltipCreate", (const void*)icall_TooltipCreate);
        csx_register_internal_call("Joy.Api.Native::TooltipDestroy", (const void*)icall_TooltipDestroy);
        csx_register_internal_call("Joy.Api.Native::TooltipSetText", (const void*)icall_TooltipSetText);
        csx_register_internal_call("Joy.Api.Native::TooltipSetPosition", (const void*)icall_TooltipSetPosition);
        csx_register_internal_call("Joy.Api.Native::TooltipSetVisible", (const void*)icall_TooltipSetVisible);
        csx_register_internal_call("Joy.Api.Native::TooltipDraw", (const void*)icall_TooltipDraw);
        csx_register_internal_call("Joy.Api.Native::TooltipProcessEvent", (const void*)icall_TooltipProcessEvent);
        csx_register_internal_call("Joy.Api.Native::JuiCtxCreate", (const void*)icall_JuiCtxCreate);
        csx_register_internal_call("Joy.Api.Native::JuiCtxDestroy", (const void*)icall_JuiCtxDestroy);
        csx_register_internal_call("Joy.Api.Native::JuiBegin", (const void*)icall_JuiBegin);
        csx_register_internal_call("Joy.Api.Native::JuiEnd", (const void*)icall_JuiEnd);
        csx_register_internal_call("Joy.Api.Native::JuiInputMotion", (const void*)icall_JuiInputMotion);
        csx_register_internal_call("Joy.Api.Native::JuiInputDown", (const void*)icall_JuiInputDown);
        csx_register_internal_call("Joy.Api.Native::JuiInputUp", (const void*)icall_JuiInputUp);
        csx_register_internal_call("Joy.Api.Native::JuiInputWheel", (const void*)icall_JuiInputWheel);
        csx_register_internal_call("Joy.Api.Native::JuiInputKey", (const void*)icall_JuiInputKey);
        csx_register_internal_call("Joy.Api.Native::JuiGetMouse", (const void*)icall_JuiGetMouse);
        csx_register_internal_call("Joy.Api.Native::JuiIsDown", (const void*)icall_JuiIsDown);
        csx_register_internal_call("Joy.Api.Native::JuiIsPressed", (const void*)icall_JuiIsPressed);
        csx_register_internal_call("Joy.Api.Native::JuiIsReleased", (const void*)icall_JuiIsReleased);
        csx_register_internal_call("Joy.Api.Native::JuiTakeWheel", (const void*)icall_JuiTakeWheel);
        csx_register_internal_call("Joy.Api.Native::JuiIsShift", (const void*)icall_JuiIsShift);
        csx_register_internal_call("Joy.Api.Native::JuiIsCtrl", (const void*)icall_JuiIsCtrl);
        csx_register_internal_call("Joy.Api.Native::JuiPushClip", (const void*)icall_JuiPushClip);
        csx_register_internal_call("Joy.Api.Native::JuiPopClip", (const void*)icall_JuiPopClip);
        csx_register_internal_call("Joy.Api.Native::JuiResetClip", (const void*)icall_JuiResetClip);
        csx_register_internal_call("Joy.Api.Native::JuiHit", (const void*)icall_JuiHit);
        csx_register_internal_call("Joy.Api.Native::JuiFillRect", (const void*)icall_JuiFillRect);
        csx_register_internal_call("Joy.Api.Native::JuiStrokeRect", (const void*)icall_JuiStrokeRect);
        csx_register_internal_call("Joy.Api.Native::JuiLine", (const void*)icall_JuiLine);
        csx_register_internal_call("Joy.Api.Native::JuiText", (const void*)icall_JuiText);
        csx_register_internal_call("Joy.Api.Native::JuiTextMeasure", (const void*)icall_JuiTextMeasure);
        csx_register_internal_call("Joy.Api.Native::JuiTextCentered", (const void*)icall_JuiTextCentered);
        csx_register_internal_call("Joy.Api.Native::JuiPanelBegin", (const void*)icall_JuiPanelBegin);
        csx_register_internal_call("Joy.Api.Native::JuiPanelEnd", (const void*)icall_JuiPanelEnd);
        csx_register_internal_call("Joy.Api.Native::JuiPanelFrame", (const void*)icall_JuiPanelFrame);
        csx_register_internal_call("Joy.Api.Native::JuiScrollBegin", (const void*)icall_JuiScrollBegin);
        csx_register_internal_call("Joy.Api.Native::JuiScrollEnd", (const void*)icall_JuiScrollEnd);
        csx_register_internal_call("Joy.Api.Native::JuiScrollbar", (const void*)icall_JuiScrollbar);
        csx_register_internal_call("Joy.Api.Native::JuiScrollSetOffset", (const void*)icall_JuiScrollSetOffset);
        csx_register_internal_call("Joy.Api.Native::JuiButton", (const void*)icall_JuiButton);
        csx_register_internal_call("Joy.Api.Native::JuiCheckbox", (const void*)icall_JuiCheckbox);
        csx_register_internal_call("Joy.Api.Native::JuiSlider", (const void*)icall_JuiSlider);
        csx_register_internal_call("Joy.Api.Native::JtilemapLoadFileJson", (const void*)icall_JtilemapLoadFileJson);
        csx_register_internal_call("Joy.Api.Native::JtilemapDestroy", (const void*)icall_JtilemapDestroy);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetWidth", (const void*)icall_JtilemapGetWidth);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetHeight", (const void*)icall_JtilemapGetHeight);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetTilewidth", (const void*)icall_JtilemapGetTilewidth);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetTileheight", (const void*)icall_JtilemapGetTileheight);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetTileImage", (const void*)icall_JtilemapGetTileImage);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetTileDefSize", (const void*)icall_JtilemapGetTileDefSize);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetAnimTileid", (const void*)icall_JtilemapGetAnimTileid);
        csx_register_internal_call("Joy.Api.Native::JtilemapFindTileLayer", (const void*)icall_JtilemapFindTileLayer);
        csx_register_internal_call("Joy.Api.Native::JtilemapFindObjectLayer", (const void*)icall_JtilemapFindObjectLayer);
        csx_register_internal_call("Joy.Api.Native::JtilemapGetTile", (const void*)icall_JtilemapGetTile);
        csx_register_internal_call("Joy.Api.Native::JtilemapRenderAll", (const void*)icall_JtilemapRenderAll);
        csx_register_internal_call("Joy.Api.Native::JtilemapRenderTiles", (const void*)icall_JtilemapRenderTiles);
        csx_register_internal_call("Joy.Api.Native::JtilemapRenderSetTilePx", (const void*)icall_JtilemapRenderSetTilePx);
        csx_register_internal_call("Joy.Api.Native::JtilemapRenderLayer", (const void*)icall_JtilemapRenderLayer);
        csx_register_internal_call("Joy.Api.Native::JtilemapRenderDestroy", (const void*)icall_JtilemapRenderDestroy);
        csx_register_internal_call("Joy.Api.Native::KcpserverCreate", (const void*)icall_KcpserverCreate);
        csx_register_internal_call("Joy.Api.Native::KcpserverDestroy", (const void*)icall_KcpserverDestroy);
        csx_register_internal_call("Joy.Api.Native::KcpserverSend", (const void*)icall_KcpserverSend);
        csx_register_internal_call("Joy.Api.Native::KcpserverBroadcast", (const void*)icall_KcpserverBroadcast);
        csx_register_internal_call("Joy.Api.Native::KcpserverOffline", (const void*)icall_KcpserverOffline);
        csx_register_internal_call("Joy.Api.Native::KcpserverUpdate", (const void*)icall_KcpserverUpdate);
        csx_register_internal_call("Joy.Api.Native::KcpserverConnectionCount", (const void*)icall_KcpserverConnectionCount);
        csx_register_internal_call("Joy.Api.Native::KcpserverPollMessage", (const void*)icall_KcpserverPollMessage);
        csx_register_internal_call("Joy.Api.Native::KcpclientCreate", (const void*)icall_KcpclientCreate);
        csx_register_internal_call("Joy.Api.Native::KcpclientDestroy", (const void*)icall_KcpclientDestroy);
        csx_register_internal_call("Joy.Api.Native::KcpclientSend", (const void*)icall_KcpclientSend);
        csx_register_internal_call("Joy.Api.Native::KcpclientUpdate", (const void*)icall_KcpclientUpdate);
        csx_register_internal_call("Joy.Api.Native::KcpclientPollMessage", (const void*)icall_KcpclientPollMessage);
        csx_register_internal_call("Joy.Api.Native::TcpserverCreate", (const void*)icall_TcpserverCreate);
        csx_register_internal_call("Joy.Api.Native::TcpserverDestroy", (const void*)icall_TcpserverDestroy);
        csx_register_internal_call("Joy.Api.Native::TcpserverSend", (const void*)icall_TcpserverSend);
        csx_register_internal_call("Joy.Api.Native::TcpserverBroadcast", (const void*)icall_TcpserverBroadcast);
        csx_register_internal_call("Joy.Api.Native::TcpserverOffline", (const void*)icall_TcpserverOffline);
        csx_register_internal_call("Joy.Api.Native::TcpserverUpdate", (const void*)icall_TcpserverUpdate);
        csx_register_internal_call("Joy.Api.Native::TcpserverConnectionCount", (const void*)icall_TcpserverConnectionCount);
        csx_register_internal_call("Joy.Api.Native::TcpserverPollMessage", (const void*)icall_TcpserverPollMessage);
        csx_register_internal_call("Joy.Api.Native::TcpclientCreate", (const void*)icall_TcpclientCreate);
        csx_register_internal_call("Joy.Api.Native::TcpclientDestroy", (const void*)icall_TcpclientDestroy);
        csx_register_internal_call("Joy.Api.Native::TcpclientSend", (const void*)icall_TcpclientSend);
        csx_register_internal_call("Joy.Api.Native::TcpclientUpdate", (const void*)icall_TcpclientUpdate);
        csx_register_internal_call("Joy.Api.Native::TcpclientPollMessage", (const void*)icall_TcpclientPollMessage);
        csx_register_internal_call("Joy.Api.Native::WsnetserverCreate", (const void*)icall_WsnetserverCreate);
        csx_register_internal_call("Joy.Api.Native::WsnetserverDestroy", (const void*)icall_WsnetserverDestroy);
        csx_register_internal_call("Joy.Api.Native::WsnetserverSend", (const void*)icall_WsnetserverSend);
        csx_register_internal_call("Joy.Api.Native::WsnetserverBroadcast", (const void*)icall_WsnetserverBroadcast);
        csx_register_internal_call("Joy.Api.Native::WsnetserverOffline", (const void*)icall_WsnetserverOffline);
        csx_register_internal_call("Joy.Api.Native::WsnetserverUpdate", (const void*)icall_WsnetserverUpdate);
        csx_register_internal_call("Joy.Api.Native::WsnetserverConnectionCount", (const void*)icall_WsnetserverConnectionCount);
        csx_register_internal_call("Joy.Api.Native::WsnetserverPollMessage", (const void*)icall_WsnetserverPollMessage);
        csx_register_internal_call("Joy.Api.Native::WsnetclientCreate", (const void*)icall_WsnetclientCreate);
        csx_register_internal_call("Joy.Api.Native::WsnetclientDestroy", (const void*)icall_WsnetclientDestroy);
        csx_register_internal_call("Joy.Api.Native::WsnetclientSend", (const void*)icall_WsnetclientSend);
        csx_register_internal_call("Joy.Api.Native::WsnetclientUpdate", (const void*)icall_WsnetclientUpdate);
        csx_register_internal_call("Joy.Api.Native::WsnetclientPollMessage", (const void*)icall_WsnetclientPollMessage);
        csx_register_internal_call("Joy.Api.Native::NetclientCreate", (const void*)icall_NetclientCreate);
        csx_register_internal_call("Joy.Api.Native::NetclientDestroy", (const void*)icall_NetclientDestroy);
        csx_register_internal_call("Joy.Api.Native::NetclientSend", (const void*)icall_NetclientSend);
        csx_register_internal_call("Joy.Api.Native::NetclientUpdate", (const void*)icall_NetclientUpdate);
        csx_register_internal_call("Joy.Api.Native::NetclientPollMessage", (const void*)icall_NetclientPollMessage);
        csx_register_internal_call("Joy.Api.Native::NetclientGetType", (const void*)icall_NetclientGetType);
        csx_register_internal_call("Joy.Api.Native::NetserverCreate", (const void*)icall_NetserverCreate);
        csx_register_internal_call("Joy.Api.Native::NetserverDestroy", (const void*)icall_NetserverDestroy);
        csx_register_internal_call("Joy.Api.Native::NetserverSend", (const void*)icall_NetserverSend);
        csx_register_internal_call("Joy.Api.Native::NetserverBroadcast", (const void*)icall_NetserverBroadcast);
        csx_register_internal_call("Joy.Api.Native::NetserverOffline", (const void*)icall_NetserverOffline);
        csx_register_internal_call("Joy.Api.Native::NetserverUpdate", (const void*)icall_NetserverUpdate);
        csx_register_internal_call("Joy.Api.Native::NetserverConnectionCount", (const void*)icall_NetserverConnectionCount);
        csx_register_internal_call("Joy.Api.Native::NetserverPollMessage", (const void*)icall_NetserverPollMessage);
        csx_register_internal_call("Joy.Api.Native::NetserverGetType", (const void*)icall_NetserverGetType);
        csx_register_internal_call("Joy.Api.Native::NetmessageFreeData", (const void*)icall_NetmessageFreeData);
        csx_register_internal_call("Joy.Api.Native::SceneNodeCreate", (const void*)icall_SceneNodeCreate);
        csx_register_internal_call("Joy.Api.Native::SceneNodeDestroy", (const void*)icall_SceneNodeDestroy);
        csx_register_internal_call("Joy.Api.Native::SceneNodeAddChild", (const void*)icall_SceneNodeAddChild);
        csx_register_internal_call("Joy.Api.Native::SceneNodeRemoveChild", (const void*)icall_SceneNodeRemoveChild);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetParent", (const void*)icall_SceneNodeGetParent);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetFirstChild", (const void*)icall_SceneNodeGetFirstChild);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetNextSibling", (const void*)icall_SceneNodeGetNextSibling);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetChildCount", (const void*)icall_SceneNodeGetChildCount);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetPosition", (const void*)icall_SceneNodeSetPosition);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetPosition", (const void*)icall_SceneNodeGetPosition);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetWorldPosition", (const void*)icall_SceneNodeSetWorldPosition);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetWorldPosition", (const void*)icall_SceneNodeGetWorldPosition);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetRotation", (const void*)icall_SceneNodeSetRotation);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetRotation", (const void*)icall_SceneNodeGetRotation);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetScale", (const void*)icall_SceneNodeSetScale);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetScale", (const void*)icall_SceneNodeGetScale);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetZorder", (const void*)icall_SceneNodeSetZorder);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetZorder", (const void*)icall_SceneNodeGetZorder);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetUserdata", (const void*)icall_SceneNodeSetUserdata);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetUserdata", (const void*)icall_SceneNodeGetUserdata);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetName", (const void*)icall_SceneNodeSetName);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetName", (const void*)icall_SceneNodeGetName);
        csx_register_internal_call("Joy.Api.Native::SceneNodeSetTag", (const void*)icall_SceneNodeSetTag);
        csx_register_internal_call("Joy.Api.Native::SceneNodeGetTag", (const void*)icall_SceneNodeGetTag);
        csx_register_internal_call("Joy.Api.Native::SceneFindNodeByName", (const void*)icall_SceneFindNodeByName);
        csx_register_internal_call("Joy.Api.Native::SceneFindNodeByNameDeep", (const void*)icall_SceneFindNodeByNameDeep);
        csx_register_internal_call("Joy.Api.Native::SceneNodeHandleEvent", (const void*)icall_SceneNodeHandleEvent);
        csx_register_internal_call("Joy.Api.Native::SceneNodeUpdate", (const void*)icall_SceneNodeUpdate);
        csx_register_internal_call("Joy.Api.Native::SceneNodeRender", (const void*)icall_SceneNodeRender);
        csx_register_internal_call("Joy.Api.Native::SceneCreate", (const void*)icall_SceneCreate);
        csx_register_internal_call("Joy.Api.Native::SceneDestroy", (const void*)icall_SceneDestroy);
        csx_register_internal_call("Joy.Api.Native::SceneAddRootNode", (const void*)icall_SceneAddRootNode);
        csx_register_internal_call("Joy.Api.Native::SceneRemoveRootNode", (const void*)icall_SceneRemoveRootNode);
        csx_register_internal_call("Joy.Api.Native::SceneGetRootCount", (const void*)icall_SceneGetRootCount);
        csx_register_internal_call("Joy.Api.Native::SceneGetRootAt", (const void*)icall_SceneGetRootAt);
        csx_register_internal_call("Joy.Api.Native::SceneUpdate", (const void*)icall_SceneUpdate);
        csx_register_internal_call("Joy.Api.Native::SceneRender", (const void*)icall_SceneRender);
        csx_register_internal_call("Joy.Api.Native::SceneHandleEvent", (const void*)icall_SceneHandleEvent);
        csx_register_internal_call("Joy.Api.Native::SceneSetPopupNode", (const void*)icall_SceneSetPopupNode);
        csx_register_internal_call("Joy.Api.Native::SceneGetPopupNode", (const void*)icall_SceneGetPopupNode);
        csx_register_internal_call("Joy.Api.Native::SceneSetUserdata", (const void*)icall_SceneSetUserdata);
        csx_register_internal_call("Joy.Api.Native::SceneGetUserdata", (const void*)icall_SceneGetUserdata);
        csx_register_internal_call("Joy.Api.Native::SceneGetName", (const void*)icall_SceneGetName);
        csx_register_internal_call("Joy.Api.Native::SceneManagerCreate", (const void*)icall_SceneManagerCreate);
        csx_register_internal_call("Joy.Api.Native::SceneManagerDestroy", (const void*)icall_SceneManagerDestroy);
        csx_register_internal_call("Joy.Api.Native::SceneManagerPush", (const void*)icall_SceneManagerPush);
        csx_register_internal_call("Joy.Api.Native::SceneManagerReplace", (const void*)icall_SceneManagerReplace);
        csx_register_internal_call("Joy.Api.Native::SceneManagerPop", (const void*)icall_SceneManagerPop);
        csx_register_internal_call("Joy.Api.Native::SceneManagerUpdate", (const void*)icall_SceneManagerUpdate);
        csx_register_internal_call("Joy.Api.Native::SceneManagerRender", (const void*)icall_SceneManagerRender);
        csx_register_internal_call("Joy.Api.Native::SceneManagerHandleEvent", (const void*)icall_SceneManagerHandleEvent);
        csx_register_internal_call("Joy.Api.Native::SceneManagerGetCurrent", (const void*)icall_SceneManagerGetCurrent);
        csx_register_internal_call("Joy.Api.Native::SceneManagerGetCount", (const void*)icall_SceneManagerGetCount);
        csx_register_internal_call("Joy.Api.Native::JparticleCfgDefault", (const void*)icall_JparticleCfgDefault);
        csx_register_internal_call("Joy.Api.Native::JparticleCreate", (const void*)icall_JparticleCreate);
        csx_register_internal_call("Joy.Api.Native::JparticleDestroy", (const void*)icall_JparticleDestroy);
        csx_register_internal_call("Joy.Api.Native::JparticleSetPosition", (const void*)icall_JparticleSetPosition);
        csx_register_internal_call("Joy.Api.Native::JparticleEmit", (const void*)icall_JparticleEmit);
        csx_register_internal_call("Joy.Api.Native::JparticleClear", (const void*)icall_JparticleClear);
        csx_register_internal_call("Joy.Api.Native::JparticleUpdate", (const void*)icall_JparticleUpdate);
        csx_register_internal_call("Joy.Api.Native::JparticleRender", (const void*)icall_JparticleRender);
        csx_register_internal_call("Joy.Api.Native::JparticleCount", (const void*)icall_JparticleCount);
        csx_register_internal_call("Joy.Api.Native::JparticleIsActive", (const void*)icall_JparticleIsActive);
        csx_register_internal_call("Joy.Api.Native::JlightSysCreate", (const void*)icall_JlightSysCreate);
        csx_register_internal_call("Joy.Api.Native::JlightSysDestroy", (const void*)icall_JlightSysDestroy);
        csx_register_internal_call("Joy.Api.Native::JlightSysResize", (const void*)icall_JlightSysResize);
        csx_register_internal_call("Joy.Api.Native::JlightAdd", (const void*)icall_JlightAdd);
        csx_register_internal_call("Joy.Api.Native::JlightRemove", (const void*)icall_JlightRemove);
        csx_register_internal_call("Joy.Api.Native::JlightSet", (const void*)icall_JlightSet);
        csx_register_internal_call("Joy.Api.Native::JlightClear", (const void*)icall_JlightClear);
        csx_register_internal_call("Joy.Api.Native::JlightAddOccluder", (const void*)icall_JlightAddOccluder);
        csx_register_internal_call("Joy.Api.Native::JlightClearOccluders", (const void*)icall_JlightClearOccluders);
        csx_register_internal_call("Joy.Api.Native::JlightSetAmbient", (const void*)icall_JlightSetAmbient);
        csx_register_internal_call("Joy.Api.Native::JlightRender", (const void*)icall_JlightRender);
        csx_register_internal_call("Joy.Api.Native::AudioOpenDevice", (const void*)icall_AudioOpenDevice);
        csx_register_internal_call("Joy.Api.Native::AudioCloseDevice", (const void*)icall_AudioCloseDevice);
        csx_register_internal_call("Joy.Api.Native::AudioCreateWav", (const void*)icall_AudioCreateWav);
        csx_register_internal_call("Joy.Api.Native::AudioCreateMp3", (const void*)icall_AudioCreateMp3);
        csx_register_internal_call("Joy.Api.Native::AudioCreateFlac", (const void*)icall_AudioCreateFlac);
        csx_register_internal_call("Joy.Api.Native::AudioCreateOgg", (const void*)icall_AudioCreateOgg);
        csx_register_internal_call("Joy.Api.Native::AudioShotCreate", (const void*)icall_AudioShotCreate);
        csx_register_internal_call("Joy.Api.Native::AudioShotCreateMp3", (const void*)icall_AudioShotCreateMp3);
        csx_register_internal_call("Joy.Api.Native::AudioShotCreateFlac", (const void*)icall_AudioShotCreateFlac);
        csx_register_internal_call("Joy.Api.Native::AudioShotCreateOgg", (const void*)icall_AudioShotCreateOgg);
        csx_register_internal_call("Joy.Api.Native::AudioShotPlay", (const void*)icall_AudioShotPlay);
        csx_register_internal_call("Joy.Api.Native::AudioShotSetGain", (const void*)icall_AudioShotSetGain);
        csx_register_internal_call("Joy.Api.Native::AudioShotDestroy", (const void*)icall_AudioShotDestroy);
        csx_register_internal_call("Joy.Api.Native::AudioBgmCreate", (const void*)icall_AudioBgmCreate);
        csx_register_internal_call("Joy.Api.Native::AudioBgmCreateMp3", (const void*)icall_AudioBgmCreateMp3);
        csx_register_internal_call("Joy.Api.Native::AudioBgmCreateFlac", (const void*)icall_AudioBgmCreateFlac);
        csx_register_internal_call("Joy.Api.Native::AudioBgmCreateOgg", (const void*)icall_AudioBgmCreateOgg);
        csx_register_internal_call("Joy.Api.Native::AudioBgmStop", (const void*)icall_AudioBgmStop);
        csx_register_internal_call("Joy.Api.Native::AudioBgmSetGain", (const void*)icall_AudioBgmSetGain);
        csx_register_internal_call("Joy.Api.Native::AudioBgmDestroy", (const void*)icall_AudioBgmDestroy);
        csx_register_internal_call("Joy.Api.Native::Box2dCreateWorld", (const void*)icall_Box2dCreateWorld);
        csx_register_internal_call("Joy.Api.Native::Box2dClearWorld", (const void*)icall_Box2dClearWorld);
        csx_register_internal_call("Joy.Api.Native::Box2dDestroyWorld", (const void*)icall_Box2dDestroyWorld);
        csx_register_internal_call("Joy.Api.Native::Box2dStep", (const void*)icall_Box2dStep);
        csx_register_internal_call("Joy.Api.Native::Box2dCreateBody", (const void*)icall_Box2dCreateBody);
        csx_register_internal_call("Joy.Api.Native::Box2dDestroyBody", (const void*)icall_Box2dDestroyBody);
        csx_register_internal_call("Joy.Api.Native::Box2dCreateJoint", (const void*)icall_Box2dCreateJoint);
        csx_register_internal_call("Joy.Api.Native::ImageDrawRect", (const void*)icall_ImageDrawRect);
        csx_register_internal_call("Joy.Api.Native::JoyR3dMeshDestroyOne", (const void*)icall_JoyR3dMeshDestroyOne);
        csx_register_internal_call("Joy.Api.Native::JoyInputFeedKey", (const void*)icall_JoyInputFeedKey);
        csx_register_internal_call("Joy.Api.Native::JoyInputFeedMouseMove", (const void*)icall_JoyInputFeedMouseMove);
        csx_register_internal_call("Joy.Api.Native::JoyInputFeedMouseButton", (const void*)icall_JoyInputFeedMouseButton);
        csx_register_internal_call("Joy.Api.Native::JoyInputFeedWheel", (const void*)icall_JoyInputFeedWheel);
        csx_register_internal_call("Joy.Api.Native::JoyInputEndFrame", (const void*)icall_JoyInputEndFrame);
        csx_register_internal_call("Joy.Api.Native::JoyInputReset", (const void*)icall_JoyInputReset);
        csx_register_internal_call("Joy.Api.Native::JoyInputIsKeyDown", (const void*)icall_JoyInputIsKeyDown);
        csx_register_internal_call("Joy.Api.Native::JoyInputIsMouseButtonDown", (const void*)icall_JoyInputIsMouseButtonDown);
        csx_register_internal_call("Joy.Api.Native::JoyInputGetMouseX", (const void*)icall_JoyInputGetMouseX);
        csx_register_internal_call("Joy.Api.Native::JoyInputGetMouseY", (const void*)icall_JoyInputGetMouseY);
        csx_register_internal_call("Joy.Api.Native::JoyInputGetWheel", (const void*)icall_JoyInputGetWheel);
        csx_register_internal_call("Joy.Api.Native::JoyInputWasKeyPressed", (const void*)icall_JoyInputWasKeyPressed);
        csx_register_internal_call("Joy.Api.Native::JoyInputWasKeyReleased", (const void*)icall_JoyInputWasKeyReleased);
        csx_register_internal_call("Joy.Api.Native::JmathFpFromFloat", (const void*)icall_JmathFpFromFloat);
        csx_register_internal_call("Joy.Api.Native::JmathFpToFloat", (const void*)icall_JmathFpToFloat);
        csx_register_internal_call("Joy.Api.Native::JmathFpFromUint", (const void*)icall_JmathFpFromUint);
        csx_register_internal_call("Joy.Api.Native::JmathFpFromInt", (const void*)icall_JmathFpFromInt);
        csx_register_internal_call("Joy.Api.Native::JmathFpFromFraction", (const void*)icall_JmathFpFromFraction);
        csx_register_internal_call("Joy.Api.Native::JmathFpMinValue", (const void*)icall_JmathFpMinValue);
        csx_register_internal_call("Joy.Api.Native::JmathFpMaxValue", (const void*)icall_JmathFpMaxValue);
        csx_register_internal_call("Joy.Api.Native::JmathFpAdd", (const void*)icall_JmathFpAdd);
        csx_register_internal_call("Joy.Api.Native::JmathFpSub", (const void*)icall_JmathFpSub);
        csx_register_internal_call("Joy.Api.Native::JmathFpZero", (const void*)icall_JmathFpZero);
        csx_register_internal_call("Joy.Api.Native::JmathFpHalf", (const void*)icall_JmathFpHalf);
        csx_register_internal_call("Joy.Api.Native::JmathFpOne", (const void*)icall_JmathFpOne);
        csx_register_internal_call("Joy.Api.Native::JmathFpPi", (const void*)icall_JmathFpPi);
        csx_register_internal_call("Joy.Api.Native::JmathFpMax", (const void*)icall_JmathFpMax);
        csx_register_internal_call("Joy.Api.Native::JmathFpMin", (const void*)icall_JmathFpMin);
        csx_register_internal_call("Joy.Api.Native::JmathFpPow2", (const void*)icall_JmathFpPow2);
        csx_register_internal_call("Joy.Api.Native::JmathFpSign", (const void*)icall_JmathFpSign);
        csx_register_internal_call("Joy.Api.Native::JmathFpClamp", (const void*)icall_JmathFpClamp);
        csx_register_internal_call("Joy.Api.Native::JmathFpLerp", (const void*)icall_JmathFpLerp);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fNegateX", (const void*)icall_JmathVec2fNegateX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fNegateY", (const void*)icall_JmathVec2fNegateY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fDot", (const void*)icall_JmathVec2fDot);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fCross", (const void*)icall_JmathVec2fCross);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fCross2X", (const void*)icall_JmathVec2fCross2X);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fCross2Y", (const void*)icall_JmathVec2fCross2Y);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fCross3X", (const void*)icall_JmathVec2fCross3X);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fCross3Y", (const void*)icall_JmathVec2fCross3Y);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fAddX", (const void*)icall_JmathVec2fAddX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fAddY", (const void*)icall_JmathVec2fAddY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fSubX", (const void*)icall_JmathVec2fSubX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fSubY", (const void*)icall_JmathVec2fSubY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fScaleX", (const void*)icall_JmathVec2fScaleX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fScaleY", (const void*)icall_JmathVec2fScaleY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fAbsX", (const void*)icall_JmathVec2fAbsX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fAbsY", (const void*)icall_JmathVec2fAbsY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fLengthSquared", (const void*)icall_JmathVec2fLengthSquared);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fLength", (const void*)icall_JmathVec2fLength);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fNormalizeX", (const void*)icall_JmathVec2fNormalizeX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fNormalizeY", (const void*)icall_JmathVec2fNormalizeY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fNormalX", (const void*)icall_JmathVec2fNormalX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fNormalY", (const void*)icall_JmathVec2fNormalY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fRotateX", (const void*)icall_JmathVec2fRotateX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fRotateY", (const void*)icall_JmathVec2fRotateY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fLerpX", (const void*)icall_JmathVec2fLerpX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fLerpY", (const void*)icall_JmathVec2fLerpY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2fDistance", (const void*)icall_JmathVec2fDistance);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fNegateX", (const void*)icall_JmathVec3fNegateX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fNegateY", (const void*)icall_JmathVec3fNegateY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fNegateZ", (const void*)icall_JmathVec3fNegateZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fAddX", (const void*)icall_JmathVec3fAddX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fAddY", (const void*)icall_JmathVec3fAddY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fAddZ", (const void*)icall_JmathVec3fAddZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fSubX", (const void*)icall_JmathVec3fSubX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fSubY", (const void*)icall_JmathVec3fSubY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fSubZ", (const void*)icall_JmathVec3fSubZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fScaleX", (const void*)icall_JmathVec3fScaleX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fScaleY", (const void*)icall_JmathVec3fScaleY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fScaleZ", (const void*)icall_JmathVec3fScaleZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fAbsX", (const void*)icall_JmathVec3fAbsX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fAbsY", (const void*)icall_JmathVec3fAbsY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fAbsZ", (const void*)icall_JmathVec3fAbsZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fDot", (const void*)icall_JmathVec3fDot);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fCrossX", (const void*)icall_JmathVec3fCrossX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fCrossY", (const void*)icall_JmathVec3fCrossY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fCrossZ", (const void*)icall_JmathVec3fCrossZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fSquareLength", (const void*)icall_JmathVec3fSquareLength);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fLength", (const void*)icall_JmathVec3fLength);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fNormalizeX", (const void*)icall_JmathVec3fNormalizeX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fNormalizeY", (const void*)icall_JmathVec3fNormalizeY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fNormalizeZ", (const void*)icall_JmathVec3fNormalizeZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fLerpX", (const void*)icall_JmathVec3fLerpX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fLerpY", (const void*)icall_JmathVec3fLerpY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fLerpZ", (const void*)icall_JmathVec3fLerpZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3fDistance", (const void*)icall_JmathVec3fDistance);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fMulVec2fX", (const void*)icall_JmathMat22fMulVec2fX);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fMulVec2fY", (const void*)icall_JmathMat22fMulVec2fY);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fRotateCol1X", (const void*)icall_JmathMat22fRotateCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fRotateCol1Y", (const void*)icall_JmathMat22fRotateCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fRotateCol2X", (const void*)icall_JmathMat22fRotateCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fRotateCol2Y", (const void*)icall_JmathMat22fRotateCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fTransposeCol1X", (const void*)icall_JmathMat22fTransposeCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fTransposeCol1Y", (const void*)icall_JmathMat22fTransposeCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fTransposeCol2X", (const void*)icall_JmathMat22fTransposeCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fTransposeCol2Y", (const void*)icall_JmathMat22fTransposeCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fInvertCol1X", (const void*)icall_JmathMat22fInvertCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fInvertCol1Y", (const void*)icall_JmathMat22fInvertCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fInvertCol2X", (const void*)icall_JmathMat22fInvertCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fInvertCol2Y", (const void*)icall_JmathMat22fInvertCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAddCol1X", (const void*)icall_JmathMat22fAddCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAddCol1Y", (const void*)icall_JmathMat22fAddCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAddCol2X", (const void*)icall_JmathMat22fAddCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAddCol2Y", (const void*)icall_JmathMat22fAddCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fMulCol1X", (const void*)icall_JmathMat22fMulCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fMulCol1Y", (const void*)icall_JmathMat22fMulCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fMulCol2X", (const void*)icall_JmathMat22fMulCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fMulCol2Y", (const void*)icall_JmathMat22fMulCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAbsCol1X", (const void*)icall_JmathMat22fAbsCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAbsCol1Y", (const void*)icall_JmathMat22fAbsCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAbsCol2X", (const void*)icall_JmathMat22fAbsCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22fAbsCol2Y", (const void*)icall_JmathMat22fAbsCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathFtFromFloat", (const void*)icall_JmathFtFromFloat);
        csx_register_internal_call("Joy.Api.Native::JmathFtToFloat", (const void*)icall_JmathFtToFloat);
        csx_register_internal_call("Joy.Api.Native::JmathFtMinValue", (const void*)icall_JmathFtMinValue);
        csx_register_internal_call("Joy.Api.Native::JmathFtMaxValue", (const void*)icall_JmathFtMaxValue);
        csx_register_internal_call("Joy.Api.Native::JmathFtAdd", (const void*)icall_JmathFtAdd);
        csx_register_internal_call("Joy.Api.Native::JmathFtSub", (const void*)icall_JmathFtSub);
        csx_register_internal_call("Joy.Api.Native::JmathFtMul", (const void*)icall_JmathFtMul);
        csx_register_internal_call("Joy.Api.Native::JmathFtDiv", (const void*)icall_JmathFtDiv);
        csx_register_internal_call("Joy.Api.Native::JmathFtAbs", (const void*)icall_JmathFtAbs);
        csx_register_internal_call("Joy.Api.Native::JmathFtSqrt", (const void*)icall_JmathFtSqrt);
        csx_register_internal_call("Joy.Api.Native::JmathFtSin", (const void*)icall_JmathFtSin);
        csx_register_internal_call("Joy.Api.Native::JmathFtCos", (const void*)icall_JmathFtCos);
        csx_register_internal_call("Joy.Api.Native::JmathFtAtan2", (const void*)icall_JmathFtAtan2);
        csx_register_internal_call("Joy.Api.Native::JmathFtZero", (const void*)icall_JmathFtZero);
        csx_register_internal_call("Joy.Api.Native::JmathFtHalf", (const void*)icall_JmathFtHalf);
        csx_register_internal_call("Joy.Api.Native::JmathFtOne", (const void*)icall_JmathFtOne);
        csx_register_internal_call("Joy.Api.Native::JmathFtPi", (const void*)icall_JmathFtPi);
        csx_register_internal_call("Joy.Api.Native::JmathFtMax", (const void*)icall_JmathFtMax);
        csx_register_internal_call("Joy.Api.Native::JmathFtMin", (const void*)icall_JmathFtMin);
        csx_register_internal_call("Joy.Api.Native::JmathFtPow2", (const void*)icall_JmathFtPow2);
        csx_register_internal_call("Joy.Api.Native::JmathFtSign", (const void*)icall_JmathFtSign);
        csx_register_internal_call("Joy.Api.Native::JmathFtClamp", (const void*)icall_JmathFtClamp);
        csx_register_internal_call("Joy.Api.Native::JmathFtLerp", (const void*)icall_JmathFtLerp);
        csx_register_internal_call("Joy.Api.Native::JmathVec2NegateX", (const void*)icall_JmathVec2NegateX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2NegateY", (const void*)icall_JmathVec2NegateY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Negate", (const void*)icall_JmathVec2Negate);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Dot", (const void*)icall_JmathVec2Dot);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross", (const void*)icall_JmathVec2Cross);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross2X", (const void*)icall_JmathVec2Cross2X);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross2Y", (const void*)icall_JmathVec2Cross2Y);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross2", (const void*)icall_JmathVec2Cross2);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross3X", (const void*)icall_JmathVec2Cross3X);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross3Y", (const void*)icall_JmathVec2Cross3Y);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Cross3", (const void*)icall_JmathVec2Cross3);
        csx_register_internal_call("Joy.Api.Native::JmathVec2AddX", (const void*)icall_JmathVec2AddX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2AddY", (const void*)icall_JmathVec2AddY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Add", (const void*)icall_JmathVec2Add);
        csx_register_internal_call("Joy.Api.Native::JmathVec2SubX", (const void*)icall_JmathVec2SubX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2SubY", (const void*)icall_JmathVec2SubY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Sub", (const void*)icall_JmathVec2Sub);
        csx_register_internal_call("Joy.Api.Native::JmathVec2ScaleX", (const void*)icall_JmathVec2ScaleX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2ScaleY", (const void*)icall_JmathVec2ScaleY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Scale", (const void*)icall_JmathVec2Scale);
        csx_register_internal_call("Joy.Api.Native::JmathVec2AbsX", (const void*)icall_JmathVec2AbsX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2AbsY", (const void*)icall_JmathVec2AbsY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Abs", (const void*)icall_JmathVec2Abs);
        csx_register_internal_call("Joy.Api.Native::JmathVec2LengthSquared", (const void*)icall_JmathVec2LengthSquared);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Length", (const void*)icall_JmathVec2Length);
        csx_register_internal_call("Joy.Api.Native::JmathVec2NormalizeX", (const void*)icall_JmathVec2NormalizeX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2NormalizeY", (const void*)icall_JmathVec2NormalizeY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Normalize", (const void*)icall_JmathVec2Normalize);
        csx_register_internal_call("Joy.Api.Native::JmathVec2NormalX", (const void*)icall_JmathVec2NormalX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2NormalY", (const void*)icall_JmathVec2NormalY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Normal", (const void*)icall_JmathVec2Normal);
        csx_register_internal_call("Joy.Api.Native::JmathVec2RotateX", (const void*)icall_JmathVec2RotateX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2RotateY", (const void*)icall_JmathVec2RotateY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Rotate", (const void*)icall_JmathVec2Rotate);
        csx_register_internal_call("Joy.Api.Native::JmathVec2LerpX", (const void*)icall_JmathVec2LerpX);
        csx_register_internal_call("Joy.Api.Native::JmathVec2LerpY", (const void*)icall_JmathVec2LerpY);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Lerp", (const void*)icall_JmathVec2Lerp);
        csx_register_internal_call("Joy.Api.Native::JmathVec2Distance", (const void*)icall_JmathVec2Distance);
        csx_register_internal_call("Joy.Api.Native::JmathVec3NegateX", (const void*)icall_JmathVec3NegateX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3NegateY", (const void*)icall_JmathVec3NegateY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3NegateZ", (const void*)icall_JmathVec3NegateZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3AddX", (const void*)icall_JmathVec3AddX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3AddY", (const void*)icall_JmathVec3AddY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3AddZ", (const void*)icall_JmathVec3AddZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3SubX", (const void*)icall_JmathVec3SubX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3SubY", (const void*)icall_JmathVec3SubY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3SubZ", (const void*)icall_JmathVec3SubZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3ScaleX", (const void*)icall_JmathVec3ScaleX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3ScaleY", (const void*)icall_JmathVec3ScaleY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3ScaleZ", (const void*)icall_JmathVec3ScaleZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3AbsX", (const void*)icall_JmathVec3AbsX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3AbsY", (const void*)icall_JmathVec3AbsY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3AbsZ", (const void*)icall_JmathVec3AbsZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3Dot", (const void*)icall_JmathVec3Dot);
        csx_register_internal_call("Joy.Api.Native::JmathVec3CrossX", (const void*)icall_JmathVec3CrossX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3CrossY", (const void*)icall_JmathVec3CrossY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3CrossZ", (const void*)icall_JmathVec3CrossZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3SquareLength", (const void*)icall_JmathVec3SquareLength);
        csx_register_internal_call("Joy.Api.Native::JmathVec3Length", (const void*)icall_JmathVec3Length);
        csx_register_internal_call("Joy.Api.Native::JmathVec3NormalizeX", (const void*)icall_JmathVec3NormalizeX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3NormalizeY", (const void*)icall_JmathVec3NormalizeY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3NormalizeZ", (const void*)icall_JmathVec3NormalizeZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3LerpX", (const void*)icall_JmathVec3LerpX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3LerpY", (const void*)icall_JmathVec3LerpY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3LerpZ", (const void*)icall_JmathVec3LerpZ);
        csx_register_internal_call("Joy.Api.Native::JmathVec3Distance", (const void*)icall_JmathVec3Distance);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulVec2X", (const void*)icall_JmathMat22MulVec2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulVec2Y", (const void*)icall_JmathMat22MulVec2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulVec2", (const void*)icall_JmathMat22MulVec2);
        csx_register_internal_call("Joy.Api.Native::JmathMat22RotateCol1X", (const void*)icall_JmathMat22RotateCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22RotateCol1Y", (const void*)icall_JmathMat22RotateCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22RotateCol2X", (const void*)icall_JmathMat22RotateCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22RotateCol2Y", (const void*)icall_JmathMat22RotateCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22TransposeCol1X", (const void*)icall_JmathMat22TransposeCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22TransposeCol1Y", (const void*)icall_JmathMat22TransposeCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22TransposeCol2X", (const void*)icall_JmathMat22TransposeCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22TransposeCol2Y", (const void*)icall_JmathMat22TransposeCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22InvertCol1X", (const void*)icall_JmathMat22InvertCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22InvertCol1Y", (const void*)icall_JmathMat22InvertCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22InvertCol2X", (const void*)icall_JmathMat22InvertCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22InvertCol2Y", (const void*)icall_JmathMat22InvertCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AddCol1X", (const void*)icall_JmathMat22AddCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AddCol1Y", (const void*)icall_JmathMat22AddCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AddCol2X", (const void*)icall_JmathMat22AddCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AddCol2Y", (const void*)icall_JmathMat22AddCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulCol1X", (const void*)icall_JmathMat22MulCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulCol1Y", (const void*)icall_JmathMat22MulCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulCol2X", (const void*)icall_JmathMat22MulCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22MulCol2Y", (const void*)icall_JmathMat22MulCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AbsCol1X", (const void*)icall_JmathMat22AbsCol1X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AbsCol1Y", (const void*)icall_JmathMat22AbsCol1Y);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AbsCol2X", (const void*)icall_JmathMat22AbsCol2X);
        csx_register_internal_call("Joy.Api.Native::JmathMat22AbsCol2Y", (const void*)icall_JmathMat22AbsCol2Y);
        csx_register_internal_call("Joy.Api.Native::JmathVec3DivX", (const void*)icall_JmathVec3DivX);
        csx_register_internal_call("Joy.Api.Native::JmathVec3DivY", (const void*)icall_JmathVec3DivY);
        csx_register_internal_call("Joy.Api.Native::JmathVec3DivZ", (const void*)icall_JmathVec3DivZ);
        csx_register_internal_call("Joy.Api.Native::JmathFtRadians", (const void*)icall_JmathFtRadians);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpMul", (const void*)icall_JoyMathFpMul);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpDiv", (const void*)icall_JoyMathFpDiv);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpAbs", (const void*)icall_JoyMathFpAbs);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpSqrt", (const void*)icall_JoyMathFpSqrt);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpSin", (const void*)icall_JoyMathFpSin);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpCos", (const void*)icall_JoyMathFpCos);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpRound", (const void*)icall_JoyMathFpRound);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpAtan", (const void*)icall_JoyMathFpAtan);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpAtan2", (const void*)icall_JoyMathFpAtan2);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpExp", (const void*)icall_JoyMathFpExp);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpLn", (const void*)icall_JoyMathFpLn);
        csx_register_internal_call("Joy.Api.Native::JoyMathFpPow", (const void*)icall_JoyMathFpPow);
        csx_register_internal_call("Joy.Api.Native::JoyCoreLibLoad", (const void*)icall_JoyCoreLibLoad);
        csx_register_internal_call("Joy.Api.Native::JoyCoreLibSymbol", (const void*)icall_JoyCoreLibSymbol);
        csx_register_internal_call("Joy.Api.Native::JoyCoreLibUnload", (const void*)icall_JoyCoreLibUnload);
        csx_register_internal_call("Joy.Api.Native::NetmessageCreate", (const void*)icall_NetmessageCreate);
        csx_register_internal_call("Joy.Api.Native::NetmessageDestroy", (const void*)icall_NetmessageDestroy);
        csx_register_internal_call("Joy.Api.Native::NetmessageGetType", (const void*)icall_NetmessageGetType);
        csx_register_internal_call("Joy.Api.Native::NetmessageGetConv", (const void*)icall_NetmessageGetConv);
        csx_register_internal_call("Joy.Api.Native::NetmessageGetLen", (const void*)icall_NetmessageGetLen);
        csx_register_internal_call("Joy.Api.Native::NetmessageGetData", (const void*)icall_NetmessageGetData);
        csx_register_internal_call("Joy.Api.Native::JoyR2dGetSizeW", (const void*)icall_JoyR2dGetSizeW);
        csx_register_internal_call("Joy.Api.Native::JoyR2dGetSizeH", (const void*)icall_JoyR2dGetSizeH);
        csx_register_internal_call("Joy.Api.Native::JoyR2dGetLogicalW", (const void*)icall_JoyR2dGetLogicalW);
        csx_register_internal_call("Joy.Api.Native::JoyR2dGetLogicalH", (const void*)icall_JoyR2dGetLogicalH);
        csx_register_internal_call("Joy.Api.Native::JoyR2dWindowToLogicalX", (const void*)icall_JoyR2dWindowToLogicalX);
        csx_register_internal_call("Joy.Api.Native::JoyR2dWindowToLogicalY", (const void*)icall_JoyR2dWindowToLogicalY);
        csx_register_internal_call("Joy.Api.Native::JoyR2dInputboxGetTextLen", (const void*)icall_JoyR2dInputboxGetTextLen);
        csx_register_internal_call("Joy.Api.Native::JoyR2dInputboxGetTextAt", (const void*)icall_JoyR2dInputboxGetTextAt);
        csx_register_internal_call("Joy.Api.Native::JoyR2dComboboxInputGetTextLen", (const void*)icall_JoyR2dComboboxInputGetTextLen);
        csx_register_internal_call("Joy.Api.Native::JoyR2dComboboxInputGetTextAt", (const void*)icall_JoyR2dComboboxInputGetTextAt);
        csx_register_internal_call("Joy.Api.Native::JoyR2dCheckboxGetStateInt", (const void*)icall_JoyR2dCheckboxGetStateInt);
        csx_register_internal_call("Joy.Api.Native::JoyR2dCheckboxSetStateInt", (const void*)icall_JoyR2dCheckboxSetStateInt);
        csx_register_internal_call("Joy.Api.Native::JoyR2dCheckboxDrawFont", (const void*)icall_JoyR2dCheckboxDrawFont);
        csx_register_internal_call("Joy.Api.Native::JoyR2dTextMeasureW", (const void*)icall_JoyR2dTextMeasureW);
        csx_register_internal_call("Joy.Api.Native::JoyR2dTextMeasureH", (const void*)icall_JoyR2dTextMeasureH);
        csx_register_internal_call("Joy.Api.Native::JoyR2dGetImageSizeW", (const void*)icall_JoyR2dGetImageSizeW);
        csx_register_internal_call("Joy.Api.Native::JoyR2dGetImageSizeH", (const void*)icall_JoyR2dGetImageSizeH);
        csx_register_internal_call("Joy.Api.Native::JoyR2dImageDrawExScalar", (const void*)icall_JoyR2dImageDrawExScalar);
        csx_register_internal_call("Joy.Api.Native::JoyR2dSpineAssetAnimationName", (const void*)icall_JoyR2dSpineAssetAnimationName);
        csx_register_internal_call("Joy.Api.Native::JoyR2dSpineInstanceAnimation", (const void*)icall_JoyR2dSpineInstanceAnimation);
        csx_register_internal_call("Joy.Api.Native::JoyR3dReleaseShader", (const void*)icall_JoyR3dReleaseShader);
        csx_register_internal_call("Joy.Api.Native::JoyR3dReleasePipeline", (const void*)icall_JoyR3dReleasePipeline);
        csx_register_internal_call("Joy.Api.Native::JoyR3dReleaseTexture", (const void*)icall_JoyR3dReleaseTexture);
        csx_register_internal_call("Joy.Api.Native::JoyR3dReleaseSampler", (const void*)icall_JoyR3dReleaseSampler);
        csx_register_internal_call("Joy.Api.Native::JoyR3dReleaseBuffer", (const void*)icall_JoyR3dReleaseBuffer);
        csx_register_internal_call("Joy.Api.Native::Out_LcgRandomGetState_o1", (const void*)icall_out_LcgRandomGetState_o1);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsGetCurrentTime_ret", (const void*)icall_out_JoyCoreUtilsGetCurrentTime_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsGetCurrentTime_o0", (const void*)icall_out_JoyCoreUtilsGetCurrentTime_o0);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsBit2short_ret", (const void*)icall_out_JoyCoreUtilsBit2short_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsBit2short_o0", (const void*)icall_out_JoyCoreUtilsBit2short_o0);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsShort2bit_o0", (const void*)icall_out_JoyCoreUtilsShort2bit_o0);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsBit2int_ret", (const void*)icall_out_JoyCoreUtilsBit2int_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsBit2int_o0", (const void*)icall_out_JoyCoreUtilsBit2int_o0);
        csx_register_internal_call("Joy.Api.Native::Out_JoyCoreUtilsInt2bit_o0", (const void*)icall_out_JoyCoreUtilsInt2bit_o0);
        csx_register_internal_call("Joy.Api.Native::Out_Utf8Decode_ret", (const void*)icall_out_Utf8Decode_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Utf8Decode_o2", (const void*)icall_out_Utf8Decode_o2);
        csx_register_internal_call("Joy.Api.Native::Out_Utf8Next_ret", (const void*)icall_out_Utf8Next_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Utf8Next_o2", (const void*)icall_out_Utf8Next_o2);
        csx_register_internal_call("Joy.Api.Native::Out_Utf8Next_o3", (const void*)icall_out_Utf8Next_o3);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt8_ret", (const void*)icall_out_UnpackInt8_ret);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt8_o1", (const void*)icall_out_UnpackInt8_o1);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt16_ret", (const void*)icall_out_UnpackInt16_ret);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt16_o1", (const void*)icall_out_UnpackInt16_o1);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt32_ret", (const void*)icall_out_UnpackInt32_ret);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt32_o1", (const void*)icall_out_UnpackInt32_o1);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackUint32_ret", (const void*)icall_out_UnpackUint32_ret);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackUint32_o1", (const void*)icall_out_UnpackUint32_o1);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt64_ret", (const void*)icall_out_UnpackInt64_ret);
        csx_register_internal_call("Joy.Api.Native::Out_UnpackInt64_o1", (const void*)icall_out_UnpackInt64_o1);
        csx_register_internal_call("Joy.Api.Native::Out_GetMousePos_o1", (const void*)icall_out_GetMousePos_o1);
        csx_register_internal_call("Joy.Api.Native::Out_GetMousePos_o2", (const void*)icall_out_GetMousePos_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R2dCoordinatesFromWindow_ret_x", (const void*)icall_out_R2dCoordinatesFromWindow_ret_x);
        csx_register_internal_call("Joy.Api.Native::Out_R2dCoordinatesFromWindow_ret_y", (const void*)icall_out_R2dCoordinatesFromWindow_ret_y);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColor_ret", (const void*)icall_out_R2dGetColor_ret);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColor_o1", (const void*)icall_out_R2dGetColor_o1);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColor_o2", (const void*)icall_out_R2dGetColor_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColor_o3", (const void*)icall_out_R2dGetColor_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColor_o4", (const void*)icall_out_R2dGetColor_o4);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetLogicalPresentation_ret", (const void*)icall_out_R2dGetLogicalPresentation_ret);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetLogicalPresentation_o1", (const void*)icall_out_R2dGetLogicalPresentation_o1);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetLogicalPresentation_o2", (const void*)icall_out_R2dGetLogicalPresentation_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetLogicalPresentation_o3", (const void*)icall_out_R2dGetLogicalPresentation_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetSize_o1", (const void*)icall_out_R2dGetSize_o1);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetSize_o2", (const void*)icall_out_R2dGetSize_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColorf_o1", (const void*)icall_out_R2dGetColorf_o1);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColorf_o2", (const void*)icall_out_R2dGetColorf_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColorf_o3", (const void*)icall_out_R2dGetColorf_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetColorf_o4", (const void*)icall_out_R2dGetColorf_o4);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetClipRect_ret", (const void*)icall_out_R2dGetClipRect_ret);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetClipRect_o1_x", (const void*)icall_out_R2dGetClipRect_o1_x);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetClipRect_o1_y", (const void*)icall_out_R2dGetClipRect_o1_y);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetClipRect_o1_w", (const void*)icall_out_R2dGetClipRect_o1_w);
        csx_register_internal_call("Joy.Api.Native::Out_R2dGetClipRect_o1_h", (const void*)icall_out_R2dGetClipRect_o1_h);
        csx_register_internal_call("Joy.Api.Native::Out_ImageGetSize_ret", (const void*)icall_out_ImageGetSize_ret);
        csx_register_internal_call("Joy.Api.Native::Out_ImageGetSize_o1", (const void*)icall_out_ImageGetSize_o1);
        csx_register_internal_call("Joy.Api.Native::Out_ImageGetSize_o2", (const void*)icall_out_ImageGetSize_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFrect_ret_x", (const void*)icall_out_R2dFrect_ret_x);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFrect_ret_y", (const void*)icall_out_R2dFrect_ret_y);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFrect_ret_w", (const void*)icall_out_R2dFrect_ret_w);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFrect_ret_h", (const void*)icall_out_R2dFrect_ret_h);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFpx_o5", (const void*)icall_out_R2dFpx_o5);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFpx_o6", (const void*)icall_out_R2dFpx_o6);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFpx_o7", (const void*)icall_out_R2dFpx_o7);
        csx_register_internal_call("Joy.Api.Native::Out_R2dFpx_o8", (const void*)icall_out_R2dFpx_o8);
        csx_register_internal_call("Joy.Api.Native::Out_JtextMeasurex_ret", (const void*)icall_out_JtextMeasurex_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JtextMeasurex_o5", (const void*)icall_out_JtextMeasurex_o5);
        csx_register_internal_call("Joy.Api.Native::Out_JtextMeasurex_o6", (const void*)icall_out_JtextMeasurex_o6);
        csx_register_internal_call("Joy.Api.Native::Out_R3dLoadTexturePng_ret", (const void*)icall_out_R3dLoadTexturePng_ret);
        csx_register_internal_call("Joy.Api.Native::Out_R3dLoadTexturePng_o2", (const void*)icall_out_R3dLoadTexturePng_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R3dLoadTexturePng_o3", (const void*)icall_out_R3dLoadTexturePng_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R3dGetWindowSize_o1", (const void*)icall_out_R3dGetWindowSize_o1);
        csx_register_internal_call("Joy.Api.Native::Out_R3dGetWindowSize_o2", (const void*)icall_out_R3dGetWindowSize_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R3dWorldToScreen_ret", (const void*)icall_out_R3dWorldToScreen_ret);
        csx_register_internal_call("Joy.Api.Native::Out_R3dWorldToScreen_o2", (const void*)icall_out_R3dWorldToScreen_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R3dWorldToScreen_o3", (const void*)icall_out_R3dWorldToScreen_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R3dGetLogicalPresentation_o1", (const void*)icall_out_R3dGetLogicalPresentation_o1);
        csx_register_internal_call("Joy.Api.Native::Out_R3dGetLogicalPresentation_o2", (const void*)icall_out_R3dGetLogicalPresentation_o2);
        csx_register_internal_call("Joy.Api.Native::Out_R3dWindowToLogical_o3", (const void*)icall_out_R3dWindowToLogical_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R3dWindowToLogical_o4", (const void*)icall_out_R3dWindowToLogical_o4);
        csx_register_internal_call("Joy.Api.Native::Out_R3dLogicalToWindow_o3", (const void*)icall_out_R3dLogicalToWindow_o3);
        csx_register_internal_call("Joy.Api.Native::Out_R3dLogicalToWindow_o4", (const void*)icall_out_R3dLogicalToWindow_o4);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayCircle_ret_hit", (const void*)icall_out_Collision2dGetRayCircle_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayCircle_ret_distance", (const void*)icall_out_Collision2dGetRayCircle_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayCircle_ret_point_x", (const void*)icall_out_Collision2dGetRayCircle_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayCircle_ret_point_y", (const void*)icall_out_Collision2dGetRayCircle_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayCircle_ret_normal_x", (const void*)icall_out_Collision2dGetRayCircle_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayCircle_ret_normal_y", (const void*)icall_out_Collision2dGetRayCircle_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectangle_ret_hit", (const void*)icall_out_Collision2dGetRayRectangle_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectangle_ret_distance", (const void*)icall_out_Collision2dGetRayRectangle_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectangle_ret_point_x", (const void*)icall_out_Collision2dGetRayRectangle_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectangle_ret_point_y", (const void*)icall_out_Collision2dGetRayRectangle_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectangle_ret_normal_x", (const void*)icall_out_Collision2dGetRayRectangle_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectangle_ret_normal_y", (const void*)icall_out_Collision2dGetRayRectangle_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectanglex_ret_hit", (const void*)icall_out_Collision2dGetRayRectanglex_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectanglex_ret_distance", (const void*)icall_out_Collision2dGetRayRectanglex_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectanglex_ret_point_x", (const void*)icall_out_Collision2dGetRayRectanglex_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectanglex_ret_point_y", (const void*)icall_out_Collision2dGetRayRectanglex_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectanglex_ret_normal_x", (const void*)icall_out_Collision2dGetRayRectanglex_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRayRectanglex_ret_normal_y", (const void*)icall_out_Collision2dGetRayRectanglex_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dCheckLines_ret", (const void*)icall_out_Collision2dCheckLines_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dCheckLines_o4_x", (const void*)icall_out_Collision2dCheckLines_o4_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dCheckLines_o4_y", (const void*)icall_out_Collision2dCheckLines_o4_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_ret", (const void*)icall_out_Collision2dGetCircles_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_sp_x", (const void*)icall_out_Collision2dGetCircles_o2_sp_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_sp_y", (const void*)icall_out_Collision2dGetCircles_o2_sp_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_ep_x", (const void*)icall_out_Collision2dGetCircles_o2_ep_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_ep_y", (const void*)icall_out_Collision2dGetCircles_o2_ep_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_normal_x", (const void*)icall_out_Collision2dGetCircles_o2_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_normal_y", (const void*)icall_out_Collision2dGetCircles_o2_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetCircles_o2_depth", (const void*)icall_out_Collision2dGetCircles_o2_depth);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_ret", (const void*)icall_out_Collision2dGetRectangles_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_sp_x", (const void*)icall_out_Collision2dGetRectangles_o4_sp_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_sp_y", (const void*)icall_out_Collision2dGetRectangles_o4_sp_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_ep_x", (const void*)icall_out_Collision2dGetRectangles_o4_ep_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_ep_y", (const void*)icall_out_Collision2dGetRectangles_o4_ep_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_normal_x", (const void*)icall_out_Collision2dGetRectangles_o4_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_normal_y", (const void*)icall_out_Collision2dGetRectangles_o4_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dGetRectangles_o4_depth", (const void*)icall_out_Collision2dGetRectangles_o4_depth);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_hit", (const void*)icall_out_Collision3dGetRayTriangle_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_distance", (const void*)icall_out_Collision3dGetRayTriangle_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_point_x", (const void*)icall_out_Collision3dGetRayTriangle_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_point_y", (const void*)icall_out_Collision3dGetRayTriangle_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_point_z", (const void*)icall_out_Collision3dGetRayTriangle_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_normal_x", (const void*)icall_out_Collision3dGetRayTriangle_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_normal_y", (const void*)icall_out_Collision3dGetRayTriangle_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayTriangle_ret_normal_z", (const void*)icall_out_Collision3dGetRayTriangle_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_hit", (const void*)icall_out_Collision3dGetRayQuad_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_distance", (const void*)icall_out_Collision3dGetRayQuad_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_point_x", (const void*)icall_out_Collision3dGetRayQuad_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_point_y", (const void*)icall_out_Collision3dGetRayQuad_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_point_z", (const void*)icall_out_Collision3dGetRayQuad_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_normal_x", (const void*)icall_out_Collision3dGetRayQuad_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_normal_y", (const void*)icall_out_Collision3dGetRayQuad_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayQuad_ret_normal_z", (const void*)icall_out_Collision3dGetRayQuad_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_hit", (const void*)icall_out_Collision3dGetRaySphere_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_distance", (const void*)icall_out_Collision3dGetRaySphere_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_point_x", (const void*)icall_out_Collision3dGetRaySphere_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_point_y", (const void*)icall_out_Collision3dGetRaySphere_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_point_z", (const void*)icall_out_Collision3dGetRaySphere_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_normal_x", (const void*)icall_out_Collision3dGetRaySphere_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_normal_y", (const void*)icall_out_Collision3dGetRaySphere_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRaySphere_ret_normal_z", (const void*)icall_out_Collision3dGetRaySphere_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_hit", (const void*)icall_out_Collision3dGetRayBox_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_distance", (const void*)icall_out_Collision3dGetRayBox_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_point_x", (const void*)icall_out_Collision3dGetRayBox_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_point_y", (const void*)icall_out_Collision3dGetRayBox_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_point_z", (const void*)icall_out_Collision3dGetRayBox_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_normal_x", (const void*)icall_out_Collision3dGetRayBox_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_normal_y", (const void*)icall_out_Collision3dGetRayBox_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dGetRayBox_ret_normal_z", (const void*)icall_out_Collision3dGetRayBox_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayCircle_ret_hit", (const void*)icall_out_Collision2dfGetRayCircle_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayCircle_ret_distance", (const void*)icall_out_Collision2dfGetRayCircle_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayCircle_ret_point_x", (const void*)icall_out_Collision2dfGetRayCircle_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayCircle_ret_point_y", (const void*)icall_out_Collision2dfGetRayCircle_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayCircle_ret_normal_x", (const void*)icall_out_Collision2dfGetRayCircle_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayCircle_ret_normal_y", (const void*)icall_out_Collision2dfGetRayCircle_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectangle_ret_hit", (const void*)icall_out_Collision2dfGetRayRectangle_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectangle_ret_distance", (const void*)icall_out_Collision2dfGetRayRectangle_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectangle_ret_point_x", (const void*)icall_out_Collision2dfGetRayRectangle_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectangle_ret_point_y", (const void*)icall_out_Collision2dfGetRayRectangle_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectangle_ret_normal_x", (const void*)icall_out_Collision2dfGetRayRectangle_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectangle_ret_normal_y", (const void*)icall_out_Collision2dfGetRayRectangle_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectanglex_ret_hit", (const void*)icall_out_Collision2dfGetRayRectanglex_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectanglex_ret_distance", (const void*)icall_out_Collision2dfGetRayRectanglex_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectanglex_ret_point_x", (const void*)icall_out_Collision2dfGetRayRectanglex_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectanglex_ret_point_y", (const void*)icall_out_Collision2dfGetRayRectanglex_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectanglex_ret_normal_x", (const void*)icall_out_Collision2dfGetRayRectanglex_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRayRectanglex_ret_normal_y", (const void*)icall_out_Collision2dfGetRayRectanglex_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfCheckLines_ret", (const void*)icall_out_Collision2dfCheckLines_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfCheckLines_o4_x", (const void*)icall_out_Collision2dfCheckLines_o4_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfCheckLines_o4_y", (const void*)icall_out_Collision2dfCheckLines_o4_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_ret", (const void*)icall_out_Collision2dfGetCircles_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_sp_x", (const void*)icall_out_Collision2dfGetCircles_o2_sp_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_sp_y", (const void*)icall_out_Collision2dfGetCircles_o2_sp_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_ep_x", (const void*)icall_out_Collision2dfGetCircles_o2_ep_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_ep_y", (const void*)icall_out_Collision2dfGetCircles_o2_ep_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_normal_x", (const void*)icall_out_Collision2dfGetCircles_o2_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_normal_y", (const void*)icall_out_Collision2dfGetCircles_o2_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetCircles_o2_depth", (const void*)icall_out_Collision2dfGetCircles_o2_depth);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_ret", (const void*)icall_out_Collision2dfGetRectangles_ret);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_sp_x", (const void*)icall_out_Collision2dfGetRectangles_o4_sp_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_sp_y", (const void*)icall_out_Collision2dfGetRectangles_o4_sp_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_ep_x", (const void*)icall_out_Collision2dfGetRectangles_o4_ep_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_ep_y", (const void*)icall_out_Collision2dfGetRectangles_o4_ep_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_normal_x", (const void*)icall_out_Collision2dfGetRectangles_o4_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_normal_y", (const void*)icall_out_Collision2dfGetRectangles_o4_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision2dfGetRectangles_o4_depth", (const void*)icall_out_Collision2dfGetRectangles_o4_depth);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_hit", (const void*)icall_out_Collision3dfGetRayTriangle_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_distance", (const void*)icall_out_Collision3dfGetRayTriangle_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_point_x", (const void*)icall_out_Collision3dfGetRayTriangle_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_point_y", (const void*)icall_out_Collision3dfGetRayTriangle_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_point_z", (const void*)icall_out_Collision3dfGetRayTriangle_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_normal_x", (const void*)icall_out_Collision3dfGetRayTriangle_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_normal_y", (const void*)icall_out_Collision3dfGetRayTriangle_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayTriangle_ret_normal_z", (const void*)icall_out_Collision3dfGetRayTriangle_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_hit", (const void*)icall_out_Collision3dfGetRayQuad_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_distance", (const void*)icall_out_Collision3dfGetRayQuad_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_point_x", (const void*)icall_out_Collision3dfGetRayQuad_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_point_y", (const void*)icall_out_Collision3dfGetRayQuad_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_point_z", (const void*)icall_out_Collision3dfGetRayQuad_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_normal_x", (const void*)icall_out_Collision3dfGetRayQuad_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_normal_y", (const void*)icall_out_Collision3dfGetRayQuad_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayQuad_ret_normal_z", (const void*)icall_out_Collision3dfGetRayQuad_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_hit", (const void*)icall_out_Collision3dfGetRaySphere_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_distance", (const void*)icall_out_Collision3dfGetRaySphere_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_point_x", (const void*)icall_out_Collision3dfGetRaySphere_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_point_y", (const void*)icall_out_Collision3dfGetRaySphere_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_point_z", (const void*)icall_out_Collision3dfGetRaySphere_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_normal_x", (const void*)icall_out_Collision3dfGetRaySphere_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_normal_y", (const void*)icall_out_Collision3dfGetRaySphere_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRaySphere_ret_normal_z", (const void*)icall_out_Collision3dfGetRaySphere_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_hit", (const void*)icall_out_Collision3dfGetRayBox_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_distance", (const void*)icall_out_Collision3dfGetRayBox_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_point_x", (const void*)icall_out_Collision3dfGetRayBox_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_point_y", (const void*)icall_out_Collision3dfGetRayBox_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_point_z", (const void*)icall_out_Collision3dfGetRayBox_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_normal_x", (const void*)icall_out_Collision3dfGetRayBox_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_normal_y", (const void*)icall_out_Collision3dfGetRayBox_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayBox_ret_normal_z", (const void*)icall_out_Collision3dfGetRayBox_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_hit", (const void*)icall_out_Collision3dfGetRayObb_ret_hit);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_distance", (const void*)icall_out_Collision3dfGetRayObb_ret_distance);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_point_x", (const void*)icall_out_Collision3dfGetRayObb_ret_point_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_point_y", (const void*)icall_out_Collision3dfGetRayObb_ret_point_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_point_z", (const void*)icall_out_Collision3dfGetRayObb_ret_point_z);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_normal_x", (const void*)icall_out_Collision3dfGetRayObb_ret_normal_x);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_normal_y", (const void*)icall_out_Collision3dfGetRayObb_ret_normal_y);
        csx_register_internal_call("Joy.Api.Native::Out_Collision3dfGetRayObb_ret_normal_z", (const void*)icall_out_Collision3dfGetRayObb_ret_normal_z);
        csx_register_internal_call("Joy.Api.Native::Out_JspineInstanceBounds_ret", (const void*)icall_out_JspineInstanceBounds_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JspineInstanceBounds_o1", (const void*)icall_out_JspineInstanceBounds_o1);
        csx_register_internal_call("Joy.Api.Native::Out_JspineInstanceBounds_o2", (const void*)icall_out_JspineInstanceBounds_o2);
        csx_register_internal_call("Joy.Api.Native::Out_JspineInstanceBounds_o3", (const void*)icall_out_JspineInstanceBounds_o3);
        csx_register_internal_call("Joy.Api.Native::Out_JspineInstanceBounds_o4", (const void*)icall_out_JspineInstanceBounds_o4);
        csx_register_internal_call("Joy.Api.Native::Out_ButtonGetPosition_ret_x", (const void*)icall_out_ButtonGetPosition_ret_x);
        csx_register_internal_call("Joy.Api.Native::Out_ButtonGetPosition_ret_y", (const void*)icall_out_ButtonGetPosition_ret_y);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridCell_o2", (const void*)icall_out_JlayoutGridCell_o2);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridCell_o3", (const void*)icall_out_JlayoutGridCell_o3);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridCell_o4", (const void*)icall_out_JlayoutGridCell_o4);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridCell_o5", (const void*)icall_out_JlayoutGridCell_o5);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridLabel_o7", (const void*)icall_out_JlayoutGridLabel_o7);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridLabel_o8", (const void*)icall_out_JlayoutGridLabel_o8);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridLabel_o9", (const void*)icall_out_JlayoutGridLabel_o9);
        csx_register_internal_call("Joy.Api.Native::Out_JlayoutGridLabel_o10", (const void*)icall_out_JlayoutGridLabel_o10);
        csx_register_internal_call("Joy.Api.Native::Out_JoystickGetDirection_ret_x", (const void*)icall_out_JoystickGetDirection_ret_x);
        csx_register_internal_call("Joy.Api.Native::Out_JoystickGetDirection_ret_y", (const void*)icall_out_JoystickGetDirection_ret_y);
        csx_register_internal_call("Joy.Api.Native::Out_JuiGetMouse_o1", (const void*)icall_out_JuiGetMouse_o1);
        csx_register_internal_call("Joy.Api.Native::Out_JuiGetMouse_o2", (const void*)icall_out_JuiGetMouse_o2);
        csx_register_internal_call("Joy.Api.Native::Out_JuiTextMeasure_ret", (const void*)icall_out_JuiTextMeasure_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JuiTextMeasure_o3", (const void*)icall_out_JuiTextMeasure_o3);
        csx_register_internal_call("Joy.Api.Native::Out_JuiTextMeasure_o4", (const void*)icall_out_JuiTextMeasure_o4);
        csx_register_internal_call("Joy.Api.Native::Out_JuiCheckbox_ret", (const void*)icall_out_JuiCheckbox_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JuiCheckbox_o3", (const void*)icall_out_JuiCheckbox_o3);
        csx_register_internal_call("Joy.Api.Native::Out_JuiSlider_ret", (const void*)icall_out_JuiSlider_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JuiSlider_o3", (const void*)icall_out_JuiSlider_o3);
        csx_register_internal_call("Joy.Api.Native::Out_JtilemapGetTileDefSize_ret", (const void*)icall_out_JtilemapGetTileDefSize_ret);
        csx_register_internal_call("Joy.Api.Native::Out_JtilemapGetTileDefSize_o2", (const void*)icall_out_JtilemapGetTileDefSize_o2);
        csx_register_internal_call("Joy.Api.Native::Out_JtilemapGetTileDefSize_o3", (const void*)icall_out_JtilemapGetTileDefSize_o3);
        csx_register_internal_call("Joy.Api.Native::Out_SceneNodeGetPosition_o1", (const void*)icall_out_SceneNodeGetPosition_o1);
        csx_register_internal_call("Joy.Api.Native::Out_SceneNodeGetPosition_o2", (const void*)icall_out_SceneNodeGetPosition_o2);
        csx_register_internal_call("Joy.Api.Native::Out_SceneNodeGetWorldPosition_o1", (const void*)icall_out_SceneNodeGetWorldPosition_o1);
        csx_register_internal_call("Joy.Api.Native::Out_SceneNodeGetWorldPosition_o2", (const void*)icall_out_SceneNodeGetWorldPosition_o2);
        csx_register_internal_call("Joy.Api.Native::Out_SceneNodeGetScale_o1", (const void*)icall_out_SceneNodeGetScale_o1);
        csx_register_internal_call("Joy.Api.Native::Out_SceneNodeGetScale_o2", (const void*)icall_out_SceneNodeGetScale_o2);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_x", (const void*)icall_out_JparticleCfgDefault_ret_x);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_y", (const void*)icall_out_JparticleCfgDefault_ret_y);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_spawn_radius", (const void*)icall_out_JparticleCfgDefault_ret_spawn_radius);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_direction", (const void*)icall_out_JparticleCfgDefault_ret_direction);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_spread", (const void*)icall_out_JparticleCfgDefault_ret_spread);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_speed_min", (const void*)icall_out_JparticleCfgDefault_ret_speed_min);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_speed_max", (const void*)icall_out_JparticleCfgDefault_ret_speed_max);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_lifetime_min", (const void*)icall_out_JparticleCfgDefault_ret_lifetime_min);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_lifetime_max", (const void*)icall_out_JparticleCfgDefault_ret_lifetime_max);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_size_start", (const void*)icall_out_JparticleCfgDefault_ret_size_start);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_size_end", (const void*)icall_out_JparticleCfgDefault_ret_size_end);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_r", (const void*)icall_out_JparticleCfgDefault_ret_r);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_g", (const void*)icall_out_JparticleCfgDefault_ret_g);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_b", (const void*)icall_out_JparticleCfgDefault_ret_b);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_a", (const void*)icall_out_JparticleCfgDefault_ret_a);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_fadeout", (const void*)icall_out_JparticleCfgDefault_ret_fadeout);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_burst", (const void*)icall_out_JparticleCfgDefault_ret_burst);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_rate", (const void*)icall_out_JparticleCfgDefault_ret_rate);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_gravity", (const void*)icall_out_JparticleCfgDefault_ret_gravity);
        csx_register_internal_call("Joy.Api.Native::Out_JparticleCfgDefault_ret_gravity_y", (const void*)icall_out_JparticleCfgDefault_ret_gravity_y);
        csx_register_internal_call("Joy.Api.Native::Release", (const void*)icall_release);
        csx_register_internal_call("Joy.Api.Native::DebugLiveCount", (const void*)icall_live_count);
        csx_register_internal_call("Joy.Api.Native::DebugDestroyCount", (const void*)icall_destroy_count);
}
