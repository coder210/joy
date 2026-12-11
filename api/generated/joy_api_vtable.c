/* ============================================================
 * 自动生成，勿手改：node api/tools/gen_bindings.js --emit
 * 强签名 JoyApi vtable（C++ 后端 / 第 4 个后端）。
 * 覆盖 joy.idl 里 status:on 的 L0/L1 与可展开的 L2；参数类型逐字取自 IDL。
 * ============================================================ */
#include <string.h>
#include <joy/joy.h>
#include "generated/joy_api_vtable.h"
#include "runtime/joy_value.h"
#include "runtime/joy_thunk.h"

/* 宿主侧实现：DLL 侧只 include .h，不链接本文件。 */

static RandomNum shim_joy_core_utils_random_create(void* _jv_ctx, uint32_t seed)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RandomNum _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_u32(seed);
        _jv_r = joy_api_call("joy_core_utils_random_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_utils_random_destroy(void* _jv_ctx, RandomNum rnum)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(rnum.h);
        _jv_r = joy_api_call("joy_core_utils_random_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_joy_core_utils_random_next(void* _jv_ctx, RandomNum rnum)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(rnum.h);
        _jv_r = joy_api_call("joy_core_utils_random_next", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static LcgNum shim_joy_core_lcg_random_create(void* _jv_ctx, uint64_t seed)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        LcgNum _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_u64(seed);
        _jv_r = joy_api_call("joy_core_lcg_random_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_lcg_random_destroy(void* _jv_ctx, LcgNum lcg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(lcg.h);
        _jv_r = joy_api_call("joy_core_lcg_random_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_joy_core_lcg_random_next(void* _jv_ctx, LcgNum lcg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(lcg.h);
        _jv_r = joy_api_call("joy_core_lcg_random_next", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint64_t shim_joy_core_lcg_random_get_state(void* _jv_ctx, LcgNum lcg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(lcg.h);
        _jv_r = joy_api_call("joy_core_lcg_random_get_state", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static void shim_joy_core_lcg_random_set_state(void* _jv_ctx, LcgNum lcg, uint64_t state)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(lcg.h);
        _jv_args[1] = joy_v_u64(state);
        _jv_r = joy_api_call("joy_core_lcg_random_set_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_procmap_config_default(void* _jv_ctx, PmConfig cfg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cfg.h);
        _jv_r = joy_api_call("joy_scene_procmap_config_default", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_procmap_config_add_spawn(void* _jv_ctx, PmConfig cfg, int cx10, int cz10, int radius10)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cfg.h);
        _jv_args[1] = joy_v_i32(cx10);
        _jv_args[2] = joy_v_i32(cz10);
        _jv_args[3] = joy_v_i32(radius10);
        _jv_r = joy_api_call("joy_scene_procmap_config_add_spawn", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_joy_scene_procmap_wave_seed(void* _jv_ctx, uint32_t base_seed, int wave)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_u32(base_seed);
        _jv_args[1] = joy_v_i32(wave);
        _jv_r = joy_api_call("joy_scene_procmap_wave_seed", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static void shim_joy_scene_procmap_generate_seed(void* _jv_ctx, PmConfig cfg, uint32_t seed, PmLayout out)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cfg.h);
        _jv_args[1] = joy_v_u32(seed);
        _jv_args[2] = joy_v_handle(out.h);
        _jv_r = joy_api_call("joy_scene_procmap_generate_seed", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_procmap_generate(void* _jv_ctx, PmConfig cfg, RandomNum rng, PmLayout out)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cfg.h);
        _jv_args[1] = joy_v_handle(rng.h);
        _jv_args[2] = joy_v_handle(out.h);
        _jv_r = joy_api_call("joy_scene_procmap_generate", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_core_utils_check_file(void* _jv_ctx, const char* filename)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filename);
        _jv_r = joy_api_call("joy_core_utils_check_file", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_core_utils_append_file(void* _jv_ctx, const char* filename, const char* data)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filename);
        _jv_args[1] = joy_v_str(data);
        _jv_r = joy_api_call("joy_core_utils_append_file", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static short shim_joy_core_utils_bit2short(void* _jv_ctx, const char* buf, int buf_len)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(buf);
        _jv_args[1] = joy_v_i32(buf_len);
        _jv_r = joy_api_call("joy_core_utils_bit2short", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (short)0;
        return (short) _jv_r.as.i32;
}

static int shim_joy_core_utils_bit2int(void* _jv_ctx, const char* buf, int buf_len)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(buf);
        _jv_args[1] = joy_v_i32(buf_len);
        _jv_r = joy_api_call("joy_core_utils_bit2int", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static uint32_t shim_joy_core_sdbm_hash(void* _jv_ctx, const char* str, int size)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(str);
        _jv_args[1] = joy_v_i32(size);
        _jv_r = joy_api_call("joy_core_sdbm_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_joy_core_fnv1a_hash(void* _jv_ctx, const char* str, int size)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(str);
        _jv_args[1] = joy_v_i32(size);
        _jv_r = joy_api_call("joy_core_fnv1a_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_joy_core_jenkins_hash(void* _jv_ctx, const char* str, int size)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(str);
        _jv_args[1] = joy_v_i32(size);
        _jv_r = joy_api_call("joy_core_jenkins_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_joy_core_murmur3_hash(void* _jv_ctx, const char* str)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(str);
        _jv_r = joy_api_call("joy_core_murmur3_hash", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint32_t shim_joy_core_kr_hash(void* _jv_ctx, const char* str, int size)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(str);
        _jv_args[1] = joy_v_i32(size);
        _jv_r = joy_api_call("joy_core_kr_hash", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static void shim_joy_core_timer_destroy(void* _jv_ctx, Timer timer)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(timer.h);
        _jv_r = joy_api_call("joy_core_timer_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_timer_trigger(void* _jv_ctx, Timer timer)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(timer.h);
        _jv_r = joy_api_call("joy_core_timer_trigger", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_timer_set_interval(void* _jv_ctx, Timer timer, int interval)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(timer.h);
        _jv_args[1] = joy_v_i32(interval);
        _jv_r = joy_api_call("joy_core_timer_set_interval", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_timer_set_active(void* _jv_ctx, Timer timer, bool active)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(timer.h);
        _jv_args[1] = joy_v_bool(active);
        _jv_r = joy_api_call("joy_core_timer_set_active", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_timer_reset(void* _jv_ctx, Timer timer)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(timer.h);
        _jv_r = joy_api_call("joy_core_timer_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint64_t shim_joy_core_timer_get_elapsed(void* _jv_ctx, Timer timer)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(timer.h);
        _jv_r = joy_api_call("joy_core_timer_get_elapsed", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static bool shim_joy_core_init_env(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_init_env", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_core_quit_env(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_quit_env", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint64_t shim_joy_core_get_ticks(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_get_ticks", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static int shim_joy_core_get_mouse_button(void* _jv_ctx, SdlEvent event)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_core_get_mouse_button", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static Window shim_joy_core_create_window(void* _jv_ctx, const char* title, int w, int h)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Window _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(title);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_r = joy_api_call("joy_core_create_window", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_destroy_window(void* _jv_ctx, Window win)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_r = joy_api_call("joy_core_destroy_window", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SdlWindow shim_joy_core_get_raw_window(void* _jv_ctx, Window win)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SdlWindow _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_r = joy_api_call("joy_core_get_raw_window", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_window_set_fullscreen(void* _jv_ctx, Window win, bool fullscreen)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_args[1] = joy_v_bool(fullscreen);
        _jv_r = joy_api_call("joy_core_window_set_fullscreen", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_core_window_get_fullscreen(void* _jv_ctx, Window win)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_r = joy_api_call("joy_core_window_get_fullscreen", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_core_window_set_icon(void* _jv_ctx, Window win, const char* png_path)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_args[1] = joy_v_str(png_path);
        _jv_r = joy_api_call("joy_core_window_set_icon", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_core_get_event_type(void* _jv_ctx, SdlEvent event)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_core_get_event_type", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_core_get_event_code(void* _jv_ctx, SdlEvent event)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_core_get_event_code", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_core_is_user_event(void* _jv_ctx, SdlEvent event, int type)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(event.h);
        _jv_args[1] = joy_v_i32(type);
        _jv_r = joy_api_call("joy_core_is_user_event", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_core_push_user_event(void* _jv_ctx, int type, int code)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(type);
        _jv_args[1] = joy_v_i32(code);
        _jv_r = joy_api_call("joy_core_push_user_event", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_core_push_quit_event(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_push_quit_event", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_core_should_close(void* _jv_ctx, SdlEvent ev)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ev.h);
        _jv_r = joy_api_call("joy_core_should_close", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_core_log_title(void* _jv_ctx, int type)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(type);
        _jv_r = joy_api_call("joy_core_log_title", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Env shim_joy_core_env_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Env _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_env_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_env_set(void* _jv_ctx, Env env, const char* key, const char* value)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(env.h);
        _jv_args[1] = joy_v_str(key);
        _jv_args[2] = joy_v_str(value);
        _jv_r = joy_api_call("joy_core_env_set", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_env_destroy(void* _jv_ctx, Env env)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(env.h);
        _jv_r = joy_api_call("joy_core_env_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SimpleFpsCounter shim_joy_core_simple_fps_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SimpleFpsCounter _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_simple_fps_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_simple_fps_destory(void* _jv_ctx, SimpleFpsCounter fps)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(fps.h);
        _jv_r = joy_api_call("joy_core_simple_fps_destory", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_simple_fps_update(void* _jv_ctx, SimpleFpsCounter fps)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(fps.h);
        _jv_r = joy_api_call("joy_core_simple_fps_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_core_simple_fps_value(void* _jv_ctx, SimpleFpsCounter fps)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(fps.h);
        _jv_r = joy_api_call("joy_core_simple_fps_value", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_core_game_timer_init(void* _jv_ctx, GameTimer clock)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_r = joy_api_call("joy_core_game_timer_init", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_game_timer_update(void* _jv_ctx, GameTimer clock)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_r = joy_api_call("joy_core_game_timer_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_core_game_timer_get_delta_time(void* _jv_ctx, GameTimer clock)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_r = joy_api_call("joy_core_game_timer_get_delta_time", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_core_game_timer_get_unscaled_delta_time(void* _jv_ctx, GameTimer clock)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_r = joy_api_call("joy_core_game_timer_get_unscaled_delta_time", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_core_game_timer_set_time_scale(void* _jv_ctx, GameTimer clock, float scale)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_args[1] = joy_v_f64(scale);
        _jv_r = joy_api_call("joy_core_game_timer_set_time_scale", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_core_game_timer_get_time_scale(void* _jv_ctx, GameTimer clock)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_r = joy_api_call("joy_core_game_timer_get_time_scale", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_core_game_timer_set_target_fps(void* _jv_ctx, GameTimer clock, int fps)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_args[1] = joy_v_i32(fps);
        _jv_r = joy_api_call("joy_core_game_timer_set_target_fps", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_core_game_timer_get_target_fps(void* _jv_ctx, GameTimer clock)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(clock.h);
        _jv_r = joy_api_call("joy_core_game_timer_get_target_fps", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_core_set_clipboard_text(void* _jv_ctx, const char* text)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(text);
        _jv_r = joy_api_call("joy_core_set_clipboard_text", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_sys_init_netenv(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_init_netenv", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_sys_release_netenv(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_release_netenv", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int shim_joy_sys_anyaddr(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_anyaddr", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_sys_closesocket(void* _jv_ctx, int64_t sockfd)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_r = joy_api_call("joy_sys_closesocket", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int shim_joy_sys_set_sock_sndtimeo(void* _jv_ctx, int64_t sockfd, int ms)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_i32(ms);
        _jv_r = joy_api_call("joy_sys_set_sock_sndtimeo", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_sys_set_sock_rcvtimeo(void* _jv_ctx, int64_t sockfd, int ms)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_i32(ms);
        _jv_r = joy_api_call("joy_sys_set_sock_rcvtimeo", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_sys_set_sock_accpettimeo(void* _jv_ctx, int64_t sockfd, int ms)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_i32(ms);
        _jv_r = joy_api_call("joy_sys_set_sock_accpettimeo", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_sys_set_sock_broadcast(void* _jv_ctx, int64_t sockfd)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_r = joy_api_call("joy_sys_set_sock_broadcast", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_sys_set_sock_reuseaddr(void* _jv_ctx, int64_t sockfd)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_r = joy_api_call("joy_sys_set_sock_reuseaddr", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int64_t shim_joy_sys_tcp(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_tcp", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static int64_t shim_joy_sys_udp(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_udp", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static bool shim_joy_sys_bind(void* _jv_ctx, int64_t sockfd, const char* ip, int port)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_str(ip);
        _jv_args[2] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_sys_bind", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_sys_connect(void* _jv_ctx, int64_t sockfd, const char* ip, int port)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_str(ip);
        _jv_args[2] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_sys_connect", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_sys_listen(void* _jv_ctx, int64_t sockfd)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_r = joy_api_call("joy_sys_listen", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int shim_joy_sys_send(void* _jv_ctx, int64_t sockfd, const char* buf, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_str(buf);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_sys_send", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_sys_sendto(void* _jv_ctx, int64_t sockfd, const char* buf, int len, const char* ip, int port)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(sockfd);
        _jv_args[1] = joy_v_str(buf);
        _jv_args[2] = joy_v_i32(len);
        _jv_args[3] = joy_v_str(ip);
        _jv_args[4] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_sys_sendto", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int64_t shim_joy_sys_current_time(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_current_time", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static void shim_joy_sys_sleep(void* _jv_ctx, int ms)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(ms);
        _jv_r = joy_api_call("joy_sys_sleep", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_sys_install_crash_handlers(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_install_crash_handlers", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static IocpServer shim_joy_net_iocp_server_create(void* _jv_ctx, const char* bind_ip, int bind_port)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        IocpServer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(bind_ip);
        _jv_args[1] = joy_v_i32(bind_port);
        _jv_r = joy_api_call("joy_net_iocp_server_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_iocp_server_destroy(void* _jv_ctx, IocpServer server)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(server.h);
        _jv_r = joy_api_call("joy_net_iocp_server_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_iocp_process_events(void* _jv_ctx, IocpServer server, int timeout_ms)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(server.h);
        _jv_args[1] = joy_v_i32(timeout_ms);
        _jv_r = joy_api_call("joy_net_iocp_process_events", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Font shim_joy_r2d_font_create(void* _jv_ctx, const char* filename, int fontsize)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Font _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filename);
        _jv_args[1] = joy_v_i32(fontsize);
        _jv_r = joy_api_call("joy_r2d_font_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_font_destroy(void* _jv_ctx, Font font)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_font_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_r2d_font_get_scale(void* _jv_ctx, Font font)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_font_get_scale", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int shim_joy_r2d_font_get_size(void* _jv_ctx, Font font)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_font_get_size", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_font_get_ascent(void* _jv_ctx, Font font)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_font_get_ascent", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static R2dRenderer shim_joy_r2d_create(void* _jv_ctx, Window win)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R2dRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_r = joy_api_call("joy_r2d_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static R2dRenderer shim_joy_r2d_wrap(void* _jv_ctx, SdlRenderer sdl_renderer)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R2dRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sdl_renderer.h);
        _jv_r = joy_api_call("joy_r2d_wrap", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_destroy(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SdlRenderer shim_joy_r2d_unwrap(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SdlRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_unwrap", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_joy_r2d_set_color(void* _jv_ctx, R2dRenderer r2d, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_u32(r);
        _jv_args[2] = joy_v_u32(g);
        _jv_args[3] = joy_v_u32(b);
        _jv_args[4] = joy_v_u32(a);
        _jv_r = joy_api_call("joy_r2d_set_color", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_begin(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_begin", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_end(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_set_logical_presentation(void* _jv_ctx, R2dRenderer r2d, int w, int h)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_r = joy_api_call("joy_r2d_set_logical_presentation", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_set_logical_presentation_mode(void* _jv_ctx, R2dRenderer r2d, int w, int h, int mode)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_args[3] = joy_v_i32(mode);
        _jv_r = joy_api_call("joy_r2d_set_logical_presentation_mode", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_set_vsync(void* _jv_ctx, R2dRenderer r2d, int vsync)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_i32(vsync);
        _jv_r = joy_api_call("joy_r2d_set_vsync", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_set_scale(void* _jv_ctx, R2dRenderer r2d, float sx, float sy)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(sx);
        _jv_args[2] = joy_v_f64(sy);
        _jv_r = joy_api_call("joy_r2d_set_scale", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_set_colorf(void* _jv_ctx, R2dRenderer r2d, float r, float g, float b, float a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(r);
        _jv_args[2] = joy_v_f64(g);
        _jv_args[3] = joy_v_f64(b);
        _jv_args[4] = joy_v_f64(a);
        _jv_r = joy_api_call("joy_r2d_set_colorf", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_set_blend_mode(void* _jv_ctx, R2dRenderer r2d, int mode)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_i32(mode);
        _jv_r = joy_api_call("joy_r2d_set_blend_mode", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_draw_point(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_draw_point", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_set_clip_rect(void* _jv_ctx, R2dRenderer r2d, float rect_x, float rect_y, float rect_w, float rect_h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(rect_x);
        _jv_args[2] = joy_v_f64(rect_y);
        _jv_args[3] = joy_v_f64(rect_w);
        _jv_args[4] = joy_v_f64(rect_h);
        _jv_r = joy_api_call("joy_r2d_set_clip_rect", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_clear_clip(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_clear_clip", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_push_clip_rect(void* _jv_ctx, R2dRenderer r2d, float rect_x, float rect_y, float rect_w, float rect_h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(rect_x);
        _jv_args[2] = joy_v_f64(rect_y);
        _jv_args[3] = joy_v_f64(rect_w);
        _jv_args[4] = joy_v_f64(rect_h);
        _jv_r = joy_api_call("joy_r2d_push_clip_rect", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_pop_clip_rect(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_pop_clip_rect", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_reset_clip_stack(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_reset_clip_stack", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_point_in_clip(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_point_in_clip", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_line(void* _jv_ctx, R2dRenderer r2d, float x1, float y1, float x2, float y2)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(x1);
        _jv_args[2] = joy_v_f64(y1);
        _jv_args[3] = joy_v_f64(x2);
        _jv_args[4] = joy_v_f64(y2);
        _jv_r = joy_api_call("joy_r2d_shape_draw_line", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_rectangle(void* _jv_ctx, R2dRenderer r2d, const char* mode, float rect_x, float rect_y, float rect_w, float rect_h)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_str(mode);
        _jv_args[2] = joy_v_f64(rect_x);
        _jv_args[3] = joy_v_f64(rect_y);
        _jv_args[4] = joy_v_f64(rect_w);
        _jv_args[5] = joy_v_f64(rect_h);
        _jv_r = joy_api_call("joy_r2d_shape_draw_rectangle", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_circle(void* _jv_ctx, R2dRenderer r2d, const char* mode, float center_x, float center_y, float radius, int segments)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_str(mode);
        _jv_args[2] = joy_v_f64(center_x);
        _jv_args[3] = joy_v_f64(center_y);
        _jv_args[4] = joy_v_f64(radius);
        _jv_args[5] = joy_v_i32(segments);
        _jv_r = joy_api_call("joy_r2d_shape_draw_circle", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_grid(void* _jv_ctx, R2dRenderer r2d, float start_x, float start_y, float end_x, float end_y, float grid_size)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(start_x);
        _jv_args[2] = joy_v_f64(start_y);
        _jv_args[3] = joy_v_f64(end_x);
        _jv_args[4] = joy_v_f64(end_y);
        _jv_args[5] = joy_v_f64(grid_size);
        _jv_r = joy_api_call("joy_r2d_shape_draw_grid", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_gridx(void* _jv_ctx, R2dRenderer r2d, float position_x, float position_y, int rows, int cols, float grid_size)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(position_x);
        _jv_args[2] = joy_v_f64(position_y);
        _jv_args[3] = joy_v_i32(rows);
        _jv_args[4] = joy_v_i32(cols);
        _jv_args[5] = joy_v_f64(grid_size);
        _jv_r = joy_api_call("joy_r2d_shape_draw_gridx", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Image shim_joy_r2d_image_create(void* _jv_ctx, R2dRenderer r2d, const char* filename)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Image _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_str(filename);
        _jv_r = joy_api_call("joy_r2d_image_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Image shim_joy_r2d_image_create_from_data(void* _jv_ctx, R2dRenderer r2d, JoyConstRaw rgba_pixels, int w, int h)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Image _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(rgba_pixels.h);
        _jv_args[2] = joy_v_i32(w);
        _jv_args[3] = joy_v_i32(h);
        _jv_r = joy_api_call("joy_r2d_image_create_from_data", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Image shim_joy_r2d_image_create_empty(void* _jv_ctx, R2dRenderer r2d, int w, int h)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Image _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_r = joy_api_call("joy_r2d_image_create_empty", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_image_destroy(void* _jv_ctx, Image image)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_r = joy_api_call("joy_r2d_image_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_image_draw(void* _jv_ctx, Image image, float position_x, float position_y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_args[1] = joy_v_f64(position_x);
        _jv_args[2] = joy_v_f64(position_y);
        _jv_r = joy_api_call("joy_r2d_image_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_image_set_alpha(void* _jv_ctx, Image image, uint8_t alpha)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_args[1] = joy_v_u32(alpha);
        _jv_r = joy_api_call("joy_r2d_image_set_alpha", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_image_set_blend_mode(void* _jv_ctx, Image image, int mode)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_args[1] = joy_v_i32(mode);
        _jv_r = joy_api_call("joy_r2d_image_set_blend_mode", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_image_set_scale_mode(void* _jv_ctx, Image image, int nearest)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_args[1] = joy_v_i32(nearest);
        _jv_r = joy_api_call("joy_r2d_image_set_scale_mode", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Text shim_joy_r2d_text_createx(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Text _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_text_createx", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_text_updatex(void* _jv_ctx, Text text, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(text.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_text_updatex", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_text_destroy(void* _jv_ctx, Text jtext_tex)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(jtext_tex.h);
        _jv_r = joy_api_call("joy_r2d_text_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_text_print(void* _jv_ctx, R2dRenderer r2d, Text jtext_tex, float x, float y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(jtext_tex.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_text_print", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_text_printx(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a, float x, float y)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_args[7] = joy_v_f64(x);
        _jv_args[8] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_text_printx", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_draw_point_f(void* _jv_ctx, R2dRenderer r2d, float fx, float fy)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_r = joy_api_call("joy_r2d_draw_point_f", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_rectangle_f(void* _jv_ctx, R2dRenderer r2d, const char* mode, float fx, float fy, float fw, float fh)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_str(mode);
        _jv_args[2] = joy_v_f64(fx);
        _jv_args[3] = joy_v_f64(fy);
        _jv_args[4] = joy_v_f64(fw);
        _jv_args[5] = joy_v_f64(fh);
        _jv_r = joy_api_call("joy_r2d_shape_draw_rectangle_f", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_shape_draw_line_f(void* _jv_ctx, R2dRenderer r2d, float fx1, float fy1, float fx2, float fy2)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx1);
        _jv_args[2] = joy_v_f64(fy1);
        _jv_args[3] = joy_v_f64(fx2);
        _jv_args[4] = joy_v_f64(fy2);
        _jv_r = joy_api_call("joy_r2d_shape_draw_line_f", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_text_printf(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a, float fx, float fy)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_args[7] = joy_v_f64(fx);
        _jv_args[8] = joy_v_f64(fy);
        _jv_r = joy_api_call("joy_r2d_text_printf", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_text_printf_scaled(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a, float fx, float fy, float scale)
{
        joy_value_t _jv_args[10];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_args[7] = joy_v_f64(fx);
        _jv_args[8] = joy_v_f64(fy);
        _jv_args[9] = joy_v_f64(scale);
        _jv_r = joy_api_call("joy_r2d_text_printf_scaled", _jv_args, 10, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_text_get_width(void* _jv_ctx, Text jtext_tex)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(jtext_tex.h);
        _jv_r = joy_api_call("joy_r2d_text_get_width", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_text_get_height(void* _jv_ctx, Text jtext_tex)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(jtext_tex.h);
        _jv_r = joy_api_call("joy_r2d_text_get_height", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_text_cache_clear(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_r2d_text_cache_clear", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_text_cache_set_limit(void* _jv_ctx, int max_entries)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(max_entries);
        _jv_r = joy_api_call("joy_r2d_text_cache_set_limit", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_text_cache_get_count(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_r2d_text_cache_get_count", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_text_cache_sweep(void* _jv_ctx, int max_idle_frames)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(max_idle_frames);
        _jv_r = joy_api_call("joy_r2d_text_cache_sweep", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Animation shim_joy_r2d_animation_create(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Animation _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_animation_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_animation_destroy(void* _jv_ctx, Animation animation)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_r = joy_api_call("joy_r2d_animation_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_animation_reset(void* _jv_ctx, Animation animation)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_r = joy_api_call("joy_r2d_animation_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_animation_add_clip(void* _jv_ctx, Animation animation, const char* image_path, float duration, float src_rect_x, float src_rect_y, float src_rect_w, float src_rect_h)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_args[1] = joy_v_str(image_path);
        _jv_args[2] = joy_v_f64(duration);
        _jv_args[3] = joy_v_f64(src_rect_x);
        _jv_args[4] = joy_v_f64(src_rect_y);
        _jv_args[5] = joy_v_f64(src_rect_w);
        _jv_args[6] = joy_v_f64(src_rect_h);
        _jv_r = joy_api_call("joy_r2d_animation_add_clip", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_animation_is_finished(void* _jv_ctx, Animation animation)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_r = joy_api_call("joy_r2d_animation_is_finished", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_animation_set_position(void* _jv_ctx, Animation animation, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_animation_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_animation_set_scale(void* _jv_ctx, Animation animation, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_animation_set_scale", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_animation_set_rotation(void* _jv_ctx, Animation animation, float rotation)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_args[1] = joy_v_f64(rotation);
        _jv_r = joy_api_call("joy_r2d_animation_set_rotation", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_animation_update(void* _jv_ctx, Animation animation, float dt)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_args[1] = joy_v_f64(dt);
        _jv_r = joy_api_call("joy_r2d_animation_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_animation_draw(void* _jv_ctx, Animation animation)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(animation.h);
        _jv_r = joy_api_call("joy_r2d_animation_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuShader shim_joy_r3d_load_shader(void* _jv_ctx, GpuDevice device, const char* filename, int stage, int sampler_num, int uniform_buffer_num)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuShader _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_str(filename);
        _jv_args[2] = joy_v_i32(stage);
        _jv_args[3] = joy_v_i32(sampler_num);
        _jv_args[4] = joy_v_i32(uniform_buffer_num);
        _jv_r = joy_api_call("joy_r3d_load_shader", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuPipeline shim_joy_r3d_create_pipeline(void* _jv_ctx, GpuDevice device, GpuShader vertex_shader, GpuShader fragment_shader, int swapchain_format, int depth_format)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuPipeline _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(vertex_shader.h);
        _jv_args[2] = joy_v_handle(fragment_shader.h);
        _jv_args[3] = joy_v_i32(swapchain_format);
        _jv_args[4] = joy_v_i32(depth_format);
        _jv_r = joy_api_call("joy_r3d_create_pipeline", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuBuffer shim_joy_r3d_upload_buffer(void* _jv_ctx, GpuDevice device, JoyConstRaw data, uint64_t size)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuBuffer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(data.h);
        _jv_args[2] = joy_v_u64(size);
        _jv_r = joy_api_call("joy_r3d_upload_buffer", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuTexture shim_joy_r3d_create_solid_texture(void* _jv_ctx, GpuDevice device, unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_u32(r);
        _jv_args[2] = joy_v_u32(g);
        _jv_args[3] = joy_v_u32(b);
        _jv_args[4] = joy_v_u32(a);
        _jv_r = joy_api_call("joy_r3d_create_solid_texture", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuTexture shim_joy_r3d_create_depth_texture(void* _jv_ctx, GpuDevice device, int width, int height)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_i32(width);
        _jv_args[2] = joy_v_i32(height);
        _jv_r = joy_api_call("joy_r3d_create_depth_texture", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuSampler shim_joy_r3d_create_sampler(void* _jv_ctx, GpuDevice device)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuSampler _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_r = joy_api_call("joy_r3d_create_sampler", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static R3dRenderer shim_joy_r3d_create(void* _jv_ctx, Window win, const char* shader_dir)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dRenderer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(win.h);
        _jv_args[1] = joy_v_str(shader_dir);
        _jv_r = joy_api_call("joy_r3d_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_destroy(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuDevice shim_joy_r3d_get_device(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuDevice _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_get_device", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_joy_r3d_begin(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_begin", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_end(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r3d_get_draw_calls(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_get_draw_calls", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r3d_set_clear_color(void* _jv_ctx, R3dRenderer r, uint8_t cr, uint8_t cg, uint8_t cb)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_u32(cr);
        _jv_args[2] = joy_v_u32(cg);
        _jv_args[3] = joy_v_u32(cb);
        _jv_r = joy_api_call("joy_r3d_set_clear_color", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_camera_lookat(void* _jv_ctx, R3dRenderer r, float eye_x, float eye_y, float eye_z, float target_x, float target_y, float target_z, float up_x, float up_y, float up_z, float fovy)
{
        joy_value_t _jv_args[11];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(eye_x);
        _jv_args[2] = joy_v_f64(eye_y);
        _jv_args[3] = joy_v_f64(eye_z);
        _jv_args[4] = joy_v_f64(target_x);
        _jv_args[5] = joy_v_f64(target_y);
        _jv_args[6] = joy_v_f64(target_z);
        _jv_args[7] = joy_v_f64(up_x);
        _jv_args[8] = joy_v_f64(up_y);
        _jv_args[9] = joy_v_f64(up_z);
        _jv_args[10] = joy_v_f64(fovy);
        _jv_r = joy_api_call("joy_r3d_camera_lookat", _jv_args, 11, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_camera_fps(void* _jv_ctx, R3dRenderer r, float pos_x, float pos_y, float pos_z, float yaw, float pitch, float fovy)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(pos_x);
        _jv_args[2] = joy_v_f64(pos_y);
        _jv_args[3] = joy_v_f64(pos_z);
        _jv_args[4] = joy_v_f64(yaw);
        _jv_args[5] = joy_v_f64(pitch);
        _jv_args[6] = joy_v_f64(fovy);
        _jv_r = joy_api_call("joy_r3d_camera_fps", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static RenderMesh shim_joy_r3d_mesh_cube(void* _jv_ctx, R3dRenderer r, float w, float h, float d)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(h);
        _jv_args[3] = joy_v_f64(d);
        _jv_r = joy_api_call("joy_r3d_mesh_cube", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_sphere(void* _jv_ctx, R3dRenderer r, float radius, int slices, int stacks)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(radius);
        _jv_args[2] = joy_v_i32(slices);
        _jv_args[3] = joy_v_i32(stacks);
        _jv_r = joy_api_call("joy_r3d_mesh_sphere", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_plane(void* _jv_ctx, R3dRenderer r, float w, float d, int segs)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(d);
        _jv_args[3] = joy_v_i32(segs);
        _jv_r = joy_api_call("joy_r3d_mesh_plane", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_ramp(void* _jv_ctx, R3dRenderer r, float w, float l, float h)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(l);
        _jv_args[3] = joy_v_f64(h);
        _jv_r = joy_api_call("joy_r3d_mesh_ramp", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_custom(void* _jv_ctx, R3dRenderer r, JoyConstRaw verts, int vertex_count)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(verts.h);
        _jv_args[2] = joy_v_i32(vertex_count);
        _jv_r = joy_api_call("joy_r3d_mesh_custom", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_quad(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_mesh_quad", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_cube_wire(void* _jv_ctx, R3dRenderer r, float w, float h, float d)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(h);
        _jv_args[3] = joy_v_f64(d);
        _jv_r = joy_api_call("joy_r3d_mesh_cube_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_sphere_wire(void* _jv_ctx, R3dRenderer r, float radius, int slices, int stacks)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(radius);
        _jv_args[2] = joy_v_i32(slices);
        _jv_args[3] = joy_v_i32(stacks);
        _jv_r = joy_api_call("joy_r3d_mesh_sphere_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_plane_wire(void* _jv_ctx, R3dRenderer r, float w, float d, int segs)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(d);
        _jv_args[3] = joy_v_i32(segs);
        _jv_r = joy_api_call("joy_r3d_mesh_plane_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_ramp_wire(void* _jv_ctx, R3dRenderer r, float w, float l, float h)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(l);
        _jv_args[3] = joy_v_f64(h);
        _jv_r = joy_api_call("joy_r3d_mesh_ramp_wire", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_mesh_destroy(void* _jv_ctx, R3dRenderer r, RenderMesh m)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_r = joy_api_call("joy_r3d_mesh_destroy", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuTexture shim_joy_r3d_create_texture(void* _jv_ctx, R3dRenderer r, int w, int h, JoyConstRaw rgba32, int flip)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_args[3] = joy_v_handle(rgba32.h);
        _jv_args[4] = joy_v_i32(flip);
        _jv_r = joy_api_call("joy_r3d_create_texture", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuTexture shim_joy_r3d_gen_checkerboard(void* _jv_ctx, R3dRenderer r, int tile_size, int tile_count)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuTexture _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(tile_size);
        _jv_args[2] = joy_v_i32(tile_count);
        _jv_r = joy_api_call("joy_r3d_gen_checkerboard", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_joy_r3d_font_init(void* _jv_ctx, R3dRenderer r, const char* ttf_path, int pixel_height)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_str(ttf_path);
        _jv_args[2] = joy_v_i32(pixel_height);
        _jv_r = joy_api_call("joy_r3d_font_init", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r3d_font_draw_3d(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float topLeft_x, float topLeft_y, float topLeft_z, float yaw, float pitch, float size)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(text);
        _jv_args[3] = joy_v_f64(topLeft_x);
        _jv_args[4] = joy_v_f64(topLeft_y);
        _jv_args[5] = joy_v_f64(topLeft_z);
        _jv_args[6] = joy_v_f64(yaw);
        _jv_args[7] = joy_v_f64(pitch);
        _jv_args[8] = joy_v_f64(size);
        _jv_r = joy_api_call("joy_r3d_font_draw_3d", _jv_args, 9, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_font_set_color(void* _jv_ctx, R3dRenderer r, uint8_t cr, uint8_t cg, uint8_t cb)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_u32(cr);
        _jv_args[2] = joy_v_u32(cg);
        _jv_args[3] = joy_v_u32(cb);
        _jv_r = joy_api_call("joy_r3d_font_set_color", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_font_draw_fixed(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float topLeft_x, float topLeft_y, float topLeft_z, float size)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(text);
        _jv_args[3] = joy_v_f64(topLeft_x);
        _jv_args[4] = joy_v_f64(topLeft_y);
        _jv_args[5] = joy_v_f64(topLeft_z);
        _jv_args[6] = joy_v_f64(size);
        _jv_r = joy_api_call("joy_r3d_font_draw_fixed", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r3d_font_draw_billboard(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float topLeft_x, float topLeft_y, float topLeft_z, float right_x, float right_y, float right_z, float up_x, float up_y, float up_z, float size)
{
        joy_value_t _jv_args[13];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(text);
        _jv_args[3] = joy_v_f64(topLeft_x);
        _jv_args[4] = joy_v_f64(topLeft_y);
        _jv_args[5] = joy_v_f64(topLeft_z);
        _jv_args[6] = joy_v_f64(right_x);
        _jv_args[7] = joy_v_f64(right_y);
        _jv_args[8] = joy_v_f64(right_z);
        _jv_args[9] = joy_v_f64(up_x);
        _jv_args[10] = joy_v_f64(up_y);
        _jv_args[11] = joy_v_f64(up_z);
        _jv_args[12] = joy_v_f64(size);
        _jv_r = joy_api_call("joy_r3d_font_draw_billboard", _jv_args, 13, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r3d_font_draw_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float pixelX, float pixelY, float fontSize, float winW, float winH)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(text);
        _jv_args[3] = joy_v_f64(pixelX);
        _jv_args[4] = joy_v_f64(pixelY);
        _jv_args[5] = joy_v_f64(fontSize);
        _jv_args[6] = joy_v_f64(winW);
        _jv_args[7] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_font_draw_2d", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r3d_font_draw_2d_color(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float pixelX, float pixelY, float fontSize, float winW, float winH, uint8_t cr, uint8_t cg, uint8_t cb)
{
        joy_value_t _jv_args[11];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(text);
        _jv_args[3] = joy_v_f64(pixelX);
        _jv_args[4] = joy_v_f64(pixelY);
        _jv_args[5] = joy_v_f64(fontSize);
        _jv_args[6] = joy_v_f64(winW);
        _jv_args[7] = joy_v_f64(winH);
        _jv_args[8] = joy_v_u32(cr);
        _jv_args[9] = joy_v_u32(cg);
        _jv_args[10] = joy_v_u32(cb);
        _jv_r = joy_api_call("joy_r3d_font_draw_2d_color", _jv_args, 11, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r3d_font_draw_2d_outline(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* text, float pixelX, float pixelY, float fontSize, float winW, float winH, uint8_t cr, uint8_t cg, uint8_t cb, uint8_t or_, uint8_t og, uint8_t ob, float outline)
{
        joy_value_t _jv_args[15];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(text);
        _jv_args[3] = joy_v_f64(pixelX);
        _jv_args[4] = joy_v_f64(pixelY);
        _jv_args[5] = joy_v_f64(fontSize);
        _jv_args[6] = joy_v_f64(winW);
        _jv_args[7] = joy_v_f64(winH);
        _jv_args[8] = joy_v_u32(cr);
        _jv_args[9] = joy_v_u32(cg);
        _jv_args[10] = joy_v_u32(cb);
        _jv_args[11] = joy_v_u32(or_);
        _jv_args[12] = joy_v_u32(og);
        _jv_args[13] = joy_v_u32(ob);
        _jv_args[14] = joy_v_f64(outline);
        _jv_r = joy_api_call("joy_r3d_font_draw_2d_outline", _jv_args, 15, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_font_cache_set_limit(void* _jv_ctx, R3dRenderer r, int max_entries)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(max_entries);
        _jv_r = joy_api_call("joy_r3d_font_cache_set_limit", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r3d_font_cache_get_count(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_font_cache_get_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r3d_font_cache_clear(void* _jv_ctx, R3dRenderer r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_r3d_font_cache_clear", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_font_cache_sweep(void* _jv_ctx, R3dRenderer r, int max_idle_frames)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(max_idle_frames);
        _jv_r = joy_api_call("joy_r3d_font_cache_sweep", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_set_logical_presentation(void* _jv_ctx, R3dRenderer r, int w, int h)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_r = joy_api_call("joy_r3d_set_logical_presentation", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_set_logical_presentation_mode(void* _jv_ctx, R3dRenderer r, int w, int h, int mode)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(w);
        _jv_args[2] = joy_v_i32(h);
        _jv_args[3] = joy_v_i32(mode);
        _jv_r = joy_api_call("joy_r3d_set_logical_presentation_mode", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dButton shim_joy_r3d_button_create(void* _jv_ctx, float x, float y, float w, float h, const char* text)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dButton _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_args[2] = joy_v_f64(w);
        _jv_args[3] = joy_v_f64(h);
        _jv_args[4] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r3d_button_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_button_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dButton btn, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(btn.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_button_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_button_draw_circle(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dButton btn, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(btn.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_button_draw_circle", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_button_is_hovered(void* _jv_ctx, R3dRenderer r, R3dButton btn, float mx, float my)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(btn.h);
        _jv_args[2] = joy_v_f64(mx);
        _jv_args[3] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r3d_button_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r3d_button_is_pressed(void* _jv_ctx, R3dRenderer r, R3dButton btn, bool mouse_down, float mx, float my)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(btn.h);
        _jv_args[2] = joy_v_bool(mouse_down);
        _jv_args[3] = joy_v_f64(mx);
        _jv_args[4] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r3d_button_is_pressed", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_button_release(void* _jv_ctx, R3dRenderer r, R3dButton btn, float mx, float my)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(btn.h);
        _jv_args[2] = joy_v_f64(mx);
        _jv_args[3] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r3d_button_release", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_button_destroy(void* _jv_ctx, R3dButton btn)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_r = joy_api_call("joy_r3d_button_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_rect_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, float x, float y, float w, float h, uint8_t cr, uint8_t cg, uint8_t cb, float winW, float winH)
{
        joy_value_t _jv_args[11];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_args[4] = joy_v_f64(w);
        _jv_args[5] = joy_v_f64(h);
        _jv_args[6] = joy_v_u32(cr);
        _jv_args[7] = joy_v_u32(cg);
        _jv_args[8] = joy_v_u32(cb);
        _jv_args[9] = joy_v_f64(winW);
        _jv_args[10] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_draw_rect_2d", _jv_args, 11, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_mesh_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, float cx, float cy, float sx, float sy, uint8_t cr, uint8_t cg, uint8_t cb, float winW, float winH)
{
        joy_value_t _jv_args[11];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(cx);
        _jv_args[3] = joy_v_f64(cy);
        _jv_args[4] = joy_v_f64(sx);
        _jv_args[5] = joy_v_f64(sy);
        _jv_args[6] = joy_v_u32(cr);
        _jv_args[7] = joy_v_u32(cg);
        _jv_args[8] = joy_v_u32(cb);
        _jv_args[9] = joy_v_f64(winW);
        _jv_args[10] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_draw_mesh_2d", _jv_args, 11, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_tex_2d(void* _jv_ctx, R3dRenderer r, RenderMesh m, float x, float y, float w, float h, GpuTexture tex, float winW, float winH)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_args[4] = joy_v_f64(w);
        _jv_args[5] = joy_v_f64(h);
        _jv_args[6] = joy_v_handle(tex.h);
        _jv_args[7] = joy_v_f64(winW);
        _jv_args[8] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_draw_tex_2d", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_ui_texture(void* _jv_ctx, R3dRenderer r, RenderMesh m, const char* path, float x, float y, float w, float h, float winW, float winH)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_str(path);
        _jv_args[3] = joy_v_f64(x);
        _jv_args[4] = joy_v_f64(y);
        _jv_args[5] = joy_v_f64(w);
        _jv_args[6] = joy_v_f64(h);
        _jv_args[7] = joy_v_f64(winW);
        _jv_args[8] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_draw_ui_texture", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dLabel shim_joy_r3d_label_create(void* _jv_ctx, float x, float y, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dLabel _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_args[2] = joy_v_f64(fontSize);
        _jv_args[3] = joy_v_u32(cr);
        _jv_args[4] = joy_v_u32(cg);
        _jv_args[5] = joy_v_u32(cb);
        _jv_args[6] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r3d_label_create", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_label_set_text(void* _jv_ctx, R3dLabel l, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(l.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r3d_label_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_label_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dLabel l, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(l.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_label_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_label_destroy(void* _jv_ctx, R3dLabel l)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(l.h);
        _jv_r = joy_api_call("joy_r3d_label_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dInput shim_joy_r3d_input_create(void* _jv_ctx, float x, float y, float w, float h, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dInput _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_args[2] = joy_v_f64(w);
        _jv_args[3] = joy_v_f64(h);
        _jv_args[4] = joy_v_f64(fontSize);
        _jv_args[5] = joy_v_u32(cr);
        _jv_args[6] = joy_v_u32(cg);
        _jv_args[7] = joy_v_u32(cb);
        _jv_args[8] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r3d_input_create", _jv_args, 9, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_input_set_text(void* _jv_ctx, R3dInput inp, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r3d_input_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_input_is_hovered(void* _jv_ctx, R3dRenderer r, R3dInput inp, float mx, float my)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(inp.h);
        _jv_args[2] = joy_v_f64(mx);
        _jv_args[3] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r3d_input_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_input_focus(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_focus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_defocus(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_defocus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_input_is_focused(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_is_focused", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_input_start_text_input(void* _jv_ctx, R3dRenderer r, R3dInput inp)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_start_text_input", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_stop_text_input(void* _jv_ctx, R3dRenderer r, R3dInput inp)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_stop_text_input", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_insert(void* _jv_ctx, R3dInput inp, const char* s)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_args[1] = joy_v_str(s);
        _jv_r = joy_api_call("joy_r3d_input_insert", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_backspace(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_backspace", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_delete(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_delete", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_cursor_left(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_cursor_left", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_cursor_right(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_cursor_right", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_cursor_home(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_cursor_home", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_cursor_end(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_cursor_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_click(void* _jv_ctx, R3dRenderer r, R3dInput inp, float mx, float my)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(inp.h);
        _jv_args[2] = joy_v_f64(mx);
        _jv_args[3] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r3d_input_click", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_input_handle_event(void* _jv_ctx, R3dRenderer r, R3dInput inp, SdlEvent event)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(inp.h);
        _jv_args[2] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r3d_input_handle_event", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_input_submit(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_submit", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dInput inp, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(inp.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_input_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_input_destroy(void* _jv_ctx, R3dInput inp)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inp.h);
        _jv_r = joy_api_call("joy_r3d_input_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dComboboxInput shim_joy_r3d_combobox_input_create(void* _jv_ctx, float x, float y, float w, float h, float fontSize, uint8_t cr, uint8_t cg, uint8_t cb, const char* text)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dComboboxInput _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_args[2] = joy_v_f64(w);
        _jv_args[3] = joy_v_f64(h);
        _jv_args[4] = joy_v_f64(fontSize);
        _jv_args[5] = joy_v_u32(cr);
        _jv_args[6] = joy_v_u32(cg);
        _jv_args[7] = joy_v_u32(cb);
        _jv_args[8] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r3d_combobox_input_create", _jv_args, 9, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_combobox_input_destroy(void* _jv_ctx, R3dComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r3d_combobox_input_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_combobox_input_add_item(void* _jv_ctx, R3dComboboxInput ci, const char* str)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_str(str);
        _jv_r = joy_api_call("joy_r3d_combobox_input_add_item", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_combobox_input_clear_items(void* _jv_ctx, R3dComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r3d_combobox_input_clear_items", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_combobox_input_set_text(void* _jv_ctx, R3dComboboxInput ci, const char* str)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_str(str);
        _jv_r = joy_api_call("joy_r3d_combobox_input_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r3d_combobox_input_hit_item(void* _jv_ctx, R3dComboboxInput ci, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r3d_combobox_input_hit_item", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_r3d_combobox_input_handle_event(void* _jv_ctx, R3dRenderer r, R3dComboboxInput ci, SdlEvent event)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(ci.h);
        _jv_args[2] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r3d_combobox_input_handle_event", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_combobox_input_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dComboboxInput ci, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(ci.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_combobox_input_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_combobox_input_draw_dropdown(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dComboboxInput ci, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(ci.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_combobox_input_draw_dropdown", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dSlider shim_joy_r3d_slider_create(void* _jv_ctx, float x, float y, float w, float h, float min, float max, float initial)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dSlider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_args[2] = joy_v_f64(w);
        _jv_args[3] = joy_v_f64(h);
        _jv_args[4] = joy_v_f64(min);
        _jv_args[5] = joy_v_f64(max);
        _jv_args[6] = joy_v_f64(initial);
        _jv_r = joy_api_call("joy_r3d_slider_create", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_slider_destroy(void* _jv_ctx, R3dSlider s)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_r = joy_api_call("joy_r3d_slider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_slider_set_value(void* _jv_ctx, R3dSlider s, float v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(v);
        _jv_r = joy_api_call("joy_r3d_slider_set_value", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_r3d_slider_get_value(void* _jv_ctx, R3dSlider s)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_r = joy_api_call("joy_r3d_slider_get_value", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_r3d_slider_set_colors(void* _jv_ctx, R3dSlider s, uint8_t track_r, uint8_t track_g, uint8_t track_b, uint8_t track_a, uint8_t fill_r, uint8_t fill_g, uint8_t fill_b, uint8_t fill_a, uint8_t thumb_r, uint8_t thumb_g, uint8_t thumb_b, uint8_t thumb_a, uint8_t thumb_hover_r, uint8_t thumb_hover_g, uint8_t thumb_hover_b, uint8_t thumb_hover_a)
{
        joy_value_t _jv_args[17];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_u32(track_r);
        _jv_args[2] = joy_v_u32(track_g);
        _jv_args[3] = joy_v_u32(track_b);
        _jv_args[4] = joy_v_u32(track_a);
        _jv_args[5] = joy_v_u32(fill_r);
        _jv_args[6] = joy_v_u32(fill_g);
        _jv_args[7] = joy_v_u32(fill_b);
        _jv_args[8] = joy_v_u32(fill_a);
        _jv_args[9] = joy_v_u32(thumb_r);
        _jv_args[10] = joy_v_u32(thumb_g);
        _jv_args[11] = joy_v_u32(thumb_b);
        _jv_args[12] = joy_v_u32(thumb_a);
        _jv_args[13] = joy_v_u32(thumb_hover_r);
        _jv_args[14] = joy_v_u32(thumb_hover_g);
        _jv_args[15] = joy_v_u32(thumb_hover_b);
        _jv_args[16] = joy_v_u32(thumb_hover_a);
        _jv_r = joy_api_call("joy_r3d_slider_set_colors", _jv_args, 17, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_slider_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dSlider s, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(s.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_slider_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_slider_is_pressed(void* _jv_ctx, R3dRenderer r, R3dSlider s, float x, float y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(s.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r3d_slider_is_pressed", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_slider_set_pressed(void* _jv_ctx, R3dSlider s, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r3d_slider_set_pressed", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_slider_drag_move(void* _jv_ctx, R3dRenderer r, R3dSlider s, float x, float y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(s.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r3d_slider_drag_move", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_slider_is_hovered(void* _jv_ctx, R3dRenderer r, R3dSlider s, float x, float y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(s.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r3d_slider_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_slider_set_hovered(void* _jv_ctx, R3dSlider s, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r3d_slider_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static R3dCheckbox shim_joy_r3d_checkbox_create(void* _jv_ctx, float x, float y, float size, const char* label)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        R3dCheckbox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_args[2] = joy_v_f64(size);
        _jv_args[3] = joy_v_str(label);
        _jv_r = joy_api_call("joy_r3d_checkbox_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_checkbox_destroy(void* _jv_ctx, R3dCheckbox cb)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_r = joy_api_call("joy_r3d_checkbox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_checkbox_set_state(void* _jv_ctx, R3dCheckbox cb, int32_t state)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_i32(state);
        _jv_r = joy_api_call("joy_r3d_checkbox_set_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int32_t shim_joy_r3d_checkbox_get_state(void* _jv_ctx, R3dCheckbox cb)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_r = joy_api_call("joy_r3d_checkbox_get_state", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (joy_r3d_checkbox_state_t) _jv_r.as.i32;
}

static void shim_joy_r3d_checkbox_toggle(void* _jv_ctx, R3dCheckbox cb)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_r = joy_api_call("joy_r3d_checkbox_toggle", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_checkbox_is_pressed(void* _jv_ctx, R3dRenderer r, R3dCheckbox cb, float x, float y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(cb.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r3d_checkbox_is_pressed", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_checkbox_set_hovered(void* _jv_ctx, R3dCheckbox cb, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r3d_checkbox_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r3d_checkbox_is_hovered(void* _jv_ctx, R3dRenderer r, R3dCheckbox cb, float x, float y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(cb.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r3d_checkbox_is_hovered", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r3d_checkbox_set_colors(void* _jv_ctx, R3dCheckbox cb, uint8_t box_r, uint8_t box_g, uint8_t box_b, uint8_t box_a, uint8_t check_r, uint8_t check_g, uint8_t check_b, uint8_t check_a, uint8_t hover_r, uint8_t hover_g, uint8_t hover_b, uint8_t hover_a)
{
        joy_value_t _jv_args[13];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_u32(box_r);
        _jv_args[2] = joy_v_u32(box_g);
        _jv_args[3] = joy_v_u32(box_b);
        _jv_args[4] = joy_v_u32(box_a);
        _jv_args[5] = joy_v_u32(check_r);
        _jv_args[6] = joy_v_u32(check_g);
        _jv_args[7] = joy_v_u32(check_b);
        _jv_args[8] = joy_v_u32(check_a);
        _jv_args[9] = joy_v_u32(hover_r);
        _jv_args[10] = joy_v_u32(hover_g);
        _jv_args[11] = joy_v_u32(hover_b);
        _jv_args[12] = joy_v_u32(hover_a);
        _jv_r = joy_api_call("joy_r3d_checkbox_set_colors", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_checkbox_draw(void* _jv_ctx, R3dRenderer r, RenderMesh m, R3dCheckbox cb, float winW, float winH)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_handle(cb.h);
        _jv_args[3] = joy_v_f64(winW);
        _jv_args[4] = joy_v_f64(winH);
        _jv_r = joy_api_call("joy_r3d_checkbox_draw", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_mesh(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[12];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(pos_x);
        _jv_args[3] = joy_v_f64(pos_y);
        _jv_args[4] = joy_v_f64(pos_z);
        _jv_args[5] = joy_v_f64(scale_x);
        _jv_args[6] = joy_v_f64(scale_y);
        _jv_args[7] = joy_v_f64(scale_z);
        _jv_args[8] = joy_v_u32(color_r);
        _jv_args[9] = joy_v_u32(color_g);
        _jv_args[10] = joy_v_u32(color_b);
        _jv_args[11] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r3d_draw_mesh", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_mesh_tex(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, GpuTexture tex)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(pos_x);
        _jv_args[3] = joy_v_f64(pos_y);
        _jv_args[4] = joy_v_f64(pos_z);
        _jv_args[5] = joy_v_f64(scale_x);
        _jv_args[6] = joy_v_f64(scale_y);
        _jv_args[7] = joy_v_f64(scale_z);
        _jv_args[8] = joy_v_handle(tex.h);
        _jv_r = joy_api_call("joy_r3d_draw_mesh_tex", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_mesh_tex_basis(void* _jv_ctx, R3dRenderer r, RenderMesh m, float center_x, float center_y, float center_z, float right_x, float right_y, float right_z, float up_x, float up_y, float up_z, float size, GpuTexture tex)
{
        joy_value_t _jv_args[13];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(center_x);
        _jv_args[3] = joy_v_f64(center_y);
        _jv_args[4] = joy_v_f64(center_z);
        _jv_args[5] = joy_v_f64(right_x);
        _jv_args[6] = joy_v_f64(right_y);
        _jv_args[7] = joy_v_f64(right_z);
        _jv_args[8] = joy_v_f64(up_x);
        _jv_args[9] = joy_v_f64(up_y);
        _jv_args[10] = joy_v_f64(up_z);
        _jv_args[11] = joy_v_f64(size);
        _jv_args[12] = joy_v_handle(tex.h);
        _jv_r = joy_api_call("joy_r3d_draw_mesh_tex_basis", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_grid(void* _jv_ctx, R3dRenderer r, int slices, float spacing, float line_width)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_i32(slices);
        _jv_args[2] = joy_v_f64(spacing);
        _jv_args[3] = joy_v_f64(line_width);
        _jv_r = joy_api_call("joy_r3d_draw_grid", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_mesh_solid(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[12];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(pos_x);
        _jv_args[3] = joy_v_f64(pos_y);
        _jv_args[4] = joy_v_f64(pos_z);
        _jv_args[5] = joy_v_f64(scale_x);
        _jv_args[6] = joy_v_f64(scale_y);
        _jv_args[7] = joy_v_f64(scale_z);
        _jv_args[8] = joy_v_u32(color_r);
        _jv_args[9] = joy_v_u32(color_g);
        _jv_args[10] = joy_v_u32(color_b);
        _jv_args[11] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r3d_draw_mesh_solid", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_draw_wire(void* _jv_ctx, R3dRenderer r, RenderMesh m, float pos_x, float pos_y, float pos_z, float scale_x, float scale_y, float scale_z, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[12];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(m.h);
        _jv_args[2] = joy_v_f64(pos_x);
        _jv_args[3] = joy_v_f64(pos_y);
        _jv_args[4] = joy_v_f64(pos_z);
        _jv_args[5] = joy_v_f64(scale_x);
        _jv_args[6] = joy_v_f64(scale_y);
        _jv_args[7] = joy_v_f64(scale_z);
        _jv_args[8] = joy_v_u32(color_r);
        _jv_args[9] = joy_v_u32(color_g);
        _jv_args[10] = joy_v_u32(color_b);
        _jv_args[11] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r3d_draw_wire", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static GpuPipeline shim_joy_r3d_create_line_pipeline(void* _jv_ctx, GpuDevice device, GpuShader vertex_shader, GpuShader fragment_shader, int swapchain_format, int depth_format)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuPipeline _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(vertex_shader.h);
        _jv_args[2] = joy_v_handle(fragment_shader.h);
        _jv_args[3] = joy_v_i32(swapchain_format);
        _jv_args[4] = joy_v_i32(depth_format);
        _jv_r = joy_api_call("joy_r3d_create_line_pipeline", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static GpuPipeline shim_joy_r3d_create_lighting_pipeline(void* _jv_ctx, GpuDevice device, GpuShader vertex_shader, GpuShader fragment_shader, int swapchain_format, int depth_format)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        GpuPipeline _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(vertex_shader.h);
        _jv_args[2] = joy_v_handle(fragment_shader.h);
        _jv_args[3] = joy_v_i32(swapchain_format);
        _jv_args[4] = joy_v_i32(depth_format);
        _jv_r = joy_api_call("joy_r3d_create_lighting_pipeline", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_cube_lit(void* _jv_ctx, R3dRenderer r, float w, float h, float d)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(h);
        _jv_args[3] = joy_v_f64(d);
        _jv_r = joy_api_call("joy_r3d_mesh_cube_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_sphere_lit(void* _jv_ctx, R3dRenderer r, float radius, int slices, int stacks)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(radius);
        _jv_args[2] = joy_v_i32(slices);
        _jv_args[3] = joy_v_i32(stacks);
        _jv_r = joy_api_call("joy_r3d_mesh_sphere_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_plane_lit(void* _jv_ctx, R3dRenderer r, float w, float d, int segs)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(d);
        _jv_args[3] = joy_v_i32(segs);
        _jv_r = joy_api_call("joy_r3d_mesh_plane_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_ramp_lit(void* _jv_ctx, R3dRenderer r, float w, float l, float h)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(w);
        _jv_args[2] = joy_v_f64(l);
        _jv_args[3] = joy_v_f64(h);
        _jv_r = joy_api_call("joy_r3d_mesh_ramp_lit", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static RenderMesh shim_joy_r3d_mesh_custom_lit(void* _jv_ctx, R3dRenderer r, JoyConstRaw verts, int vertex_count)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        RenderMesh _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(verts.h);
        _jv_args[2] = joy_v_i32(vertex_count);
        _jv_r = joy_api_call("joy_r3d_mesh_custom_lit", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_joy_collision_2d_check_point_rectangle(void* _jv_ctx, float point_x, float point_y, float rect_x, float rect_y, float rect_width, float rect_height)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(point_x);
        _jv_args[1] = joy_v_f64(point_y);
        _jv_args[2] = joy_v_f64(rect_x);
        _jv_args[3] = joy_v_f64(rect_y);
        _jv_args[4] = joy_v_f64(rect_width);
        _jv_args[5] = joy_v_f64(rect_height);
        _jv_r = joy_api_call("joy_collision_2d_check_point_rectangle", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2d_check_point_circle(void* _jv_ctx, float point_x, float point_y, float circle_center_x, float circle_center_y, float circle_radius)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(point_x);
        _jv_args[1] = joy_v_f64(point_y);
        _jv_args[2] = joy_v_f64(circle_center_x);
        _jv_args[3] = joy_v_f64(circle_center_y);
        _jv_args[4] = joy_v_f64(circle_radius);
        _jv_r = joy_api_call("joy_collision_2d_check_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_joy_collision_2d_get_squared_distance_point_circle(void* _jv_ctx, float point_x, float point_y, float circle_center_x, float circle_center_y, float circle_radius)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(point_x);
        _jv_args[1] = joy_v_f64(point_y);
        _jv_args[2] = joy_v_f64(circle_center_x);
        _jv_args[3] = joy_v_f64(circle_center_y);
        _jv_args[4] = joy_v_f64(circle_radius);
        _jv_r = joy_api_call("joy_collision_2d_get_squared_distance_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (joy_ft_t) _jv_r.as.f64;
}

static bool shim_joy_collision_2d_check_point_triangle(void* _jv_ctx, float point_x, float point_y, float p1_x, float p1_y, float p2_x, float p2_y, float p3_x, float p3_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(point_x);
        _jv_args[1] = joy_v_f64(point_y);
        _jv_args[2] = joy_v_f64(p1_x);
        _jv_args[3] = joy_v_f64(p1_y);
        _jv_args[4] = joy_v_f64(p2_x);
        _jv_args[5] = joy_v_f64(p2_y);
        _jv_args[6] = joy_v_f64(p3_x);
        _jv_args[7] = joy_v_f64(p3_y);
        _jv_r = joy_api_call("joy_collision_2d_check_point_triangle", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2d_check_point_line(void* _jv_ctx, float point_x, float point_y, float p1_x, float p1_y, float p2_x, float p2_y, float threshold)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(point_x);
        _jv_args[1] = joy_v_f64(point_y);
        _jv_args[2] = joy_v_f64(p1_x);
        _jv_args[3] = joy_v_f64(p1_y);
        _jv_args[4] = joy_v_f64(p2_x);
        _jv_args[5] = joy_v_f64(p2_y);
        _jv_args[6] = joy_v_f64(threshold);
        _jv_r = joy_api_call("joy_collision_2d_check_point_line", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2d_check_circles(void* _jv_ctx, float a_center_x, float a_center_y, float a_radius, float b_center_x, float b_center_y, float b_radius)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_center_x);
        _jv_args[1] = joy_v_f64(a_center_y);
        _jv_args[2] = joy_v_f64(a_radius);
        _jv_args[3] = joy_v_f64(b_center_x);
        _jv_args[4] = joy_v_f64(b_center_y);
        _jv_args[5] = joy_v_f64(b_radius);
        _jv_r = joy_api_call("joy_collision_2d_check_circles", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2d_check_rectangles(void* _jv_ctx, float a_x, float a_y, float a_width, float a_height, float b_x, float b_y, float b_width, float b_height)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_width);
        _jv_args[3] = joy_v_f64(a_height);
        _jv_args[4] = joy_v_f64(b_x);
        _jv_args[5] = joy_v_f64(b_y);
        _jv_args[6] = joy_v_f64(b_width);
        _jv_args[7] = joy_v_f64(b_height);
        _jv_r = joy_api_call("joy_collision_2d_check_rectangles", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2d_check_circle_rectangle(void* _jv_ctx, float a_center_x, float a_center_y, float a_radius, float b_x, float b_y, float b_width, float b_height)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_center_x);
        _jv_args[1] = joy_v_f64(a_center_y);
        _jv_args[2] = joy_v_f64(a_radius);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_width);
        _jv_args[6] = joy_v_f64(b_height);
        _jv_r = joy_api_call("joy_collision_2d_check_circle_rectangle", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_3d_check_spheres(void* _jv_ctx, float a_position_x, float a_position_y, float a_position_z, float a_radius, float b_position_x, float b_position_y, float b_position_z, float b_radius)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_position_x);
        _jv_args[1] = joy_v_f64(a_position_y);
        _jv_args[2] = joy_v_f64(a_position_z);
        _jv_args[3] = joy_v_f64(a_radius);
        _jv_args[4] = joy_v_f64(b_position_x);
        _jv_args[5] = joy_v_f64(b_position_y);
        _jv_args[6] = joy_v_f64(b_position_z);
        _jv_args[7] = joy_v_f64(b_radius);
        _jv_r = joy_api_call("joy_collision_3d_check_spheres", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_3d_check_boxes(void* _jv_ctx, float a_min_x, float a_min_y, float a_min_z, float a_max_x, float a_max_y, float a_max_z, float b_min_x, float b_min_y, float b_min_z, float b_max_x, float b_max_y, float b_max_z)
{
        joy_value_t _jv_args[12];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_min_x);
        _jv_args[1] = joy_v_f64(a_min_y);
        _jv_args[2] = joy_v_f64(a_min_z);
        _jv_args[3] = joy_v_f64(a_max_x);
        _jv_args[4] = joy_v_f64(a_max_y);
        _jv_args[5] = joy_v_f64(a_max_z);
        _jv_args[6] = joy_v_f64(b_min_x);
        _jv_args[7] = joy_v_f64(b_min_y);
        _jv_args[8] = joy_v_f64(b_min_z);
        _jv_args[9] = joy_v_f64(b_max_x);
        _jv_args[10] = joy_v_f64(b_max_y);
        _jv_args[11] = joy_v_f64(b_max_z);
        _jv_r = joy_api_call("joy_collision_3d_check_boxes", _jv_args, 12, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_3d_check_box_sphere(void* _jv_ctx, float a_min_x, float a_min_y, float a_min_z, float a_max_x, float a_max_y, float a_max_z, float b_position_x, float b_position_y, float b_position_z, float b_radius)
{
        joy_value_t _jv_args[10];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_min_x);
        _jv_args[1] = joy_v_f64(a_min_y);
        _jv_args[2] = joy_v_f64(a_min_z);
        _jv_args[3] = joy_v_f64(a_max_x);
        _jv_args[4] = joy_v_f64(a_max_y);
        _jv_args[5] = joy_v_f64(a_max_z);
        _jv_args[6] = joy_v_f64(b_position_x);
        _jv_args[7] = joy_v_f64(b_position_y);
        _jv_args[8] = joy_v_f64(b_position_z);
        _jv_args[9] = joy_v_f64(b_radius);
        _jv_r = joy_api_call("joy_collision_3d_check_box_sphere", _jv_args, 10, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2df_check_point_rectangle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t rect_x, int64_t rect_y, int64_t rect_width, int64_t rect_height)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(point_x);
        _jv_args[1] = joy_v_i64(point_y);
        _jv_args[2] = joy_v_i64(rect_x);
        _jv_args[3] = joy_v_i64(rect_y);
        _jv_args[4] = joy_v_i64(rect_width);
        _jv_args[5] = joy_v_i64(rect_height);
        _jv_r = joy_api_call("joy_collision_2df_check_point_rectangle", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2df_check_point_circle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t circle_center_x, int64_t circle_center_y, int64_t circle_radius)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(point_x);
        _jv_args[1] = joy_v_i64(point_y);
        _jv_args[2] = joy_v_i64(circle_center_x);
        _jv_args[3] = joy_v_i64(circle_center_y);
        _jv_args[4] = joy_v_i64(circle_radius);
        _jv_r = joy_api_call("joy_collision_2df_check_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int64_t shim_joy_collision_2df_get_squared_distance_point_circle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t circle_center_x, int64_t circle_center_y, int64_t circle_radius)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(point_x);
        _jv_args[1] = joy_v_i64(point_y);
        _jv_args[2] = joy_v_i64(circle_center_x);
        _jv_args[3] = joy_v_i64(circle_center_y);
        _jv_args[4] = joy_v_i64(circle_radius);
        _jv_r = joy_api_call("joy_collision_2df_get_squared_distance_point_circle", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static bool shim_joy_collision_2df_check_point_triangle(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t p1_x, int64_t p1_y, int64_t p2_x, int64_t p2_y, int64_t p3_x, int64_t p3_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(point_x);
        _jv_args[1] = joy_v_i64(point_y);
        _jv_args[2] = joy_v_i64(p1_x);
        _jv_args[3] = joy_v_i64(p1_y);
        _jv_args[4] = joy_v_i64(p2_x);
        _jv_args[5] = joy_v_i64(p2_y);
        _jv_args[6] = joy_v_i64(p3_x);
        _jv_args[7] = joy_v_i64(p3_y);
        _jv_r = joy_api_call("joy_collision_2df_check_point_triangle", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2df_check_point_line(void* _jv_ctx, int64_t point_x, int64_t point_y, int64_t p1_x, int64_t p1_y, int64_t p2_x, int64_t p2_y, int64_t threshold)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(point_x);
        _jv_args[1] = joy_v_i64(point_y);
        _jv_args[2] = joy_v_i64(p1_x);
        _jv_args[3] = joy_v_i64(p1_y);
        _jv_args[4] = joy_v_i64(p2_x);
        _jv_args[5] = joy_v_i64(p2_y);
        _jv_args[6] = joy_v_i64(threshold);
        _jv_r = joy_api_call("joy_collision_2df_check_point_line", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2df_check_circles(void* _jv_ctx, int64_t a_center_x, int64_t a_center_y, int64_t a_radius, int64_t b_center_x, int64_t b_center_y, int64_t b_radius)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_center_x);
        _jv_args[1] = joy_v_i64(a_center_y);
        _jv_args[2] = joy_v_i64(a_radius);
        _jv_args[3] = joy_v_i64(b_center_x);
        _jv_args[4] = joy_v_i64(b_center_y);
        _jv_args[5] = joy_v_i64(b_radius);
        _jv_r = joy_api_call("joy_collision_2df_check_circles", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2df_check_rectangles(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_width, int64_t a_height, int64_t b_x, int64_t b_y, int64_t b_width, int64_t b_height)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_width);
        _jv_args[3] = joy_v_i64(a_height);
        _jv_args[4] = joy_v_i64(b_x);
        _jv_args[5] = joy_v_i64(b_y);
        _jv_args[6] = joy_v_i64(b_width);
        _jv_args[7] = joy_v_i64(b_height);
        _jv_r = joy_api_call("joy_collision_2df_check_rectangles", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_2df_check_circle_rectangle(void* _jv_ctx, int64_t a_center_x, int64_t a_center_y, int64_t a_radius, int64_t b_x, int64_t b_y, int64_t b_width, int64_t b_height)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_center_x);
        _jv_args[1] = joy_v_i64(a_center_y);
        _jv_args[2] = joy_v_i64(a_radius);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_width);
        _jv_args[6] = joy_v_i64(b_height);
        _jv_r = joy_api_call("joy_collision_2df_check_circle_rectangle", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_3df_check_spheres(void* _jv_ctx, int64_t a_position_x, int64_t a_position_y, int64_t a_position_z, int64_t a_radius, int64_t b_position_x, int64_t b_position_y, int64_t b_position_z, int64_t b_radius)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_position_x);
        _jv_args[1] = joy_v_i64(a_position_y);
        _jv_args[2] = joy_v_i64(a_position_z);
        _jv_args[3] = joy_v_i64(a_radius);
        _jv_args[4] = joy_v_i64(b_position_x);
        _jv_args[5] = joy_v_i64(b_position_y);
        _jv_args[6] = joy_v_i64(b_position_z);
        _jv_args[7] = joy_v_i64(b_radius);
        _jv_r = joy_api_call("joy_collision_3df_check_spheres", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_3df_check_boxes(void* _jv_ctx, int64_t a_min_x, int64_t a_min_y, int64_t a_min_z, int64_t a_max_x, int64_t a_max_y, int64_t a_max_z, int64_t b_min_x, int64_t b_min_y, int64_t b_min_z, int64_t b_max_x, int64_t b_max_y, int64_t b_max_z)
{
        joy_value_t _jv_args[12];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_min_x);
        _jv_args[1] = joy_v_i64(a_min_y);
        _jv_args[2] = joy_v_i64(a_min_z);
        _jv_args[3] = joy_v_i64(a_max_x);
        _jv_args[4] = joy_v_i64(a_max_y);
        _jv_args[5] = joy_v_i64(a_max_z);
        _jv_args[6] = joy_v_i64(b_min_x);
        _jv_args[7] = joy_v_i64(b_min_y);
        _jv_args[8] = joy_v_i64(b_min_z);
        _jv_args[9] = joy_v_i64(b_max_x);
        _jv_args[10] = joy_v_i64(b_max_y);
        _jv_args[11] = joy_v_i64(b_max_z);
        _jv_r = joy_api_call("joy_collision_3df_check_boxes", _jv_args, 12, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_3df_check_box_sphere(void* _jv_ctx, int64_t a_min_x, int64_t a_min_y, int64_t a_min_z, int64_t a_max_x, int64_t a_max_y, int64_t a_max_z, int64_t b_position_x, int64_t b_position_y, int64_t b_position_z, int64_t b_radius)
{
        joy_value_t _jv_args[10];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_min_x);
        _jv_args[1] = joy_v_i64(a_min_y);
        _jv_args[2] = joy_v_i64(a_min_z);
        _jv_args[3] = joy_v_i64(a_max_x);
        _jv_args[4] = joy_v_i64(a_max_y);
        _jv_args[5] = joy_v_i64(a_max_z);
        _jv_args[6] = joy_v_i64(b_position_x);
        _jv_args[7] = joy_v_i64(b_position_y);
        _jv_args[8] = joy_v_i64(b_position_z);
        _jv_args[9] = joy_v_i64(b_radius);
        _jv_r = joy_api_call("joy_collision_3df_check_box_sphere", _jv_args, 10, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_collision_gjk2d_collide(void* _jv_ctx, Gjk2dCollider c1, Gjk2dCollider c2, int64_t init_dir_x, int64_t init_dir_y, Gjk2dContact contact)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(c1.h);
        _jv_args[1] = joy_v_handle(c2.h);
        _jv_args[2] = joy_v_i64(init_dir_x);
        _jv_args[3] = joy_v_i64(init_dir_y);
        _jv_args[4] = joy_v_handle(contact.h);
        _jv_r = joy_api_call("joy_collision_gjk2d_collide", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Gjk2dCollider shim_joy_collision_gjk2d_init_circle(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t radius)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(radius);
        _jv_r = joy_api_call("joy_collision_gjk2d_init_circle", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk2dCollider shim_joy_collision_gjk2d_init_box(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t half_size_x, int64_t half_size_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(half_size_x);
        _jv_args[3] = joy_v_i64(half_size_y);
        _jv_r = joy_api_call("joy_collision_gjk2d_init_box", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk2dCollider shim_joy_collision_gjk2d_init_capsule(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t axis_x, int64_t axis_y, int64_t height, int64_t radius)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(axis_x);
        _jv_args[3] = joy_v_i64(axis_y);
        _jv_args[4] = joy_v_i64(height);
        _jv_args[5] = joy_v_i64(radius);
        _jv_r = joy_api_call("joy_collision_gjk2d_init_capsule", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk2dCollider shim_joy_collision_gjk2d_init_pie(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t radius, int64_t sweep)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk2dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(radius);
        _jv_args[3] = joy_v_i64(sweep);
        _jv_r = joy_api_call("joy_collision_gjk2d_init_pie", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_joy_collision_gjk3df_init_sphere(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(pos_z);
        _jv_args[3] = joy_v_i64(radius);
        _jv_r = joy_api_call("joy_collision_gjk3df_init_sphere", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_joy_collision_gjk3df_init_box(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t half_size_x, int64_t half_size_y, int64_t half_size_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(pos_z);
        _jv_args[3] = joy_v_i64(half_size_x);
        _jv_args[4] = joy_v_i64(half_size_y);
        _jv_args[5] = joy_v_i64(half_size_z);
        _jv_r = joy_api_call("joy_collision_gjk3df_init_box", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_joy_collision_gjk3df_init_obb(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t half_size_x, int64_t half_size_y, int64_t half_size_z, int64_t rotation_x, int64_t rotation_y, int64_t rotation_z)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(pos_z);
        _jv_args[3] = joy_v_i64(half_size_x);
        _jv_args[4] = joy_v_i64(half_size_y);
        _jv_args[5] = joy_v_i64(half_size_z);
        _jv_args[6] = joy_v_i64(rotation_x);
        _jv_args[7] = joy_v_i64(rotation_y);
        _jv_args[8] = joy_v_i64(rotation_z);
        _jv_r = joy_api_call("joy_collision_gjk3df_init_obb", _jv_args, 9, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_joy_collision_gjk3df_init_capsule(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius, int64_t height, int64_t axis_x, int64_t axis_y, int64_t axis_z)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(pos_z);
        _jv_args[3] = joy_v_i64(radius);
        _jv_args[4] = joy_v_i64(height);
        _jv_args[5] = joy_v_i64(axis_x);
        _jv_args[6] = joy_v_i64(axis_y);
        _jv_args[7] = joy_v_i64(axis_z);
        _jv_r = joy_api_call("joy_collision_gjk3df_init_capsule", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_joy_collision_gjk3df_init_cylinder(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius, int64_t height)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(pos_z);
        _jv_args[3] = joy_v_i64(radius);
        _jv_args[4] = joy_v_i64(height);
        _jv_r = joy_api_call("joy_collision_gjk3df_init_cylinder", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dfCollider shim_joy_collision_gjk3df_init_cone(void* _jv_ctx, int64_t pos_x, int64_t pos_y, int64_t pos_z, int64_t radius, int64_t height)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dfCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(pos_x);
        _jv_args[1] = joy_v_i64(pos_y);
        _jv_args[2] = joy_v_i64(pos_z);
        _jv_args[3] = joy_v_i64(radius);
        _jv_args[4] = joy_v_i64(height);
        _jv_r = joy_api_call("joy_collision_gjk3df_init_cone", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static bool shim_joy_collision_gjk3d_collide(void* _jv_ctx, Gjk3dCollider c1, Gjk3dCollider c2, float init_dir_x, float init_dir_y, float init_dir_z, Gjk3dContact contact)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(c1.h);
        _jv_args[1] = joy_v_handle(c2.h);
        _jv_args[2] = joy_v_f64(init_dir_x);
        _jv_args[3] = joy_v_f64(init_dir_y);
        _jv_args[4] = joy_v_f64(init_dir_z);
        _jv_args[5] = joy_v_handle(contact.h);
        _jv_r = joy_api_call("joy_collision_gjk3d_collide", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Gjk3dCollider shim_joy_collision_gjk3d_init_sphere(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(pos_x);
        _jv_args[1] = joy_v_f64(pos_y);
        _jv_args[2] = joy_v_f64(pos_z);
        _jv_args[3] = joy_v_f64(radius);
        _jv_r = joy_api_call("joy_collision_gjk3d_init_sphere", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_joy_collision_gjk3d_init_box(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float half_size_x, float half_size_y, float half_size_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(pos_x);
        _jv_args[1] = joy_v_f64(pos_y);
        _jv_args[2] = joy_v_f64(pos_z);
        _jv_args[3] = joy_v_f64(half_size_x);
        _jv_args[4] = joy_v_f64(half_size_y);
        _jv_args[5] = joy_v_f64(half_size_z);
        _jv_r = joy_api_call("joy_collision_gjk3d_init_box", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_joy_collision_gjk3d_init_capsule(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius, float height, float axis_x, float axis_y, float axis_z)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(pos_x);
        _jv_args[1] = joy_v_f64(pos_y);
        _jv_args[2] = joy_v_f64(pos_z);
        _jv_args[3] = joy_v_f64(radius);
        _jv_args[4] = joy_v_f64(height);
        _jv_args[5] = joy_v_f64(axis_x);
        _jv_args[6] = joy_v_f64(axis_y);
        _jv_args[7] = joy_v_f64(axis_z);
        _jv_r = joy_api_call("joy_collision_gjk3d_init_capsule", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_joy_collision_gjk3d_init_cylinder(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius, float height)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(pos_x);
        _jv_args[1] = joy_v_f64(pos_y);
        _jv_args[2] = joy_v_f64(pos_z);
        _jv_args[3] = joy_v_f64(radius);
        _jv_args[4] = joy_v_f64(height);
        _jv_r = joy_api_call("joy_collision_gjk3d_init_cylinder", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Gjk3dCollider shim_joy_collision_gjk3d_init_cone(void* _jv_ctx, float pos_x, float pos_y, float pos_z, float radius, float height)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Gjk3dCollider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(pos_x);
        _jv_args[1] = joy_v_f64(pos_y);
        _jv_args[2] = joy_v_f64(pos_z);
        _jv_args[3] = joy_v_f64(radius);
        _jv_args[4] = joy_v_f64(height);
        _jv_r = joy_api_call("joy_collision_gjk3d_init_cone", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static Animator shim_joy_scene_animator_create(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Animator _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_scene_animator_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_animator_destroy(void* _jv_ctx, Animator anim)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_r = joy_api_call("joy_scene_animator_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_set_float(void* _jv_ctx, Animator anim, const char* name, float v)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_args[2] = joy_v_f64(v);
        _jv_r = joy_api_call("joy_scene_animator_set_float", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_set_int(void* _jv_ctx, Animator anim, const char* name, int v)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_args[2] = joy_v_i32(v);
        _jv_r = joy_api_call("joy_scene_animator_set_int", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_set_bool(void* _jv_ctx, Animator anim, const char* name, bool v)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_args[2] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_scene_animator_set_bool", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_set_trigger(void* _jv_ctx, Animator anim, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_animator_set_trigger", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_scene_animator_get_float(void* _jv_ctx, Animator anim, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_animator_get_float", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int shim_joy_scene_animator_get_int(void* _jv_ctx, Animator anim, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_animator_get_int", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_scene_animator_get_bool(void* _jv_ctx, Animator anim, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_animator_get_bool", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_scene_animator_add_state(void* _jv_ctx, Animator anim, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_animator_add_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_set_default_state(void* _jv_ctx, Animator anim, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_animator_set_default_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_state_add_clip(void* _jv_ctx, Animator anim, const char* state_name, const char* image_path, float duration, float src_rect_x, float src_rect_y, float src_rect_w, float src_rect_h)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(state_name);
        _jv_args[2] = joy_v_str(image_path);
        _jv_args[3] = joy_v_f64(duration);
        _jv_args[4] = joy_v_f64(src_rect_x);
        _jv_args[5] = joy_v_f64(src_rect_y);
        _jv_args[6] = joy_v_f64(src_rect_w);
        _jv_args[7] = joy_v_f64(src_rect_h);
        _jv_r = joy_api_call("joy_scene_animator_state_add_clip", _jv_args, 8, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_state_add_color(void* _jv_ctx, Animator anim, const char* state_name, float duration, int w, int h, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(state_name);
        _jv_args[2] = joy_v_f64(duration);
        _jv_args[3] = joy_v_i32(w);
        _jv_args[4] = joy_v_i32(h);
        _jv_args[5] = joy_v_u32(r);
        _jv_args[6] = joy_v_u32(g);
        _jv_args[7] = joy_v_u32(b);
        _jv_args[8] = joy_v_u32(a);
        _jv_r = joy_api_call("joy_scene_animator_state_add_color", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_state_set_loop(void* _jv_ctx, Animator anim, const char* state_name, bool loop)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(state_name);
        _jv_args[2] = joy_v_bool(loop);
        _jv_r = joy_api_call("joy_scene_animator_state_set_loop", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_state_set_speed(void* _jv_ctx, Animator anim, const char* state_name, float speed)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(state_name);
        _jv_args[2] = joy_v_f64(speed);
        _jv_r = joy_api_call("joy_scene_animator_state_set_speed", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_state_set_blend(void* _jv_ctx, Animator anim, const char* state_name, const char* param_name)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(state_name);
        _jv_args[2] = joy_v_str(param_name);
        _jv_r = joy_api_call("joy_scene_animator_state_set_blend", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_state_add_motion(void* _jv_ctx, Animator anim, const char* state_name, const char* image_path, float duration, float src_rect_x, float src_rect_y, float src_rect_w, float src_rect_h, float threshold)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(state_name);
        _jv_args[2] = joy_v_str(image_path);
        _jv_args[3] = joy_v_f64(duration);
        _jv_args[4] = joy_v_f64(src_rect_x);
        _jv_args[5] = joy_v_f64(src_rect_y);
        _jv_args[6] = joy_v_f64(src_rect_w);
        _jv_args[7] = joy_v_f64(src_rect_h);
        _jv_args[8] = joy_v_f64(threshold);
        _jv_r = joy_api_call("joy_scene_animator_state_add_motion", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_scene_animator_add_transition(void* _jv_ctx, Animator anim, const char* from, const char* to)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(from);
        _jv_args[2] = joy_v_str(to);
        _jv_r = joy_api_call("joy_scene_animator_add_transition", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_scene_animator_add_any_transition(void* _jv_ctx, Animator anim, const char* to)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_str(to);
        _jv_r = joy_api_call("joy_scene_animator_add_any_transition", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_scene_animator_transition_add_cond(void* _jv_ctx, Animator anim, int trans_idx, const char* param_name, int mode, float threshold)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_i32(trans_idx);
        _jv_args[2] = joy_v_str(param_name);
        _jv_args[3] = joy_v_i32(mode);
        _jv_args[4] = joy_v_f64(threshold);
        _jv_r = joy_api_call("joy_scene_animator_transition_add_cond", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_transition_set_exit_time(void* _jv_ctx, Animator anim, int trans_idx, float seconds)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_i32(trans_idx);
        _jv_args[2] = joy_v_f64(seconds);
        _jv_r = joy_api_call("joy_scene_animator_transition_set_exit_time", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_update(void* _jv_ctx, Animator anim, float dt)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_f64(dt);
        _jv_r = joy_api_call("joy_scene_animator_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_draw(void* _jv_ctx, Animator anim, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_scene_animator_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_animator_set_flip_h(void* _jv_ctx, Animator anim, bool flip)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_bool(flip);
        _jv_r = joy_api_call("joy_scene_animator_set_flip_h", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SpineAsset shim_joy_r2d_spine_asset_load(void* _jv_ctx, R2dRenderer r2d, const char* atlas_path, const char* skeleton_path, float scale)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SpineAsset _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_str(atlas_path);
        _jv_args[2] = joy_v_str(skeleton_path);
        _jv_args[3] = joy_v_f64(scale);
        _jv_r = joy_api_call("joy_r2d_spine_asset_load", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_spine_asset_free(void* _jv_ctx, SpineAsset asset)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(asset.h);
        _jv_r = joy_api_call("joy_r2d_spine_asset_free", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_spine_asset_animation_count(void* _jv_ctx, SpineAsset asset)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(asset.h);
        _jv_r = joy_api_call("joy_r2d_spine_asset_animation_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static float shim_joy_r2d_spine_asset_animation_duration(void* _jv_ctx, SpineAsset asset, int index)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(asset.h);
        _jv_args[1] = joy_v_i32(index);
        _jv_r = joy_api_call("joy_r2d_spine_asset_animation_duration", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_joy_r2d_spine_instance_init(void* _jv_ctx, SpineInstance inst, SpineAsset asset)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_handle(asset.h);
        _jv_r = joy_api_call("joy_r2d_spine_instance_init", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_spine_instance_free(void* _jv_ctx, SpineInstance inst)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_r = joy_api_call("joy_r2d_spine_instance_free", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_reset(void* _jv_ctx, SpineInstance inst)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_r = joy_api_call("joy_r2d_spine_instance_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_spine_instance_set_animation(void* _jv_ctx, SpineInstance inst, int track, const char* name, bool loop)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_i32(track);
        _jv_args[2] = joy_v_str(name);
        _jv_args[3] = joy_v_bool(loop);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_animation", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_spine_instance_add_animation(void* _jv_ctx, SpineInstance inst, int track, const char* name, bool loop, float delay)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_i32(track);
        _jv_args[2] = joy_v_str(name);
        _jv_args[3] = joy_v_bool(loop);
        _jv_args[4] = joy_v_f64(delay);
        _jv_r = joy_api_call("joy_r2d_spine_instance_add_animation", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_spine_instance_update(void* _jv_ctx, SpineInstance inst, float dt)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_f64(dt);
        _jv_r = joy_api_call("joy_r2d_spine_instance_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_sync(void* _jv_ctx, SpineInstance inst)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_r = joy_api_call("joy_r2d_spine_instance_sync", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_draw(void* _jv_ctx, R2dRenderer r2d, SpineInstance inst)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(inst.h);
        _jv_r = joy_api_call("joy_r2d_spine_instance_draw", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_set_position(void* _jv_ctx, SpineInstance inst, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_set_scale(void* _jv_ctx, SpineInstance inst, float sx, float sy)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_f64(sx);
        _jv_args[2] = joy_v_f64(sy);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_scale", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_set_rotation(void* _jv_ctx, SpineInstance inst, float degrees)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_f64(degrees);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_rotation", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_set_flip_x(void* _jv_ctx, SpineInstance inst, bool flip)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_bool(flip);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_flip_x", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_set_alpha(void* _jv_ctx, SpineInstance inst, float alpha)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_f64(alpha);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_alpha", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_spine_instance_set_tint(void* _jv_ctx, SpineInstance inst, uint8_t tint_r, uint8_t tint_g, uint8_t tint_b, uint8_t tint_a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(inst.h);
        _jv_args[1] = joy_v_u32(tint_r);
        _jv_args[2] = joy_v_u32(tint_g);
        _jv_args[3] = joy_v_u32(tint_b);
        _jv_args[4] = joy_v_u32(tint_a);
        _jv_r = joy_api_call("joy_r2d_spine_instance_set_tint", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_label_destroy(void* _jv_ctx, Label label)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(label.h);
        _jv_r = joy_api_call("joy_r2d_label_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_label_draw(void* _jv_ctx, Label label)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(label.h);
        _jv_r = joy_api_call("joy_r2d_label_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_label_process_event(void* _jv_ctx, Label label, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(label.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_label_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Button shim_joy_r2d_button_create(void* _jv_ctx, R2dRenderer r2d, float cx, float cy, float wf, float hf)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Button _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(cx);
        _jv_args[2] = joy_v_f64(cy);
        _jv_args[3] = joy_v_f64(wf);
        _jv_args[4] = joy_v_f64(hf);
        _jv_r = joy_api_call("joy_r2d_button_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_button_destroy(void* _jv_ctx, Button btn)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_r = joy_api_call("joy_r2d_button_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_position(void* _jv_ctx, Button btn, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_button_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_size(void* _jv_ctx, Button btn, float width, float height)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_f64(width);
        _jv_args[2] = joy_v_f64(height);
        _jv_r = joy_api_call("joy_r2d_button_set_size", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_normal_color(void* _jv_ctx, Button btn, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_u32(color_r);
        _jv_args[2] = joy_v_u32(color_g);
        _jv_args[3] = joy_v_u32(color_b);
        _jv_args[4] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_button_set_normal_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_hover_color(void* _jv_ctx, Button btn, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_u32(color_r);
        _jv_args[2] = joy_v_u32(color_g);
        _jv_args[3] = joy_v_u32(color_b);
        _jv_args[4] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_button_set_hover_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_pressed_color(void* _jv_ctx, Button btn, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_u32(color_r);
        _jv_args[2] = joy_v_u32(color_g);
        _jv_args[3] = joy_v_u32(color_b);
        _jv_args[4] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_button_set_pressed_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_image(void* _jv_ctx, Button btn, Image image)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_handle(image.h);
        _jv_r = joy_api_call("joy_r2d_button_set_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_pressed_image(void* _jv_ctx, Button btn, Image image)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_handle(image.h);
        _jv_r = joy_api_call("joy_r2d_button_set_pressed_image", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_textx(void* _jv_ctx, Button btn, Font fontinfo, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_handle(fontinfo.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_button_set_textx", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_button_is_hovered(void* _jv_ctx, Button btn, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_button_is_hovered", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_button_is_pressed(void* _jv_ctx, Button btn, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_button_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_button_set_hovered(void* _jv_ctx, Button btn, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_button_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_set_pressed(void* _jv_ctx, Button btn, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_button_set_pressed", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_button_get_pressed(void* _jv_ctx, Button btn)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_r = joy_api_call("joy_r2d_button_get_pressed", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_button_set_text_offset(void* _jv_ctx, Button btn, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_button_set_text_offset", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_draw(void* _jv_ctx, Button btn)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_r = joy_api_call("joy_r2d_button_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_process_event(void* _jv_ctx, Button btn, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_button_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Scrollview shim_joy_r2d_scrollview_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Scrollview _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_args[3] = joy_v_f64(fw);
        _jv_args[4] = joy_v_f64(fh);
        _jv_r = joy_api_call("joy_r2d_scrollview_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_scrollview_destroy(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scrollview_set_view_px(void* _jv_ctx, Scrollview v, float x, float y, float w, float h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_args[3] = joy_v_f64(w);
        _jv_args[4] = joy_v_f64(h);
        _jv_r = joy_api_call("joy_r2d_scrollview_set_view_px", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scrollview_set_content(void* _jv_ctx, Scrollview v, float content_w, float content_h)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_args[1] = joy_v_f64(content_w);
        _jv_args[2] = joy_v_f64(content_h);
        _jv_r = joy_api_call("joy_r2d_scrollview_set_content", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scrollview_set_offset(void* _jv_ctx, Scrollview v, float ox, float oy)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_args[1] = joy_v_f64(ox);
        _jv_args[2] = joy_v_f64(oy);
        _jv_r = joy_api_call("joy_r2d_scrollview_set_offset", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scrollview_clamp(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_clamp", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_r2d_scrollview_get_offset_x(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_get_offset_x", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_r2d_scrollview_get_offset_y(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_get_offset_y", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_r2d_scrollview_set_show_bar(void* _jv_ctx, Scrollview v, bool show)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_args[1] = joy_v_bool(show);
        _jv_r = joy_api_call("joy_r2d_scrollview_set_show_bar", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_scrollview_dragging(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_dragging", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_scrollview_hit(void* _jv_ctx, Scrollview v, float win_x, float win_y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_args[1] = joy_v_f64(win_x);
        _jv_args[2] = joy_v_f64(win_y);
        _jv_r = joy_api_call("joy_r2d_scrollview_hit", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_scrollview_begin(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_begin", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scrollview_end(void* _jv_ctx, Scrollview v)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_scrollview_process_event(void* _jv_ctx, Scrollview v, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(v.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_scrollview_process_event", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Combobox shim_joy_r2d_combobox_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Combobox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_args[3] = joy_v_f64(fw);
        _jv_args[4] = joy_v_f64(fh);
        _jv_r = joy_api_call("joy_r2d_combobox_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_combobox_destroy(void* _jv_ctx, Combobox combobox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_r = joy_api_call("joy_r2d_combobox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_add_item(void* _jv_ctx, Combobox combobox, Font font, const char* str, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_args[3] = joy_v_u32(color_r);
        _jv_args[4] = joy_v_u32(color_g);
        _jv_args[5] = joy_v_u32(color_b);
        _jv_args[6] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_combobox_add_item", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_combobox_is_pressed(void* _jv_ctx, Combobox combobox, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_combobox_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_combobox_is_open(void* _jv_ctx, Combobox combobox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_r = joy_api_call("joy_r2d_combobox_is_open", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_combobox_set_open(void* _jv_ctx, Combobox combobox, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_combobox_set_open", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_combobox_hit_item(void* _jv_ctx, Combobox combobox, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_combobox_hit_item", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_combobox_set_selected(void* _jv_ctx, Combobox combobox, int index)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_args[1] = joy_v_i32(index);
        _jv_r = joy_api_call("joy_r2d_combobox_set_selected", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_combobox_get_selected(void* _jv_ctx, Combobox combobox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_r = joy_api_call("joy_r2d_combobox_get_selected", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_combobox_draw(void* _jv_ctx, Combobox combobox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(combobox.h);
        _jv_r = joy_api_call("joy_r2d_combobox_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_process_event(void* _jv_ctx, Combobox cb, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_combobox_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_layout_grid_destroy(void* _jv_ctx, JoyLayoutGrid g)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(g.h);
        _jv_r = joy_api_call("joy_r2d_layout_grid_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_layout_grid_next_row(void* _jv_ctx, JoyLayoutGrid g)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(g.h);
        _jv_r = joy_api_call("joy_r2d_layout_grid_next_row", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_layout_grid_set_row(void* _jv_ctx, JoyLayoutGrid g, int row)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(g.h);
        _jv_args[1] = joy_v_i32(row);
        _jv_r = joy_api_call("joy_r2d_layout_grid_set_row", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static ComboboxInput shim_joy_r2d_combobox_input_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, Font font, int buf_len)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        ComboboxInput _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_args[3] = joy_v_f64(fw);
        _jv_args[4] = joy_v_f64(fh);
        _jv_args[5] = joy_v_handle(font.h);
        _jv_args[6] = joy_v_i32(buf_len);
        _jv_r = joy_api_call("joy_r2d_combobox_input_create", _jv_args, 7, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_combobox_input_destroy(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_add_item(void* _jv_ctx, ComboboxInput ci, const char* str)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_str(str);
        _jv_r = joy_api_call("joy_r2d_combobox_input_add_item", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_clear_items(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_clear_items", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_set_text(void* _jv_ctx, ComboboxInput ci, const char* str)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_str(str);
        _jv_r = joy_api_call("joy_r2d_combobox_input_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_draw(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_draw_dropdown(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_draw_dropdown", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_combobox_input_is_open(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_is_open", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_combobox_input_set_popup_node(void* _jv_ctx, ComboboxInput ci, SceneNode node)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_set_popup_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_process_event(void* _jv_ctx, ComboboxInput ci, SdlEvent ev)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_handle(ev.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_combobox_input_hit_item(void* _jv_ctx, ComboboxInput ci, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_combobox_input_hit_item", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_combobox_input_set_open(void* _jv_ctx, ComboboxInput ci, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_combobox_input_set_open", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Datagrid shim_joy_r2d_datagrid_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, int col_count, bool has_header, Font font)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Datagrid _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_args[3] = joy_v_f64(fw);
        _jv_args[4] = joy_v_f64(fh);
        _jv_args[5] = joy_v_i32(col_count);
        _jv_args[6] = joy_v_bool(has_header);
        _jv_args[7] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_datagrid_create", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_datagrid_setheaders(void* _jv_ctx, Datagrid grid, const char* headers)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_str(headers);
        _jv_r = joy_api_call("joy_r2d_datagrid_setheaders", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_setheader(void* _jv_ctx, Datagrid grid, int index, const char* header)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_i32(index);
        _jv_args[2] = joy_v_str(header);
        _jv_r = joy_api_call("joy_r2d_datagrid_setheader", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_addrow(void* _jv_ctx, Datagrid grid, const char* row_data)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_str(row_data);
        _jv_r = joy_api_call("joy_r2d_datagrid_addrow", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_setcell(void* _jv_ctx, Datagrid grid, int row_index, int col_index, const char* data)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_i32(row_index);
        _jv_args[2] = joy_v_i32(col_index);
        _jv_args[3] = joy_v_str(data);
        _jv_r = joy_api_call("joy_r2d_datagrid_setcell", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_destroy(void* _jv_ctx, Datagrid grid)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_r = joy_api_call("joy_r2d_datagrid_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_draw(void* _jv_ctx, Datagrid grid, R2dRenderer r2d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_datagrid_draw", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_datagrid_hit_row(void* _jv_ctx, Datagrid grid, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_datagrid_hit_row", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_datagrid_scroll(void* _jv_ctx, Datagrid grid, int lines)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_i32(lines);
        _jv_r = joy_api_call("joy_r2d_datagrid_scroll", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_set_selected_row(void* _jv_ctx, Datagrid grid, int row)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(grid.h);
        _jv_args[1] = joy_v_i32(row);
        _jv_r = joy_api_call("joy_r2d_datagrid_set_selected_row", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_datagrid_process_event(void* _jv_ctx, Datagrid dg, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(dg.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_datagrid_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Radio shim_joy_r2d_radio_create(void* _jv_ctx, float fx, float fy, float size_frac, const char* label, int group_id)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Radio _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(fx);
        _jv_args[1] = joy_v_f64(fy);
        _jv_args[2] = joy_v_f64(size_frac);
        _jv_args[3] = joy_v_str(label);
        _jv_args[4] = joy_v_i32(group_id);
        _jv_r = joy_api_call("joy_r2d_radio_create", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_radio_destroy(void* _jv_ctx, Radio radio)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(radio.h);
        _jv_r = joy_api_call("joy_r2d_radio_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_radio_is_pressed(void* _jv_ctx, Radio radio, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(radio.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_radio_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_radio_set_hovered(void* _jv_ctx, Radio radio, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(radio.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_radio_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_radio_process_event(void* _jv_ctx, Radio rb, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(rb.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_radio_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Checkbox shim_joy_r2d_checkbox_create(void* _jv_ctx, float fx, float fy, float size_frac, const char* label)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Checkbox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(fx);
        _jv_args[1] = joy_v_f64(fy);
        _jv_args[2] = joy_v_f64(size_frac);
        _jv_args[3] = joy_v_str(label);
        _jv_r = joy_api_call("joy_r2d_checkbox_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_checkbox_destroy(void* _jv_ctx, Checkbox checkbox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_set_state(void* _jv_ctx, Checkbox checkbox, int32_t state)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_args[1] = joy_v_i32(state);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_state", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int32_t shim_joy_r2d_checkbox_get_state(void* _jv_ctx, Checkbox checkbox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_get_state", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (joy_checkbox_state_t) _jv_r.as.i32;
}

static void shim_joy_r2d_checkbox_set_colors(void* _jv_ctx, Checkbox checkbox, uint8_t box_r, uint8_t box_g, uint8_t box_b, uint8_t box_a, uint8_t check_r, uint8_t check_g, uint8_t check_b, uint8_t check_a, uint8_t hover_r, uint8_t hover_g, uint8_t hover_b, uint8_t hover_a)
{
        joy_value_t _jv_args[13];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_args[1] = joy_v_u32(box_r);
        _jv_args[2] = joy_v_u32(box_g);
        _jv_args[3] = joy_v_u32(box_b);
        _jv_args[4] = joy_v_u32(box_a);
        _jv_args[5] = joy_v_u32(check_r);
        _jv_args[6] = joy_v_u32(check_g);
        _jv_args[7] = joy_v_u32(check_b);
        _jv_args[8] = joy_v_u32(check_a);
        _jv_args[9] = joy_v_u32(hover_r);
        _jv_args[10] = joy_v_u32(hover_g);
        _jv_args[11] = joy_v_u32(hover_b);
        _jv_args[12] = joy_v_u32(hover_a);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_colors", _jv_args, 13, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_set_r2d(void* _jv_ctx, Checkbox checkbox, R2dRenderer r2d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_args[1] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_r2d", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_set_position(void* _jv_ctx, Checkbox checkbox, int x, int y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_args[1] = joy_v_i32(x);
        _jv_args[2] = joy_v_i32(y);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_set_text_color(void* _jv_ctx, Checkbox checkbox, uint8_t color_r, uint8_t color_g, uint8_t color_b, uint8_t color_a)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_args[1] = joy_v_u32(color_r);
        _jv_args[2] = joy_v_u32(color_g);
        _jv_args[3] = joy_v_u32(color_b);
        _jv_args[4] = joy_v_u32(color_a);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_text_color", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_toggle(void* _jv_ctx, Checkbox checkbox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_toggle", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_checkbox_is_pressed(void* _jv_ctx, Checkbox cb, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_checkbox_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_checkbox_set_hovered(void* _jv_ctx, Checkbox cb, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_draw(void* _jv_ctx, Checkbox cb, R2dRenderer r2d, Font font)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_handle(r2d.h);
        _jv_args[2] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_process_event(void* _jv_ctx, Checkbox cb, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Joystick shim_joy_r2d_joystick_create(void* _jv_ctx, R2dRenderer r2d, float cx, float cy, float radius_frac)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Joystick _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(cx);
        _jv_args[2] = joy_v_f64(cy);
        _jv_args[3] = joy_v_f64(radius_frac);
        _jv_r = joy_api_call("joy_r2d_joystick_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_joystick_destroy(void* _jv_ctx, Joystick joystick)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_r = joy_api_call("joy_r2d_joystick_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_set_textures(void* _jv_ctx, Joystick joystick, const char* base_path, const char* thumb_path)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_str(base_path);
        _jv_args[2] = joy_v_str(thumb_path);
        _jv_r = joy_api_call("joy_r2d_joystick_set_textures", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_set_dir_mode(void* _jv_ctx, Joystick joystick, int32_t mode)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_i32(mode);
        _jv_r = joy_api_call("joy_r2d_joystick_set_dir_mode", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_set_vector(void* _jv_ctx, Joystick joystick, float dx, float dy)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_f64(dx);
        _jv_args[2] = joy_v_f64(dy);
        _jv_r = joy_api_call("joy_r2d_joystick_set_vector", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_set_textures_for_mode(void* _jv_ctx, Joystick joystick, int32_t mode, const char* base_path, const char* thumb_path)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_i32(mode);
        _jv_args[2] = joy_v_str(base_path);
        _jv_args[3] = joy_v_str(thumb_path);
        _jv_r = joy_api_call("joy_r2d_joystick_set_textures_for_mode", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_draw(void* _jv_ctx, Joystick joystick)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_r = joy_api_call("joy_r2d_joystick_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_reset(void* _jv_ctx, Joystick joystick)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_r = joy_api_call("joy_r2d_joystick_reset", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_set_position(void* _jv_ctx, Joystick joystick, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_joystick_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_set_radius(void* _jv_ctx, Joystick joystick, float radius)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_f64(radius);
        _jv_r = joy_api_call("joy_r2d_joystick_set_radius", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_joystick_is_dragging(void* _jv_ctx, Joystick joystick)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_r = joy_api_call("joy_r2d_joystick_is_dragging", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_joystick_touch_down(void* _jv_ctx, Joystick joystick, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_joystick_touch_down", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_touch_move(void* _jv_ctx, Joystick joystick, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_joystick_touch_move", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_joystick_touch_up(void* _jv_ctx, Joystick joystick)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_r = joy_api_call("joy_r2d_joystick_touch_up", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_r2d_joystick_get_magnitude(void* _jv_ctx, Joystick joystick)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(joystick.h);
        _jv_r = joy_api_call("joy_r2d_joystick_get_magnitude", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_r2d_joystick_process_event(void* _jv_ctx, Joystick js, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(js.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_joystick_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Inputbox shim_joy_r2d_inputbox_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, Font font)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Inputbox _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_args[3] = joy_v_f64(fw);
        _jv_args[4] = joy_v_f64(fh);
        _jv_args[5] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_create", _jv_args, 6, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_inputbox_destroy(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_set_text(void* _jv_ctx, Inputbox ti, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r2d_inputbox_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_draw(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_inputbox_is_pressed(void* _jv_ctx, Inputbox ti, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_inputbox_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_inputbox_is_hovered(void* _jv_ctx, Inputbox ti, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_inputbox_is_hovered", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_inputbox_focus(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_focus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_defocus(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_defocus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_blur(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_blur", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_insert(void* _jv_ctx, Inputbox ti, const char* s)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_args[1] = joy_v_str(s);
        _jv_r = joy_api_call("joy_r2d_inputbox_insert", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_backspace(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_backspace", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_delete(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_delete", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_cursor_left(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_cursor_left", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_cursor_right(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_cursor_right", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_cursor_home(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_cursor_home", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_cursor_end(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_cursor_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_select_left(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_select_left", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_select_right(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_select_right", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_select_home(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_select_home", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_select_end(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_select_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_select_all(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_select_all", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_paste(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_paste", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_copy(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_copy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_inputbox_cut(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_cut", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_inputbox_is_focused(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_is_focused", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_inputbox_process_event(void* _jv_ctx, Inputbox ti, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Slider shim_joy_r2d_slider_create(void* _jv_ctx, R2dRenderer r2d, float fx, float fy, float fw, float fh, float min, float max, float initial)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Slider _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fx);
        _jv_args[2] = joy_v_f64(fy);
        _jv_args[3] = joy_v_f64(fw);
        _jv_args[4] = joy_v_f64(fh);
        _jv_args[5] = joy_v_f64(min);
        _jv_args[6] = joy_v_f64(max);
        _jv_args[7] = joy_v_f64(initial);
        _jv_r = joy_api_call("joy_r2d_slider_create", _jv_args, 8, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_slider_destroy(void* _jv_ctx, Slider s)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_r = joy_api_call("joy_r2d_slider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_set_value(void* _jv_ctx, Slider s, float v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(v);
        _jv_r = joy_api_call("joy_r2d_slider_set_value", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_r2d_slider_get_value(void* _jv_ctx, Slider s)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_r = joy_api_call("joy_r2d_slider_get_value", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_r2d_slider_set_colors(void* _jv_ctx, Slider s, uint8_t track_r, uint8_t track_g, uint8_t track_b, uint8_t track_a, uint8_t fill_r, uint8_t fill_g, uint8_t fill_b, uint8_t fill_a, uint8_t thumb_r, uint8_t thumb_g, uint8_t thumb_b, uint8_t thumb_a, uint8_t thumb_hover_r, uint8_t thumb_hover_g, uint8_t thumb_hover_b, uint8_t thumb_hover_a)
{
        joy_value_t _jv_args[17];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_u32(track_r);
        _jv_args[2] = joy_v_u32(track_g);
        _jv_args[3] = joy_v_u32(track_b);
        _jv_args[4] = joy_v_u32(track_a);
        _jv_args[5] = joy_v_u32(fill_r);
        _jv_args[6] = joy_v_u32(fill_g);
        _jv_args[7] = joy_v_u32(fill_b);
        _jv_args[8] = joy_v_u32(fill_a);
        _jv_args[9] = joy_v_u32(thumb_r);
        _jv_args[10] = joy_v_u32(thumb_g);
        _jv_args[11] = joy_v_u32(thumb_b);
        _jv_args[12] = joy_v_u32(thumb_a);
        _jv_args[13] = joy_v_u32(thumb_hover_r);
        _jv_args[14] = joy_v_u32(thumb_hover_g);
        _jv_args[15] = joy_v_u32(thumb_hover_b);
        _jv_args[16] = joy_v_u32(thumb_hover_a);
        _jv_r = joy_api_call("joy_r2d_slider_set_colors", _jv_args, 17, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_set_rect(void* _jv_ctx, Slider s, float x, float y, float w, float h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_args[3] = joy_v_f64(w);
        _jv_args[4] = joy_v_f64(h);
        _jv_r = joy_api_call("joy_r2d_slider_set_rect", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_set_range(void* _jv_ctx, Slider s, float min, float max)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(min);
        _jv_args[2] = joy_v_f64(max);
        _jv_r = joy_api_call("joy_r2d_slider_set_range", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_draw(void* _jv_ctx, Slider s)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_r = joy_api_call("joy_r2d_slider_draw", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_slider_is_pressed(void* _jv_ctx, Slider s, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_slider_is_pressed", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_slider_set_pressed(void* _jv_ctx, Slider s, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_slider_set_pressed", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_drag_move(void* _jv_ctx, Slider s, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_slider_drag_move", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_slider_is_hovered(void* _jv_ctx, Slider s, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_slider_is_hovered", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_slider_set_hovered(void* _jv_ctx, Slider s, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_slider_set_hovered", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_process_event(void* _jv_ctx, Slider s, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_slider_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Popup shim_joy_r2d_popup_create(void* _jv_ctx, R2dRenderer r2d, float fw, float fh)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Popup _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(fw);
        _jv_args[2] = joy_v_f64(fh);
        _jv_r = joy_api_call("joy_r2d_popup_create", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_popup_destroy(void* _jv_ctx, Popup p)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_r = joy_api_call("joy_r2d_popup_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_popup_set_title(void* _jv_ctx, Popup p, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r2d_popup_set_title", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_popup_set_content(void* _jv_ctx, Popup p, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r2d_popup_set_content", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_popup_set_position(void* _jv_ctx, Popup p, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_popup_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_popup_set_visible(void* _jv_ctx, Popup p, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_popup_set_visible", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_popup_set_closeable(void* _jv_ctx, Popup p, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_popup_set_closeable", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_popup_draw(void* _jv_ctx, Popup p, Font title_font, Font content_font)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_handle(title_font.h);
        _jv_args[2] = joy_v_handle(content_font.h);
        _jv_r = joy_api_call("joy_r2d_popup_draw", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_popup_is_close_clicked(void* _jv_ctx, Popup p, float mx, float my)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(mx);
        _jv_args[2] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r2d_popup_is_close_clicked", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_popup_is_title_clicked(void* _jv_ctx, Popup p, float mx, float my)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(mx);
        _jv_args[2] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r2d_popup_is_title_clicked", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_popup_drag_move(void* _jv_ctx, Popup p, float mx, float my)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(mx);
        _jv_args[2] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r2d_popup_drag_move", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_popup_is_inside(void* _jv_ctx, Popup p, float mx, float my)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(mx);
        _jv_args[2] = joy_v_f64(my);
        _jv_r = joy_api_call("joy_r2d_popup_is_inside", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_popup_process_event(void* _jv_ctx, Popup p, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_popup_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Tooltip shim_joy_r2d_tooltip_create(void* _jv_ctx, R2dRenderer r2d, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Tooltip _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r2d_tooltip_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_tooltip_destroy(void* _jv_ctx, Tooltip t)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(t.h);
        _jv_r = joy_api_call("joy_r2d_tooltip_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_tooltip_set_text(void* _jv_ctx, Tooltip t, const char* text)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(t.h);
        _jv_args[1] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r2d_tooltip_set_text", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_tooltip_set_position(void* _jv_ctx, Tooltip t, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(t.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_tooltip_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_tooltip_set_visible(void* _jv_ctx, Tooltip t, bool v)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(t.h);
        _jv_args[1] = joy_v_bool(v);
        _jv_r = joy_api_call("joy_r2d_tooltip_set_visible", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_tooltip_draw(void* _jv_ctx, Tooltip t, Font font)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(t.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_tooltip_draw", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_tooltip_process_event(void* _jv_ctx, Tooltip t, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(t.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_tooltip_process_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_process_widget_event(void* _jv_ctx, JoyRaw widget, SdlEvent event)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(widget.h);
        _jv_args[1] = joy_v_handle(event.h);
        _jv_r = joy_api_call("joy_r2d_process_widget_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static UiCtx shim_joy_r2d_ctx_create(void* _jv_ctx, R2dRenderer r2d, Font font)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        UiCtx _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_ctx_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_ctx_destroy(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_ctx_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_im_begin(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_im_begin", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_im_end(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_im_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_input_motion(void* _jv_ctx, UiCtx ctx, float win_x, float win_y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(win_x);
        _jv_args[2] = joy_v_f64(win_y);
        _jv_r = joy_api_call("joy_r2d_input_motion", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_input_down(void* _jv_ctx, UiCtx ctx, int button)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(button);
        _jv_r = joy_api_call("joy_r2d_input_down", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_input_up(void* _jv_ctx, UiCtx ctx, int button)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(button);
        _jv_r = joy_api_call("joy_r2d_input_up", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_input_wheel(void* _jv_ctx, UiCtx ctx, float dy)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(dy);
        _jv_r = joy_api_call("joy_r2d_input_wheel", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_input_key(void* _jv_ctx, UiCtx ctx, bool shift, bool ctrl)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_bool(shift);
        _jv_args[2] = joy_v_bool(ctrl);
        _jv_r = joy_api_call("joy_r2d_input_key", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_is_down(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_is_down", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_is_pressed(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_is_pressed", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_is_released(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_is_released", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_joy_r2d_take_wheel(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_take_wheel", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_joy_r2d_is_shift(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_is_shift", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_r2d_is_ctrl(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_is_ctrl", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_push_clip(void* _jv_ctx, UiCtx ctx, float rect_x, float rect_y, float rect_w, float rect_h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(rect_x);
        _jv_args[2] = joy_v_f64(rect_y);
        _jv_args[3] = joy_v_f64(rect_w);
        _jv_args[4] = joy_v_f64(rect_h);
        _jv_r = joy_api_call("joy_r2d_push_clip", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_pop_clip(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_pop_clip", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_reset_clip(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_reset_clip", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_hit(void* _jv_ctx, UiCtx ctx, float rect_x, float rect_y, float rect_w, float rect_h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(rect_x);
        _jv_args[2] = joy_v_f64(rect_y);
        _jv_args[3] = joy_v_f64(rect_w);
        _jv_args[4] = joy_v_f64(rect_h);
        _jv_r = joy_api_call("joy_r2d_hit", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_fill_rect(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(r_x);
        _jv_args[2] = joy_v_f64(r_y);
        _jv_args[3] = joy_v_f64(r_w);
        _jv_args[4] = joy_v_f64(r_h);
        _jv_args[5] = joy_v_u32(c_r);
        _jv_args[6] = joy_v_u32(c_g);
        _jv_args[7] = joy_v_u32(c_b);
        _jv_args[8] = joy_v_u32(c_a);
        _jv_r = joy_api_call("joy_r2d_fill_rect", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_stroke_rect(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(r_x);
        _jv_args[2] = joy_v_f64(r_y);
        _jv_args[3] = joy_v_f64(r_w);
        _jv_args[4] = joy_v_f64(r_h);
        _jv_args[5] = joy_v_u32(c_r);
        _jv_args[6] = joy_v_u32(c_g);
        _jv_args[7] = joy_v_u32(c_b);
        _jv_args[8] = joy_v_u32(c_a);
        _jv_r = joy_api_call("joy_r2d_stroke_rect", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_line(void* _jv_ctx, UiCtx ctx, float x1, float y1, float x2, float y2, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(x1);
        _jv_args[2] = joy_v_f64(y1);
        _jv_args[3] = joy_v_f64(x2);
        _jv_args[4] = joy_v_f64(y2);
        _jv_args[5] = joy_v_u32(c_r);
        _jv_args[6] = joy_v_u32(c_g);
        _jv_args[7] = joy_v_u32(c_b);
        _jv_args[8] = joy_v_u32(c_a);
        _jv_r = joy_api_call("joy_r2d_line", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_text(void* _jv_ctx, UiCtx ctx, float x, float y, const char* s, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_args[3] = joy_v_str(s);
        _jv_args[4] = joy_v_u32(c_r);
        _jv_args[5] = joy_v_u32(c_g);
        _jv_args[6] = joy_v_u32(c_b);
        _jv_args[7] = joy_v_u32(c_a);
        _jv_r = joy_api_call("joy_r2d_text", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_text_centered(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, const char* s, uint8_t c_r, uint8_t c_g, uint8_t c_b, uint8_t c_a)
{
        joy_value_t _jv_args[10];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(r_x);
        _jv_args[2] = joy_v_f64(r_y);
        _jv_args[3] = joy_v_f64(r_w);
        _jv_args[4] = joy_v_f64(r_h);
        _jv_args[5] = joy_v_str(s);
        _jv_args[6] = joy_v_u32(c_r);
        _jv_args[7] = joy_v_u32(c_g);
        _jv_args[8] = joy_v_u32(c_b);
        _jv_args[9] = joy_v_u32(c_a);
        _jv_r = joy_api_call("joy_r2d_text_centered", _jv_args, 10, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_panel_begin(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h, const char* title)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(r_x);
        _jv_args[2] = joy_v_f64(r_y);
        _jv_args[3] = joy_v_f64(r_w);
        _jv_args[4] = joy_v_f64(r_h);
        _jv_args[5] = joy_v_str(title);
        _jv_r = joy_api_call("joy_r2d_panel_begin", _jv_args, 6, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_panel_end(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_panel_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_panel_frame(void* _jv_ctx, UiCtx ctx, float r_x, float r_y, float r_w, float r_h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(r_x);
        _jv_args[2] = joy_v_f64(r_y);
        _jv_args[3] = joy_v_f64(r_w);
        _jv_args[4] = joy_v_f64(r_h);
        _jv_r = joy_api_call("joy_r2d_panel_frame", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_r2d_scroll_begin(void* _jv_ctx, UiCtx ctx, int id, float view_x, float view_y, float view_w, float view_h, float content_h)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(id);
        _jv_args[2] = joy_v_f64(view_x);
        _jv_args[3] = joy_v_f64(view_y);
        _jv_args[4] = joy_v_f64(view_w);
        _jv_args[5] = joy_v_f64(view_h);
        _jv_args[6] = joy_v_f64(content_h);
        _jv_r = joy_api_call("joy_r2d_scroll_begin", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_r2d_scroll_end(void* _jv_ctx, UiCtx ctx)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_r = joy_api_call("joy_r2d_scroll_end", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scrollbar(void* _jv_ctx, UiCtx ctx, float view_x, float view_y, float view_w, float view_h, float content_h, float off)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_f64(view_x);
        _jv_args[2] = joy_v_f64(view_y);
        _jv_args[3] = joy_v_f64(view_w);
        _jv_args[4] = joy_v_f64(view_h);
        _jv_args[5] = joy_v_f64(content_h);
        _jv_args[6] = joy_v_f64(off);
        _jv_r = joy_api_call("joy_r2d_scrollbar", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_scroll_set_offset(void* _jv_ctx, UiCtx ctx, int id, float off, float content_h, float view_h)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(id);
        _jv_args[2] = joy_v_f64(off);
        _jv_args[3] = joy_v_f64(content_h);
        _jv_args[4] = joy_v_f64(view_h);
        _jv_r = joy_api_call("joy_r2d_scroll_set_offset", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_button(void* _jv_ctx, UiCtx ctx, int id, float r_x, float r_y, float r_w, float r_h, const char* text)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(id);
        _jv_args[2] = joy_v_f64(r_x);
        _jv_args[3] = joy_v_f64(r_y);
        _jv_args[4] = joy_v_f64(r_w);
        _jv_args[5] = joy_v_f64(r_h);
        _jv_args[6] = joy_v_str(text);
        _jv_r = joy_api_call("joy_r2d_button", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Tilemap shim_joy_scene_tilemap_load_file_json(void* _jv_ctx, const char* filename)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Tilemap _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filename);
        _jv_r = joy_api_call("joy_scene_tilemap_load_file_json", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_tilemap_destroy(void* _jv_ctx, Tilemap tm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_r = joy_api_call("joy_scene_tilemap_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_scene_tilemap_get_width(void* _jv_ctx, Tilemap tm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_r = joy_api_call("joy_scene_tilemap_get_width", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_scene_tilemap_get_height(void* _jv_ctx, Tilemap tm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_r = joy_api_call("joy_scene_tilemap_get_height", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_scene_tilemap_get_tilewidth(void* _jv_ctx, Tilemap tm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_r = joy_api_call("joy_scene_tilemap_get_tilewidth", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_scene_tilemap_get_tileheight(void* _jv_ctx, Tilemap tm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_r = joy_api_call("joy_scene_tilemap_get_tileheight", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_scene_tilemap_get_anim_tileid(void* _jv_ctx, Tilemap tm, int gid, uint32_t time_ms)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_args[1] = joy_v_i32(gid);
        _jv_args[2] = joy_v_u32(time_ms);
        _jv_r = joy_api_call("joy_scene_tilemap_get_anim_tileid", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static TilemapTileLayer shim_joy_scene_tilemap_find_tile_layer(void* _jv_ctx, Tilemap tm, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        TilemapTileLayer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_tilemap_find_tile_layer", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static TilemapObjectLayer shim_joy_scene_tilemap_find_object_layer(void* _jv_ctx, Tilemap tm, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        TilemapObjectLayer _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tm.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_tilemap_find_object_layer", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_scene_tilemap_get_tile(void* _jv_ctx, TilemapTileLayer layer, int tx, int ty)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(layer.h);
        _jv_args[1] = joy_v_i32(tx);
        _jv_args[2] = joy_v_i32(ty);
        _jv_r = joy_api_call("joy_scene_tilemap_get_tile", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static TilemapRender shim_joy_scene_tilemap_render_create(void* _jv_ctx, R2dRenderer renderer, const char* asset_base_path, const char* remap_from, const char* remap_to)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        TilemapRender _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(renderer.h);
        _jv_args[1] = joy_v_str(asset_base_path);
        _jv_args[2] = joy_v_str(remap_from);
        _jv_args[3] = joy_v_str(remap_to);
        _jv_r = joy_api_call("joy_scene_tilemap_render_create", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_tilemap_render_all(void* _jv_ctx, TilemapRender r, Tilemap tm, float camera_x, float camera_y, uint32_t time_ms)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(tm.h);
        _jv_args[2] = joy_v_f64(camera_x);
        _jv_args[3] = joy_v_f64(camera_y);
        _jv_args[4] = joy_v_u32(time_ms);
        _jv_r = joy_api_call("joy_scene_tilemap_render_all", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_tilemap_render_tiles(void* _jv_ctx, TilemapRender r, Tilemap tm, float camera_x, float camera_y, uint32_t time_ms)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(tm.h);
        _jv_args[2] = joy_v_f64(camera_x);
        _jv_args[3] = joy_v_f64(camera_y);
        _jv_args[4] = joy_v_u32(time_ms);
        _jv_r = joy_api_call("joy_scene_tilemap_render_tiles", _jv_args, 5, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_tilemap_render_set_tile_px(void* _jv_ctx, TilemapRender r, float px)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_f64(px);
        _jv_r = joy_api_call("joy_scene_tilemap_render_set_tile_px", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_scene_tilemap_render_layer(void* _jv_ctx, TilemapRender r, Tilemap tm, const char* layer_name, float camera_x, float camera_y, uint32_t time_ms)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_args[1] = joy_v_handle(tm.h);
        _jv_args[2] = joy_v_str(layer_name);
        _jv_args[3] = joy_v_f64(camera_x);
        _jv_args[4] = joy_v_f64(camera_y);
        _jv_args[5] = joy_v_u32(time_ms);
        _jv_r = joy_api_call("joy_scene_tilemap_render_layer", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_scene_tilemap_render_destroy(void* _jv_ctx, TilemapRender r)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r.h);
        _jv_r = joy_api_call("joy_scene_tilemap_render_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Kcpserver shim_joy_net_kcpserver_create(void* _jv_ctx, const char* ip, int port)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Kcpserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(ip);
        _jv_args[1] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_kcpserver_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_net_kcpserver_destroy(void* _jv_ctx, Kcpserver ks)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_r = joy_api_call("joy_net_kcpserver_destroy", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_kcpserver_send(void* _jv_ctx, Kcpserver ks, int conv, const char* data, int len)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_args[2] = joy_v_str(data);
        _jv_args[3] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_kcpserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_kcpserver_broadcast(void* _jv_ctx, Kcpserver ks, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_kcpserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_kcpserver_offline(void* _jv_ctx, Kcpserver ks, int conv)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_r = joy_api_call("joy_net_kcpserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_kcpserver_update(void* _jv_ctx, Kcpserver ks)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_r = joy_api_call("joy_net_kcpserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_kcpserver_connection_count(void* _jv_ctx, Kcpserver ks)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_r = joy_api_call("joy_net_kcpserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_net_kcpserver_poll_message(void* _jv_ctx, Kcpserver ks, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ks.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_kcpserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Kcpclient shim_joy_net_kcpclient_create(void* _jv_ctx, const char* ip, int port)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Kcpclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(ip);
        _jv_args[1] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_kcpclient_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_kcpclient_destroy(void* _jv_ctx, Kcpclient kc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(kc.h);
        _jv_r = joy_api_call("joy_net_kcpclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_kcpclient_send(void* _jv_ctx, Kcpclient kc, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(kc.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_kcpclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_kcpclient_update(void* _jv_ctx, Kcpclient kc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(kc.h);
        _jv_r = joy_api_call("joy_net_kcpclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_net_kcpclient_poll_message(void* _jv_ctx, Kcpclient kc, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(kc.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_kcpclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Tcpserver shim_joy_net_tcpserver_create(void* _jv_ctx, const char* ip, int port)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Tcpserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(ip);
        _jv_args[1] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_tcpserver_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_net_tcpserver_destroy(void* _jv_ctx, Tcpserver tcpserver)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_r = joy_api_call("joy_net_tcpserver_destroy", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_tcpserver_send(void* _jv_ctx, Tcpserver tcpserver, int conv, const char* data, int len)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_args[2] = joy_v_str(data);
        _jv_args[3] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_tcpserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_tcpserver_broadcast(void* _jv_ctx, Tcpserver tcpserver, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_tcpserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_tcpserver_offline(void* _jv_ctx, Tcpserver tcpserver, int conv)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_r = joy_api_call("joy_net_tcpserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_tcpserver_update(void* _jv_ctx, Tcpserver tcpserver)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_r = joy_api_call("joy_net_tcpserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_tcpserver_connection_count(void* _jv_ctx, Tcpserver tcpserver)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_r = joy_api_call("joy_net_tcpserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_net_tcpserver_poll_message(void* _jv_ctx, Tcpserver tcpserver, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpserver.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_tcpserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Tcpclient shim_joy_net_tcpclient_create(void* _jv_ctx, const char* ip, int port)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Tcpclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(ip);
        _jv_args[1] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_tcpclient_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_tcpclient_destroy(void* _jv_ctx, Tcpclient tcpclient)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpclient.h);
        _jv_r = joy_api_call("joy_net_tcpclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_tcpclient_send(void* _jv_ctx, Tcpclient tcpclient, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpclient.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_tcpclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_tcpclient_update(void* _jv_ctx, Tcpclient tcpclient)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpclient.h);
        _jv_r = joy_api_call("joy_net_tcpclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_net_tcpclient_poll_message(void* _jv_ctx, Tcpclient tcpclient, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(tcpclient.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_tcpclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Wsnetserver shim_joy_net_wsnetserver_create(void* _jv_ctx, const char* ip, int port)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Wsnetserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(ip);
        _jv_args[1] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_wsnetserver_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_net_wsnetserver_destroy(void* _jv_ctx, Wsnetserver ws)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_r = joy_api_call("joy_net_wsnetserver_destroy", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_wsnetserver_send(void* _jv_ctx, Wsnetserver ws, int conv, const char* data, int len)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_args[2] = joy_v_str(data);
        _jv_args[3] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_wsnetserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_wsnetserver_broadcast(void* _jv_ctx, Wsnetserver ws, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_wsnetserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_wsnetserver_offline(void* _jv_ctx, Wsnetserver ws, int conv)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_r = joy_api_call("joy_net_wsnetserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_wsnetserver_update(void* _jv_ctx, Wsnetserver ws)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_r = joy_api_call("joy_net_wsnetserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_wsnetserver_connection_count(void* _jv_ctx, Wsnetserver ws)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_r = joy_api_call("joy_net_wsnetserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_net_wsnetserver_poll_message(void* _jv_ctx, Wsnetserver ws, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ws.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_wsnetserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Wsnetclient shim_joy_net_wsnetclient_create(void* _jv_ctx, const char* url)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Wsnetclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(url);
        _jv_r = joy_api_call("joy_net_wsnetclient_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_wsnetclient_destroy(void* _jv_ctx, Wsnetclient wc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(wc.h);
        _jv_r = joy_api_call("joy_net_wsnetclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_wsnetclient_send(void* _jv_ctx, Wsnetclient wc, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(wc.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_wsnetclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_wsnetclient_update(void* _jv_ctx, Wsnetclient wc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(wc.h);
        _jv_r = joy_api_call("joy_net_wsnetclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_net_wsnetclient_poll_message(void* _jv_ctx, Wsnetclient wc, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(wc.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_wsnetclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static Netclient shim_joy_net_netclient_create(void* _jv_ctx, int type, const char* host, int port)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Netclient _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(type);
        _jv_args[1] = joy_v_str(host);
        _jv_args[2] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_netclient_create", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_netclient_destroy(void* _jv_ctx, Netclient nc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(nc.h);
        _jv_r = joy_api_call("joy_net_netclient_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_netclient_send(void* _jv_ctx, Netclient nc, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(nc.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_netclient_send", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_net_netclient_update(void* _jv_ctx, Netclient nc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(nc.h);
        _jv_r = joy_api_call("joy_net_netclient_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_net_netclient_poll_message(void* _jv_ctx, Netclient nc, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(nc.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netclient_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int32_t shim_joy_net_netclient_get_type(void* _jv_ctx, Netclient nc)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(nc.h);
        _jv_r = joy_api_call("joy_net_netclient_get_type", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (joy_net_client_type) _jv_r.as.i32;
}

static Netserver shim_joy_net_netserver_create(void* _jv_ctx, int type, const char* ip, int port)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Netserver _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(type);
        _jv_args[1] = joy_v_str(ip);
        _jv_args[2] = joy_v_i32(port);
        _jv_r = joy_api_call("joy_net_netserver_create", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_netserver_destroy(void* _jv_ctx, Netserver ns)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_r = joy_api_call("joy_net_netserver_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_netserver_send(void* _jv_ctx, Netserver ns, int conv, const char* data, int len)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_args[2] = joy_v_str(data);
        _jv_args[3] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_netserver_send", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_netserver_broadcast(void* _jv_ctx, Netserver ns, const char* data, int len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_i32(len);
        _jv_r = joy_api_call("joy_net_netserver_broadcast", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_netserver_offline(void* _jv_ctx, Netserver ns, int conv)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_args[1] = joy_v_i32(conv);
        _jv_r = joy_api_call("joy_net_netserver_offline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_net_netserver_update(void* _jv_ctx, Netserver ns)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_r = joy_api_call("joy_net_netserver_update", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_netserver_connection_count(void* _jv_ctx, Netserver ns)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_r = joy_api_call("joy_net_netserver_connection_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_net_netserver_poll_message(void* _jv_ctx, Netserver ns, NetMessage msg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_args[1] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netserver_poll_message", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static int32_t shim_joy_net_netserver_get_type(void* _jv_ctx, Netserver ns)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ns.h);
        _jv_r = joy_api_call("joy_net_netserver_get_type", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (joy_net_server_type) _jv_r.as.i32;
}

static void shim_joy_net_netmessage_free_data(void* _jv_ctx, NetMessage msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netmessage_free_data", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_joy_scene_node_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_scene_node_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_node_destroy(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_add_child(void* _jv_ctx, SceneNode parent, SceneNode child)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(parent.h);
        _jv_args[1] = joy_v_handle(child.h);
        _jv_r = joy_api_call("joy_scene_node_add_child", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_remove_child(void* _jv_ctx, SceneNode parent, SceneNode child)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(parent.h);
        _jv_args[1] = joy_v_handle(child.h);
        _jv_r = joy_api_call("joy_scene_node_remove_child", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_joy_scene_node_get_parent(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_parent", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneNode shim_joy_scene_node_get_first_child(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_first_child", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneNode shim_joy_scene_node_get_next_sibling(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_next_sibling", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_scene_node_get_child_count(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_child_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_scene_node_set_position(void* _jv_ctx, SceneNode node, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_scene_node_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_set_world_position(void* _jv_ctx, SceneNode node, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_scene_node_set_world_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_set_rotation(void* _jv_ctx, SceneNode node, float radians)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_f64(radians);
        _jv_r = joy_api_call("joy_scene_node_set_rotation", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static float shim_joy_scene_node_get_rotation(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_rotation", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_scene_node_set_scale(void* _jv_ctx, SceneNode node, float scale_x, float scale_y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_f64(scale_x);
        _jv_args[2] = joy_v_f64(scale_y);
        _jv_r = joy_api_call("joy_scene_node_set_scale", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_set_zorder(void* _jv_ctx, SceneNode node, int zorder)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_i32(zorder);
        _jv_r = joy_api_call("joy_scene_node_set_zorder", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_scene_node_get_zorder(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_zorder", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_scene_node_set_userdata(void* _jv_ctx, SceneNode node, JoyRaw userdata)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_handle(userdata.h);
        _jv_r = joy_api_call("joy_scene_node_set_userdata", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyRaw shim_joy_scene_node_get_userdata(void* _jv_ctx, SceneNode node)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyRaw _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_node_get_userdata", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_node_set_name(void* _jv_ctx, SceneNode node, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_node_set_name", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_set_tag(void* _jv_ctx, SceneNode node, const char* tag)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_str(tag);
        _jv_r = joy_api_call("joy_scene_node_set_tag", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_joy_scene_find_node_by_name(void* _jv_ctx, SceneNode root, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(root.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_find_node_by_name", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneNode shim_joy_scene_find_node_by_name_deep(void* _jv_ctx, Scene scene, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_find_node_by_name_deep", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_node_handle_event(void* _jv_ctx, SceneNode node, SdlEvent e)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_handle(e.h);
        _jv_r = joy_api_call("joy_scene_node_handle_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_update(void* _jv_ctx, SceneNode node, float delta_time)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_f64(delta_time);
        _jv_r = joy_api_call("joy_scene_node_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_node_render(void* _jv_ctx, SceneNode node, JoyConstRaw arg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(node.h);
        _jv_args[1] = joy_v_handle(arg.h);
        _jv_r = joy_api_call("joy_scene_node_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Scene shim_joy_scene_create(void* _jv_ctx, const char* name)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Scene _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(name);
        _jv_r = joy_api_call("joy_scene_create", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_destroy(void* _jv_ctx, Scene scene)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_r = joy_api_call("joy_scene_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_add_root_node(void* _jv_ctx, Scene scene, SceneNode root)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_handle(root.h);
        _jv_r = joy_api_call("joy_scene_add_root_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_remove_root_node(void* _jv_ctx, Scene scene, SceneNode root)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_handle(root.h);
        _jv_r = joy_api_call("joy_scene_remove_root_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_scene_get_root_count(void* _jv_ctx, Scene scene)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_r = joy_api_call("joy_scene_get_root_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static SceneNode shim_joy_scene_get_root_at(void* _jv_ctx, Scene scene, int index)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_i32(index);
        _jv_r = joy_api_call("joy_scene_get_root_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_update(void* _jv_ctx, Scene scene, float delta_time)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_f64(delta_time);
        _jv_r = joy_api_call("joy_scene_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_render(void* _jv_ctx, Scene scene, JoyConstRaw arg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_handle(arg.h);
        _jv_r = joy_api_call("joy_scene_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_handle_event(void* _jv_ctx, Scene scene, SdlEvent e)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_handle(e.h);
        _jv_r = joy_api_call("joy_scene_handle_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_set_popup_node(void* _jv_ctx, Scene scene, SceneNode node)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_handle(node.h);
        _jv_r = joy_api_call("joy_scene_set_popup_node", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static SceneNode shim_joy_scene_get_popup_node(void* _jv_ctx, Scene scene)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneNode _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_r = joy_api_call("joy_scene_get_popup_node", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_set_userdata(void* _jv_ctx, Scene scene, JoyRaw ud)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_args[1] = joy_v_handle(ud.h);
        _jv_r = joy_api_call("joy_scene_set_userdata", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyRaw shim_joy_scene_get_userdata(void* _jv_ctx, Scene scene)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyRaw _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(scene.h);
        _jv_r = joy_api_call("joy_scene_get_userdata", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static SceneManager shim_joy_scene_manager_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        SceneManager _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_scene_manager_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_scene_manager_destroy(void* _jv_ctx, SceneManager mgr)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_r = joy_api_call("joy_scene_manager_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_manager_push(void* _jv_ctx, SceneManager mgr, Scene scene)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_args[1] = joy_v_handle(scene.h);
        _jv_r = joy_api_call("joy_scene_manager_push", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_manager_replace(void* _jv_ctx, SceneManager mgr, Scene scene)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_args[1] = joy_v_handle(scene.h);
        _jv_r = joy_api_call("joy_scene_manager_replace", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_manager_pop(void* _jv_ctx, SceneManager mgr)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_r = joy_api_call("joy_scene_manager_pop", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_manager_update(void* _jv_ctx, SceneManager mgr, float delta_time)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_args[1] = joy_v_f64(delta_time);
        _jv_r = joy_api_call("joy_scene_manager_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_manager_render(void* _jv_ctx, SceneManager mgr, JoyConstRaw arg)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_args[1] = joy_v_handle(arg.h);
        _jv_r = joy_api_call("joy_scene_manager_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_scene_manager_handle_event(void* _jv_ctx, SceneManager mgr, SdlEvent e)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_args[1] = joy_v_handle(e.h);
        _jv_r = joy_api_call("joy_scene_manager_handle_event", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static Scene shim_joy_scene_manager_get_current(void* _jv_ctx, SceneManager mgr)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Scene _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_r = joy_api_call("joy_scene_manager_get_current", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_scene_manager_get_count(void* _jv_ctx, SceneManager mgr)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(mgr.h);
        _jv_r = joy_api_call("joy_scene_manager_get_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static Particle shim_joy_r2d_particle_create(void* _jv_ctx, float cfg_x, float cfg_y, float cfg_spawn_radius, float cfg_direction, float cfg_spread, float cfg_speed_min, float cfg_speed_max, float cfg_lifetime_min, float cfg_lifetime_max, float cfg_size_start, float cfg_size_end, float cfg_r, float cfg_g, float cfg_b, float cfg_a, float cfg_fadeout, int cfg_burst, float cfg_rate, bool cfg_gravity, float cfg_gravity_y)
{
        joy_value_t _jv_args[20];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Particle _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(cfg_x);
        _jv_args[1] = joy_v_f64(cfg_y);
        _jv_args[2] = joy_v_f64(cfg_spawn_radius);
        _jv_args[3] = joy_v_f64(cfg_direction);
        _jv_args[4] = joy_v_f64(cfg_spread);
        _jv_args[5] = joy_v_f64(cfg_speed_min);
        _jv_args[6] = joy_v_f64(cfg_speed_max);
        _jv_args[7] = joy_v_f64(cfg_lifetime_min);
        _jv_args[8] = joy_v_f64(cfg_lifetime_max);
        _jv_args[9] = joy_v_f64(cfg_size_start);
        _jv_args[10] = joy_v_f64(cfg_size_end);
        _jv_args[11] = joy_v_f64(cfg_r);
        _jv_args[12] = joy_v_f64(cfg_g);
        _jv_args[13] = joy_v_f64(cfg_b);
        _jv_args[14] = joy_v_f64(cfg_a);
        _jv_args[15] = joy_v_f64(cfg_fadeout);
        _jv_args[16] = joy_v_i32(cfg_burst);
        _jv_args[17] = joy_v_f64(cfg_rate);
        _jv_args[18] = joy_v_bool(cfg_gravity);
        _jv_args[19] = joy_v_f64(cfg_gravity_y);
        _jv_r = joy_api_call("joy_r2d_particle_create", _jv_args, 20, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_particle_destroy(void* _jv_ctx, Particle p)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_r = joy_api_call("joy_r2d_particle_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_set_position(void* _jv_ctx, Particle p, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_particle_set_position", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_emit(void* _jv_ctx, Particle p)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_r = joy_api_call("joy_r2d_particle_emit", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_clear(void* _jv_ctx, Particle p)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_r = joy_api_call("joy_r2d_particle_clear", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_update(void* _jv_ctx, Particle p, float dt)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_f64(dt);
        _jv_r = joy_api_call("joy_r2d_particle_update", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_render(void* _jv_ctx, Particle p, R2dRenderer r2d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_particle_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_particle_count(void* _jv_ctx, Particle p)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_r = joy_api_call("joy_r2d_particle_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_r2d_particle_is_active(void* _jv_ctx, Particle p)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_r = joy_api_call("joy_r2d_particle_is_active", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static LightSys shim_joy_r3d_light_sys_create(void* _jv_ctx, int width, int height)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        LightSys _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(width);
        _jv_args[1] = joy_v_i32(height);
        _jv_r = joy_api_call("joy_r3d_light_sys_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_light_sys_destroy(void* _jv_ctx, LightSys sys)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_r = joy_api_call("joy_r3d_light_sys_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_light_sys_resize(void* _jv_ctx, LightSys sys, int width, int height)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_i32(width);
        _jv_args[2] = joy_v_i32(height);
        _jv_r = joy_api_call("joy_r3d_light_sys_resize", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r3d_light_add(void* _jv_ctx, LightSys sys, float light_x, float light_y, float light_radius, float light_r, float light_g, float light_b, float light_intensity)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_f64(light_x);
        _jv_args[2] = joy_v_f64(light_y);
        _jv_args[3] = joy_v_f64(light_radius);
        _jv_args[4] = joy_v_f64(light_r);
        _jv_args[5] = joy_v_f64(light_g);
        _jv_args[6] = joy_v_f64(light_b);
        _jv_args[7] = joy_v_f64(light_intensity);
        _jv_r = joy_api_call("joy_r3d_light_add", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r3d_light_remove(void* _jv_ctx, LightSys sys, int id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_i32(id);
        _jv_r = joy_api_call("joy_r3d_light_remove", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_light_set(void* _jv_ctx, LightSys sys, int id, float light_x, float light_y, float light_radius, float light_r, float light_g, float light_b, float light_intensity)
{
        joy_value_t _jv_args[9];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_i32(id);
        _jv_args[2] = joy_v_f64(light_x);
        _jv_args[3] = joy_v_f64(light_y);
        _jv_args[4] = joy_v_f64(light_radius);
        _jv_args[5] = joy_v_f64(light_r);
        _jv_args[6] = joy_v_f64(light_g);
        _jv_args[7] = joy_v_f64(light_b);
        _jv_args[8] = joy_v_f64(light_intensity);
        _jv_r = joy_api_call("joy_r3d_light_set", _jv_args, 9, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_light_clear(void* _jv_ctx, LightSys sys)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_r = joy_api_call("joy_r3d_light_clear", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r3d_light_add_occluder(void* _jv_ctx, LightSys sys, float x1, float y1, float x2, float y2)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_f64(x1);
        _jv_args[2] = joy_v_f64(y1);
        _jv_args[3] = joy_v_f64(x2);
        _jv_args[4] = joy_v_f64(y2);
        _jv_r = joy_api_call("joy_r3d_light_add_occluder", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r3d_light_clear_occluders(void* _jv_ctx, LightSys sys)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_r = joy_api_call("joy_r3d_light_clear_occluders", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_light_set_ambient(void* _jv_ctx, LightSys sys, uint8_t r, uint8_t g, uint8_t b)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_u32(r);
        _jv_args[2] = joy_v_u32(g);
        _jv_args[3] = joy_v_u32(b);
        _jv_r = joy_api_call("joy_r3d_light_set_ambient", _jv_args, 4, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_light_render(void* _jv_ctx, LightSys sys, R2dRenderer r2d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(sys.h);
        _jv_args[1] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r3d_light_render", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_joy_audio_open_device(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_audio_open_device", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static void shim_joy_audio_close_device(void* _jv_ctx, uint32_t device_id)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_close_device", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_audio_create_wav(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filepath);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_create_wav", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_audio_create_mp3(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filepath);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_create_mp3", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_audio_create_flac(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filepath);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_create_flac", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_audio_create_ogg(void* _jv_ctx, const char* filepath, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(filepath);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_create_ogg", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static AudioShot shim_joy_audio_shot_create(void* _jv_ctx, const char* wav_path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(wav_path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_shot_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioShot shim_joy_audio_shot_create_mp3(void* _jv_ctx, const char* path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_shot_create_mp3", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioShot shim_joy_audio_shot_create_flac(void* _jv_ctx, const char* path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_shot_create_flac", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioShot shim_joy_audio_shot_create_ogg(void* _jv_ctx, const char* path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioShot _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_shot_create_ogg", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_audio_shot_play(void* _jv_ctx, AudioShot shot)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(shot.h);
        _jv_r = joy_api_call("joy_audio_shot_play", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_audio_shot_set_gain(void* _jv_ctx, AudioShot shot, float gain)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(shot.h);
        _jv_args[1] = joy_v_f64(gain);
        _jv_r = joy_api_call("joy_audio_shot_set_gain", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_audio_shot_destroy(void* _jv_ctx, AudioShot shot)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(shot.h);
        _jv_r = joy_api_call("joy_audio_shot_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static AudioBgm shim_joy_audio_bgm_create(void* _jv_ctx, const char* wav_path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(wav_path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_bgm_create", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioBgm shim_joy_audio_bgm_create_mp3(void* _jv_ctx, const char* path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_bgm_create_mp3", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioBgm shim_joy_audio_bgm_create_flac(void* _jv_ctx, const char* path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_bgm_create_flac", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static AudioBgm shim_joy_audio_bgm_create_ogg(void* _jv_ctx, const char* path, uint32_t device_id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        AudioBgm _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_args[1] = joy_v_u32(device_id);
        _jv_r = joy_api_call("joy_audio_bgm_create_ogg", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_audio_bgm_stop(void* _jv_ctx, AudioBgm bgm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(bgm.h);
        _jv_r = joy_api_call("joy_audio_bgm_stop", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_audio_bgm_set_gain(void* _jv_ctx, AudioBgm bgm, float gain)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(bgm.h);
        _jv_args[1] = joy_v_f64(gain);
        _jv_r = joy_api_call("joy_audio_bgm_set_gain", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_audio_bgm_destroy(void* _jv_ctx, AudioBgm bgm)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(bgm.h);
        _jv_r = joy_api_call("joy_audio_bgm_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyBox2dWorld shim_joy_collision_box2d_create_world(void* _jv_ctx, int64_t gravity_x, int64_t gravity_y, int iterations)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyBox2dWorld _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(gravity_x);
        _jv_args[1] = joy_v_i64(gravity_y);
        _jv_args[2] = joy_v_i32(iterations);
        _jv_r = joy_api_call("joy_collision_box2d_create_world", _jv_args, 3, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_collision_box2d_clear_world(void* _jv_ctx, JoyBox2dWorld world)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_r = joy_api_call("joy_collision_box2d_clear_world", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_collision_box2d_destroy_world(void* _jv_ctx, JoyBox2dWorld world)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_r = joy_api_call("joy_collision_box2d_destroy_world", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_collision_box2d_step(void* _jv_ctx, JoyBox2dWorld world, int64_t dt)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_args[1] = joy_v_i64(dt);
        _jv_r = joy_api_call("joy_collision_box2d_step", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyBox2dBody shim_joy_collision_box2d_create_body(void* _jv_ctx, JoyBox2dWorld world, int64_t mass, int64_t bx, int64_t by)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyBox2dBody _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_args[1] = joy_v_i64(mass);
        _jv_args[2] = joy_v_i64(bx);
        _jv_args[3] = joy_v_i64(by);
        _jv_r = joy_api_call("joy_collision_box2d_create_body", _jv_args, 4, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_collision_box2d_destroy_body(void* _jv_ctx, JoyBox2dWorld world, int id)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_args[1] = joy_v_i32(id);
        _jv_r = joy_api_call("joy_collision_box2d_destroy_body", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyBox2dJoint shim_joy_collision_box2d_create_joint(void* _jv_ctx, JoyBox2dWorld world, int id1, int id2, int64_t anchor_x, int64_t anchor_y)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyBox2dJoint _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_args[1] = joy_v_i32(id1);
        _jv_args[2] = joy_v_i32(id2);
        _jv_args[3] = joy_v_i64(anchor_x);
        _jv_args[4] = joy_v_i64(anchor_y);
        _jv_r = joy_api_call("joy_collision_box2d_create_joint", _jv_args, 5, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_collision_box2d_destroy_joint(void* _jv_ctx, JoyBox2dWorld world, JoyBox2dJoint joint)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(world.h);
        _jv_args[1] = joy_v_handle(joint.h);
        _jv_r = joy_api_call("joy_collision_box2d_destroy_joint", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_codec_msgpack_pack_int(void* _jv_ctx, JoyMsgpackPacker pk, int d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_i32(d);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_int", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_int64(void* _jv_ctx, JoyMsgpackPacker pk, int64_t d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_i64(d);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_int64", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_uint64(void* _jv_ctx, JoyMsgpackPacker pk, uint64_t d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_u64(d);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_uint64", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_nil(void* _jv_ctx, JoyMsgpackPacker pk)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_nil", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_array(void* _jv_ctx, JoyMsgpackPacker pk, uint64_t n)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_u64(n);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_array", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_str(void* _jv_ctx, JoyMsgpackPacker pk, uint64_t l)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_u64(l);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_str", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_str_body(void* _jv_ctx, JoyMsgpackPacker pk, const char* b, uint64_t l)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_str(b);
        _jv_args[2] = joy_v_u64(l);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_str_body", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_codec_msgpack_unpacked_destroy(void* _jv_ctx, JoyMsgpackUnpacked result)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(result.h);
        _jv_r = joy_api_call("joy_codec_msgpack_unpacked_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyMsgpackConstObject shim_joy_codec_msgpack_unpacked_data(void* _jv_ctx, JoyMsgpackUnpacked u)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(u.h);
        _jv_r = joy_api_call("joy_codec_msgpack_unpacked_data", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int32_t shim_joy_codec_msgpack_object_type(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_type", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (joy_msgpack_object_type_t) _jv_r.as.i32;
}

static uint32_t shim_joy_codec_msgpack_object_array_size(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_array_size", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static JoyMsgpackConstObject shim_joy_codec_msgpack_object_array_at(void* _jv_ctx, JoyMsgpackConstObject o, uint32_t i)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_args[1] = joy_v_u32(i);
        _jv_r = joy_api_call("joy_codec_msgpack_object_array_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static uint32_t shim_joy_codec_msgpack_object_str_size(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_str_size", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint64_t shim_joy_codec_msgpack_object_u64(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_u64", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static int64_t shim_joy_codec_msgpack_object_i64(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_i64", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (int64_t) _jv_r.as.i64;
}

static bool shim_joy_codec_msgpack_object_boolean(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_boolean", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static double shim_joy_codec_msgpack_object_f64(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_f64", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (double)0;
        return (double) _jv_r.as.f64;
}

static void shim_joy_r2d_image_draw_rect(void* _jv_ctx, R2dRenderer r2d, Image image, float x, float y, float w, float h)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(image.h);
        _jv_args[2] = joy_v_f64(x);
        _jv_args[3] = joy_v_f64(y);
        _jv_args[4] = joy_v_f64(w);
        _jv_args[5] = joy_v_f64(h);
        _jv_r = joy_api_call("joy_r2d_image_draw_rect", _jv_args, 6, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_mesh_destroy_one(void* _jv_ctx, RenderMesh m)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(m.h);
        _jv_r = joy_api_call("joy_r3d_mesh_destroy_one", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_input_feed_key(void* _jv_ctx, int scancode, bool down)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(scancode);
        _jv_args[1] = joy_v_bool(down);
        _jv_r = joy_api_call("joy_core_input_feed_key", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_input_feed_mouse_move(void* _jv_ctx, float x, float y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_args[1] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_core_input_feed_mouse_move", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_input_feed_mouse_button(void* _jv_ctx, int button, bool down)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(button);
        _jv_args[1] = joy_v_bool(down);
        _jv_r = joy_api_call("joy_core_input_feed_mouse_button", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_input_feed_wheel(void* _jv_ctx, float dy)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(dy);
        _jv_r = joy_api_call("joy_core_input_feed_wheel", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_input_end_frame(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_input_end_frame", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_core_input_reset(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_input_reset", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_core_input_is_key_down(void* _jv_ctx, int scancode)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(scancode);
        _jv_r = joy_api_call("joy_core_input_is_key_down", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_core_input_is_mouse_button_down(void* _jv_ctx, int button)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(button);
        _jv_r = joy_api_call("joy_core_input_is_mouse_button_down", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_joy_core_input_get_mouse_x(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_input_get_mouse_x", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_core_input_get_mouse_y(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_input_get_mouse_y", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_core_input_get_wheel(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_input_get_wheel", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_joy_core_input_was_key_pressed(void* _jv_ctx, int scancode)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(scancode);
        _jv_r = joy_api_call("joy_core_input_was_key_pressed", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static bool shim_joy_core_input_was_key_released(void* _jv_ctx, int scancode)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(scancode);
        _jv_r = joy_api_call("joy_core_input_was_key_released", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_core_gamepad_poll(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_gamepad_poll", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_core_gamepad_count(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_gamepad_count", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static bool shim_joy_core_gamepad_is_connected(void* _jv_ctx, int index)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(index);
        _jv_r = joy_api_call("joy_core_gamepad_is_connected", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static float shim_joy_core_gamepad_get_axis(void* _jv_ctx, int index, int axis)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(index);
        _jv_args[1] = joy_v_i32(axis);
        _jv_r = joy_api_call("joy_core_gamepad_get_axis", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static bool shim_joy_core_gamepad_get_button(void* _jv_ctx, int index, int button)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(index);
        _jv_args[1] = joy_v_i32(button);
        _jv_r = joy_api_call("joy_core_gamepad_get_button", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_core_gamepad_close_all(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_core_gamepad_close_all", _jv_args, 0, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int64_t shim_joy_math_fp_from_float(void* _jv_ctx, float a)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_r = joy_api_call("joy_math_fp_from_float", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static float shim_joy_math_fp_to_float(void* _jv_ctx, int64_t a)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_r = joy_api_call("joy_math_fp_to_float", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int64_t shim_joy_math_fp_from_uint(void* _jv_ctx, uint32_t a)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_u32(a);
        _jv_r = joy_api_call("joy_math_fp_from_uint", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_from_int(void* _jv_ctx, int32_t a)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i32(a);
        _jv_r = joy_api_call("joy_math_fp_from_int", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_from_fraction(void* _jv_ctx, uint32_t a)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_u32(a);
        _jv_r = joy_api_call("joy_math_fp_from_fraction", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_min_value(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_fp_min_value", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_max_value(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_fp_max_value", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_add(void* _jv_ctx, int64_t a, int64_t b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_r = joy_api_call("joy_math_fp_add", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_sub(void* _jv_ctx, int64_t a, int64_t b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_r = joy_api_call("joy_math_fp_sub", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_zero(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_fp_zero", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_half(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_fp_half", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_one(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_fp_one", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_pi(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_fp_pi", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_max(void* _jv_ctx, int64_t a, int64_t b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_r = joy_api_call("joy_math_fp_max", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_min(void* _jv_ctx, int64_t a, int64_t b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_r = joy_api_call("joy_math_fp_min", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_pow2(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_pow2", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int32_t shim_joy_math_fp_sign(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_sign", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (int32_t) _jv_r.as.i32;
}

static int64_t shim_joy_math_fp_clamp(void* _jv_ctx, int64_t a, int64_t low, int64_t high)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(low);
        _jv_args[2] = joy_v_i64(high);
        _jv_r = joy_api_call("joy_math_fp_clamp", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_lerp(void* _jv_ctx, int64_t a, int64_t b, int64_t t)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_args[2] = joy_v_i64(t);
        _jv_r = joy_api_call("joy_math_fp_lerp", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_negate_x(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_negate_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_negate_y(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_negate_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_dot(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_dot", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_cross(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_cross", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_cross2_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec2f_cross2_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_cross2_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec2f_cross2_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_cross3_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec2f_cross3_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_cross3_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec2f_cross3_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_add_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_add_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_add_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_add_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_sub_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_sub_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_sub_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_sub_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_scale_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec2f_scale_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_scale_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec2f_scale_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_abs_x(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_abs_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_abs_y(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_abs_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_length_squared(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_length_squared", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_length(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_length", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_normalize_x(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_normalize_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_normalize_y(void* _jv_ctx, int64_t a_x, int64_t a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_r = joy_api_call("joy_math_vec2f_normalize_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_normal_x(void* _jv_ctx, int64_t v_x, int64_t v_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(v_x);
        _jv_args[1] = joy_v_i64(v_y);
        _jv_r = joy_api_call("joy_math_vec2f_normal_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_normal_y(void* _jv_ctx, int64_t v_x, int64_t v_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(v_x);
        _jv_args[1] = joy_v_i64(v_y);
        _jv_r = joy_api_call("joy_math_vec2f_normal_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_rotate_x(void* _jv_ctx, int64_t v_x, int64_t v_y, int64_t angle)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(v_x);
        _jv_args[1] = joy_v_i64(v_y);
        _jv_args[2] = joy_v_i64(angle);
        _jv_r = joy_api_call("joy_math_vec2f_rotate_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_rotate_y(void* _jv_ctx, int64_t v_x, int64_t v_y, int64_t angle)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(v_x);
        _jv_args[1] = joy_v_i64(v_y);
        _jv_args[2] = joy_v_i64(angle);
        _jv_r = joy_api_call("joy_math_vec2f_rotate_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_lerp_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y, int64_t t)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_args[4] = joy_v_i64(t);
        _jv_r = joy_api_call("joy_math_vec2f_lerp_x", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_lerp_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y, int64_t t)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_args[4] = joy_v_i64(t);
        _jv_r = joy_api_call("joy_math_vec2f_lerp_y", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec2f_distance(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(b_x);
        _jv_args[3] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_vec2f_distance", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_negate_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_negate_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_negate_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_negate_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_negate_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_negate_z", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_add_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_add_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_add_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_add_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_add_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_add_z", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_sub_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_sub_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_sub_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_sub_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_sub_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_sub_z", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_scale_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec3f_scale_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_scale_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec3f_scale_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_scale_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(s);
        _jv_r = joy_api_call("joy_math_vec3f_scale_z", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_abs_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_abs_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_abs_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_abs_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_abs_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_abs_z", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_dot(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_dot", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_cross_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_cross_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_cross_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_cross_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_cross_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_cross_z", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_square_length(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_square_length", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_length(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_length", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_normalize_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_normalize_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_normalize_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_normalize_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_normalize_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_r = joy_api_call("joy_math_vec3f_normalize_z", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_lerp_x(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z, int64_t t)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_args[6] = joy_v_i64(t);
        _jv_r = joy_api_call("joy_math_vec3f_lerp_x", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_lerp_y(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z, int64_t t)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_args[6] = joy_v_i64(t);
        _jv_r = joy_api_call("joy_math_vec3f_lerp_y", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_lerp_z(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z, int64_t t)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_args[6] = joy_v_i64(t);
        _jv_r = joy_api_call("joy_math_vec3f_lerp_z", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_vec3f_distance(void* _jv_ctx, int64_t a_x, int64_t a_y, int64_t a_z, int64_t b_x, int64_t b_y, int64_t b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_x);
        _jv_args[1] = joy_v_i64(a_y);
        _jv_args[2] = joy_v_i64(a_z);
        _jv_args[3] = joy_v_i64(b_x);
        _jv_args[4] = joy_v_i64(b_y);
        _jv_args[5] = joy_v_i64(b_z);
        _jv_r = joy_api_call("joy_math_vec3f_distance", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_mul_vec2f_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_x);
        _jv_args[5] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_mat22f_mul_vec2f_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_mul_vec2f_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_x, int64_t b_y)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_x);
        _jv_args[5] = joy_v_i64(b_y);
        _jv_r = joy_api_call("joy_math_mat22f_mul_vec2f_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_rotate_col1_x(void* _jv_ctx, int64_t angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(angle);
        _jv_r = joy_api_call("joy_math_mat22f_rotate_col1_x", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_rotate_col1_y(void* _jv_ctx, int64_t angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(angle);
        _jv_r = joy_api_call("joy_math_mat22f_rotate_col1_y", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_rotate_col2_x(void* _jv_ctx, int64_t angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(angle);
        _jv_r = joy_api_call("joy_math_mat22f_rotate_col2_x", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_rotate_col2_y(void* _jv_ctx, int64_t angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(angle);
        _jv_r = joy_api_call("joy_math_mat22f_rotate_col2_y", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_transpose_col1_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_transpose_col1_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_transpose_col1_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_transpose_col1_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_transpose_col2_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_transpose_col2_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_transpose_col2_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_transpose_col2_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_invert_col1_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_invert_col1_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_invert_col1_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_invert_col1_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_invert_col2_x(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_invert_col2_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_invert_col2_y(void* _jv_ctx, int64_t m_col1_x, int64_t m_col1_y, int64_t m_col2_x, int64_t m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(m_col1_x);
        _jv_args[1] = joy_v_i64(m_col1_y);
        _jv_args[2] = joy_v_i64(m_col2_x);
        _jv_args[3] = joy_v_i64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_invert_col2_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_add_col1_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_add_col1_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_add_col1_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_add_col1_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_add_col2_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_add_col2_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_add_col2_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_add_col2_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_mul_col1_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_mul_col1_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_mul_col1_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_mul_col1_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_mul_col2_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_mul_col2_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_mul_col2_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y, int64_t b_col1_x, int64_t b_col1_y, int64_t b_col2_x, int64_t b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_args[4] = joy_v_i64(b_col1_x);
        _jv_args[5] = joy_v_i64(b_col1_y);
        _jv_args[6] = joy_v_i64(b_col2_x);
        _jv_args[7] = joy_v_i64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_mul_col2_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_abs_col1_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_abs_col1_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_abs_col1_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_abs_col1_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_abs_col2_x(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_abs_col2_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_mat22f_abs_col2_y(void* _jv_ctx, int64_t a_col1_x, int64_t a_col1_y, int64_t a_col2_x, int64_t a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a_col1_x);
        _jv_args[1] = joy_v_i64(a_col1_y);
        _jv_args[2] = joy_v_i64(a_col2_x);
        _jv_args[3] = joy_v_i64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22f_abs_col2_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static float shim_joy_math_ft_from_float(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_from_float", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_to_float(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_to_float", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_min_value(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_ft_min_value", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_max_value(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_ft_max_value", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_add(void* _jv_ctx, float a, float b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_r = joy_api_call("joy_math_ft_add", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_sub(void* _jv_ctx, float a, float b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_r = joy_api_call("joy_math_ft_sub", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_mul(void* _jv_ctx, float a, float b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_r = joy_api_call("joy_math_ft_mul", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_div(void* _jv_ctx, float a, float b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_r = joy_api_call("joy_math_ft_div", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_abs(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_abs", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_sqrt(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_sqrt", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_sin(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_sin", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_cos(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_cos", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_atan2(void* _jv_ctx, float y, float x)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(y);
        _jv_args[1] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_atan2", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_zero(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_ft_zero", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_half(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_ft_half", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_one(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_ft_one", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_pi(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_math_ft_pi", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_max(void* _jv_ctx, float a, float b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_r = joy_api_call("joy_math_ft_max", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_min(void* _jv_ctx, float a, float b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_r = joy_api_call("joy_math_ft_min", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_pow2(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_pow2", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int32_t shim_joy_math_ft_sign(void* _jv_ctx, float x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(x);
        _jv_r = joy_api_call("joy_math_ft_sign", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (int32_t) _jv_r.as.i32;
}

static float shim_joy_math_ft_clamp(void* _jv_ctx, float a, float low, float high)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(low);
        _jv_args[2] = joy_v_f64(high);
        _jv_r = joy_api_call("joy_math_ft_clamp", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_lerp(void* _jv_ctx, float a, float b, float t)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a);
        _jv_args[1] = joy_v_f64(b);
        _jv_args[2] = joy_v_f64(t);
        _jv_r = joy_api_call("joy_math_ft_lerp", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_negate_x(void* _jv_ctx, float v_x, float v_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(v_x);
        _jv_args[1] = joy_v_f64(v_y);
        _jv_r = joy_api_call("joy_math_vec2_negate_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_negate_y(void* _jv_ctx, float v_x, float v_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(v_x);
        _jv_args[1] = joy_v_f64(v_y);
        _jv_r = joy_api_call("joy_math_vec2_negate_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_dot(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_dot", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_cross(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_cross", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_cross2_x(void* _jv_ctx, float a_x, float a_y, float s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec2_cross2_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_cross2_y(void* _jv_ctx, float a_x, float a_y, float s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec2_cross2_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_cross3_x(void* _jv_ctx, float s, float a_x, float a_y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(s);
        _jv_args[1] = joy_v_f64(a_x);
        _jv_args[2] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_cross3_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_cross3_y(void* _jv_ctx, float s, float a_x, float a_y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(s);
        _jv_args[1] = joy_v_f64(a_x);
        _jv_args[2] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_cross3_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_add_x(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_add_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_add_y(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_add_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_sub_x(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_sub_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_sub_y(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_sub_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_scale_x(void* _jv_ctx, float a_x, float a_y, float s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec2_scale_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_scale_y(void* _jv_ctx, float a_x, float a_y, float s)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec2_scale_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_abs_x(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_abs_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_abs_y(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_abs_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_length_squared(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_length_squared", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_length(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_length", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_normalize_x(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_normalize_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_normalize_y(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_normalize_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_normal_x(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_normal_x", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_normal_y(void* _jv_ctx, float a_x, float a_y)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_r = joy_api_call("joy_math_vec2_normal_y", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_rotate_x(void* _jv_ctx, float a_x, float a_y, float angle)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(angle);
        _jv_r = joy_api_call("joy_math_vec2_rotate_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_rotate_y(void* _jv_ctx, float a_x, float a_y, float angle)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(angle);
        _jv_r = joy_api_call("joy_math_vec2_rotate_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_lerp_x(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y, float t)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_args[4] = joy_v_f64(t);
        _jv_r = joy_api_call("joy_math_vec2_lerp_x", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_lerp_y(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y, float t)
{
        joy_value_t _jv_args[5];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_args[4] = joy_v_f64(t);
        _jv_r = joy_api_call("joy_math_vec2_lerp_y", _jv_args, 5, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec2_distance(void* _jv_ctx, float a_x, float a_y, float b_x, float b_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(b_x);
        _jv_args[3] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_vec2_distance", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_negate_x(void* _jv_ctx, float v_x, float v_y, float v_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(v_x);
        _jv_args[1] = joy_v_f64(v_y);
        _jv_args[2] = joy_v_f64(v_z);
        _jv_r = joy_api_call("joy_math_vec3_negate_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_negate_y(void* _jv_ctx, float v_x, float v_y, float v_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(v_x);
        _jv_args[1] = joy_v_f64(v_y);
        _jv_args[2] = joy_v_f64(v_z);
        _jv_r = joy_api_call("joy_math_vec3_negate_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_negate_z(void* _jv_ctx, float v_x, float v_y, float v_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(v_x);
        _jv_args[1] = joy_v_f64(v_y);
        _jv_args[2] = joy_v_f64(v_z);
        _jv_r = joy_api_call("joy_math_vec3_negate_z", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_add_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_add_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_add_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_add_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_add_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_add_z", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_sub_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_sub_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_sub_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_sub_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_sub_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_sub_z", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_scale_x(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec3_scale_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_scale_y(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec3_scale_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_scale_z(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec3_scale_z", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_abs_x(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_abs_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_abs_y(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_abs_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_abs_z(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_abs_z", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_dot(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_dot", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_cross_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_cross_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_cross_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_cross_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_cross_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_cross_z", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_square_length(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_square_length", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_length(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_length", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_normalize_x(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_normalize_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_normalize_y(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_normalize_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_normalize_z(void* _jv_ctx, float a_x, float a_y, float a_z)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_r = joy_api_call("joy_math_vec3_normalize_z", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_lerp_x(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_args[6] = joy_v_f64(t);
        _jv_r = joy_api_call("joy_math_vec3_lerp_x", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_lerp_y(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_args[6] = joy_v_f64(t);
        _jv_r = joy_api_call("joy_math_vec3_lerp_y", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_lerp_z(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z, float t)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_args[6] = joy_v_f64(t);
        _jv_r = joy_api_call("joy_math_vec3_lerp_z", _jv_args, 7, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_distance(void* _jv_ctx, float a_x, float a_y, float a_z, float b_x, float b_y, float b_z)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(b_x);
        _jv_args[4] = joy_v_f64(b_y);
        _jv_args[5] = joy_v_f64(b_z);
        _jv_r = joy_api_call("joy_math_vec3_distance", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_mul_vec2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_x);
        _jv_args[5] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_mat22_mul_vec2_x", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_mul_vec2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_x, float b_y)
{
        joy_value_t _jv_args[6];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_x);
        _jv_args[5] = joy_v_f64(b_y);
        _jv_r = joy_api_call("joy_math_mat22_mul_vec2_y", _jv_args, 6, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_rotate_col1_x(void* _jv_ctx, float angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(angle);
        _jv_r = joy_api_call("joy_math_mat22_rotate_col1_x", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_rotate_col1_y(void* _jv_ctx, float angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(angle);
        _jv_r = joy_api_call("joy_math_mat22_rotate_col1_y", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_rotate_col2_x(void* _jv_ctx, float angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(angle);
        _jv_r = joy_api_call("joy_math_mat22_rotate_col2_x", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_rotate_col2_y(void* _jv_ctx, float angle)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(angle);
        _jv_r = joy_api_call("joy_math_mat22_rotate_col2_y", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_transpose_col1_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_transpose_col1_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_transpose_col1_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_transpose_col1_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_transpose_col2_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_transpose_col2_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_transpose_col2_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_transpose_col2_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_invert_col1_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_invert_col1_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_invert_col1_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_invert_col1_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_invert_col2_x(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_invert_col2_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_invert_col2_y(void* _jv_ctx, float m_col1_x, float m_col1_y, float m_col2_x, float m_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(m_col1_x);
        _jv_args[1] = joy_v_f64(m_col1_y);
        _jv_args[2] = joy_v_f64(m_col2_x);
        _jv_args[3] = joy_v_f64(m_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_invert_col2_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_add_col1_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_add_col1_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_add_col1_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_add_col1_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_add_col2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_add_col2_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_add_col2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_add_col2_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_mul_col1_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_mul_col1_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_mul_col1_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_mul_col1_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_mul_col2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_mul_col2_x", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_mul_col2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y, float b_col1_x, float b_col1_y, float b_col2_x, float b_col2_y)
{
        joy_value_t _jv_args[8];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_args[4] = joy_v_f64(b_col1_x);
        _jv_args[5] = joy_v_f64(b_col1_y);
        _jv_args[6] = joy_v_f64(b_col2_x);
        _jv_args[7] = joy_v_f64(b_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_mul_col2_y", _jv_args, 8, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_abs_col1_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_abs_col1_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_abs_col1_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_abs_col1_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_abs_col2_x(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_abs_col2_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_mat22_abs_col2_y(void* _jv_ctx, float a_col1_x, float a_col1_y, float a_col2_x, float a_col2_y)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_col1_x);
        _jv_args[1] = joy_v_f64(a_col1_y);
        _jv_args[2] = joy_v_f64(a_col2_x);
        _jv_args[3] = joy_v_f64(a_col2_y);
        _jv_r = joy_api_call("joy_math_mat22_abs_col2_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_div_x(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec3_div_x", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_div_y(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec3_div_y", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_vec3_div_z(void* _jv_ctx, float a_x, float a_y, float a_z, float s)
{
        joy_value_t _jv_args[4];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(a_x);
        _jv_args[1] = joy_v_f64(a_y);
        _jv_args[2] = joy_v_f64(a_z);
        _jv_args[3] = joy_v_f64(s);
        _jv_r = joy_api_call("joy_math_vec3_div_z", _jv_args, 4, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_math_ft_radians(void* _jv_ctx, float degrees)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_f64(degrees);
        _jv_r = joy_api_call("joy_math_ft_radians", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int64_t shim_joy_math_fp_mul(void* _jv_ctx, int64_t a, int64_t b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_r = joy_api_call("joy_math_fp_mul", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_div(void* _jv_ctx, int64_t a, int64_t b)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(a);
        _jv_args[1] = joy_v_i64(b);
        _jv_r = joy_api_call("joy_math_fp_div", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_abs(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_abs", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_sqrt(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_sqrt", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_sin(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_sin", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_cos(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_cos", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_round(void* _jv_ctx, int64_t value)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(value);
        _jv_r = joy_api_call("joy_math_fp_round", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_atan(void* _jv_ctx, int64_t z)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(z);
        _jv_r = joy_api_call("joy_math_fp_atan", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_atan2(void* _jv_ctx, int64_t y, int64_t x)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(y);
        _jv_args[1] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_atan2", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_exp(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_exp", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_ln(void* _jv_ctx, int64_t x)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(x);
        _jv_r = joy_api_call("joy_math_fp_ln", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static int64_t shim_joy_math_fp_pow(void* _jv_ctx, int64_t b, int64_t exp)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(b);
        _jv_args[1] = joy_v_i64(exp);
        _jv_r = joy_api_call("joy_math_fp_pow", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I64) return (int64_t)0;
        return (joy_fp_t) _jv_r.as.i64;
}

static JoyLib shim_joy_core_lib_load(void* _jv_ctx, const char* path)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyLib _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(path);
        _jv_r = joy_api_call("joy_core_lib_load", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static JoyRaw shim_joy_core_lib_symbol(void* _jv_ctx, JoyLib lib, const char* name)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyRaw _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(lib.h);
        _jv_args[1] = joy_v_str(name);
        _jv_r = joy_api_call("joy_core_lib_symbol", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_core_lib_unload(void* _jv_ctx, JoyLib lib)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(lib.h);
        _jv_r = joy_api_call("joy_core_lib_unload", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static NetMessage shim_joy_net_netmessage_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        NetMessage _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_net_netmessage_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_net_netmessage_destroy(void* _jv_ctx, NetMessage msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netmessage_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_net_netmessage_get_type(void* _jv_ctx, NetMessage msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netmessage_get_type", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_net_netmessage_get_conv(void* _jv_ctx, NetMessage msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netmessage_get_conv", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_net_netmessage_get_len(void* _jv_ctx, NetMessage msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(msg.h);
        _jv_r = joy_api_call("joy_net_netmessage_get_len", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_get_size_w(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_get_size_w", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_get_size_h(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_get_size_h", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_get_logical_w(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_get_logical_w", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_get_logical_h(void* _jv_ctx, R2dRenderer r2d)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_r = joy_api_call("joy_r2d_get_logical_h", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static float shim_joy_r2d_window_to_logical_x(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_window_to_logical_x", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_r2d_window_to_logical_y(void* _jv_ctx, R2dRenderer r2d, float x, float y)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_r = joy_api_call("joy_r2d_window_to_logical_y", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static int shim_joy_r2d_inputbox_get_text_len(void* _jv_ctx, Inputbox ti)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_r = joy_api_call("joy_r2d_inputbox_get_text_len", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_inputbox_get_text_at(void* _jv_ctx, Inputbox ti, int index)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ti.h);
        _jv_args[1] = joy_v_i32(index);
        _jv_r = joy_api_call("joy_r2d_inputbox_get_text_at", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_combobox_input_get_text_len(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_get_text_len", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_combobox_input_get_text_at(void* _jv_ctx, ComboboxInput ci, int index)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_i32(index);
        _jv_r = joy_api_call("joy_r2d_combobox_input_get_text_at", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_checkbox_get_state_int(void* _jv_ctx, Checkbox checkbox)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_get_state_int", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_checkbox_set_state_int(void* _jv_ctx, Checkbox checkbox, int state)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(checkbox.h);
        _jv_args[1] = joy_v_i32(state);
        _jv_r = joy_api_call("joy_r2d_checkbox_set_state_int", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_checkbox_draw_font(void* _jv_ctx, Checkbox cb, R2dRenderer r2d, Font font)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(cb.h);
        _jv_args[1] = joy_v_handle(r2d.h);
        _jv_args[2] = joy_v_handle(font.h);
        _jv_r = joy_api_call("joy_r2d_checkbox_draw_font", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_r2d_text_measure_w(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_r = joy_api_call("joy_r2d_text_measure_w", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_r2d_text_measure_h(void* _jv_ctx, R2dRenderer r2d, Font font, const char* str)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(r2d.h);
        _jv_args[1] = joy_v_handle(font.h);
        _jv_args[2] = joy_v_str(str);
        _jv_r = joy_api_call("joy_r2d_text_measure_h", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static float shim_joy_r2d_get_image_size_w(void* _jv_ctx, Image image)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_r = joy_api_call("joy_r2d_get_image_size_w", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static float shim_joy_r2d_get_image_size_h(void* _jv_ctx, Image image)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_r = joy_api_call("joy_r2d_get_image_size_h", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_F64) return (float)0;
        return (float) _jv_r.as.f64;
}

static void shim_joy_r2d_image_draw_ex_scalar(void* _jv_ctx, Image image, float sx, float sy, float sw, float sh, float px, float py, float rotation, float scale_x, float scale_y, float ox, float oy)
{
        joy_value_t _jv_args[12];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(image.h);
        _jv_args[1] = joy_v_f64(sx);
        _jv_args[2] = joy_v_f64(sy);
        _jv_args[3] = joy_v_f64(sw);
        _jv_args[4] = joy_v_f64(sh);
        _jv_args[5] = joy_v_f64(px);
        _jv_args[6] = joy_v_f64(py);
        _jv_args[7] = joy_v_f64(rotation);
        _jv_args[8] = joy_v_f64(scale_x);
        _jv_args[9] = joy_v_f64(scale_y);
        _jv_args[10] = joy_v_f64(ox);
        _jv_args[11] = joy_v_f64(oy);
        _jv_r = joy_api_call("joy_r2d_image_draw_ex_scalar", _jv_args, 12, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyR2dSpineSkeletonData shim_joy_r2d_spine_asset_data(void* _jv_ctx, SpineAsset asset)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyR2dSpineSkeletonData _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(asset.h);
        _jv_r = joy_api_call("joy_r2d_spine_asset_data", _jv_args, 1, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r3d_release_shader(void* _jv_ctx, GpuDevice device, GpuShader shader)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(shader.h);
        _jv_r = joy_api_call("joy_r3d_release_shader", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_release_pipeline(void* _jv_ctx, GpuDevice device, GpuPipeline pipeline)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(pipeline.h);
        _jv_r = joy_api_call("joy_r3d_release_pipeline", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_release_texture(void* _jv_ctx, GpuDevice device, GpuTexture texture)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(texture.h);
        _jv_r = joy_api_call("joy_r3d_release_texture", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_release_sampler(void* _jv_ctx, GpuDevice device, GpuSampler sampler)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(sampler.h);
        _jv_r = joy_api_call("joy_r3d_release_sampler", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_release_buffer(void* _jv_ctx, GpuDevice device, GpuBuffer buffer)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(device.h);
        _jv_args[1] = joy_v_handle(buffer.h);
        _jv_r = joy_api_call("joy_r3d_release_buffer", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static JoyMsgpackPacker shim_joy_codec_msgpack_packer_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyMsgpackPacker _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_codec_msgpack_packer_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_codec_msgpack_packer_destroy(void* _jv_ctx, JoyMsgpackPacker pk)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_r = joy_api_call("joy_codec_msgpack_packer_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint64_t shim_joy_codec_msgpack_packer_size(void* _jv_ctx, JoyMsgpackPacker pk)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_r = joy_api_call("joy_codec_msgpack_packer_size", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U64) return (uint64_t)0;
        return (uint64_t) _jv_r.as.u64;
}

static uint8_t shim_joy_codec_msgpack_packer_byte_at(void* _jv_ctx, JoyMsgpackPacker pk, uint64_t index)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_u64(index);
        _jv_r = joy_api_call("joy_codec_msgpack_packer_byte_at", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint8_t)0;
        return (uint8_t) _jv_r.as.u32;
}

static int shim_joy_codec_msgpack_pack_bool(void* _jv_ctx, JoyMsgpackPacker pk, int value)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_i32(value);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_bool", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_bin(void* _jv_ctx, JoyMsgpackPacker pk, uint64_t l)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_u64(l);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_bin", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_bin_body(void* _jv_ctx, JoyMsgpackPacker pk, const char* b, uint64_t l)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_str(b);
        _jv_args[2] = joy_v_u64(l);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_bin_body", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_codec_msgpack_pack_f64(void* _jv_ctx, JoyMsgpackPacker pk, double d)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(pk.h);
        _jv_args[1] = joy_v_f64(d);
        _jv_r = joy_api_call("joy_codec_msgpack_pack_f64", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static JoyMsgpackUnpacked shim_joy_codec_msgpack_unpacked_create(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyMsgpackUnpacked _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_codec_msgpack_unpacked_create", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static int shim_joy_codec_msgpack_unpacked_parse(void* _jv_ctx, JoyMsgpackUnpacked result, const char* data, uint64_t len)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(result.h);
        _jv_args[1] = joy_v_str(data);
        _jv_args[2] = joy_v_u64(len);
        _jv_r = joy_api_call("joy_codec_msgpack_unpacked_parse", _jv_args, 3, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static uint32_t shim_joy_codec_msgpack_object_map_size(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_map_size", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static JoyMsgpackConstObject shim_joy_codec_msgpack_object_map_key_at(void* _jv_ctx, JoyMsgpackConstObject o, uint32_t i)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_args[1] = joy_v_u32(i);
        _jv_r = joy_api_call("joy_codec_msgpack_object_map_key_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static JoyMsgpackConstObject shim_joy_codec_msgpack_object_map_value_at(void* _jv_ctx, JoyMsgpackConstObject o, uint32_t i)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        JoyMsgpackConstObject _jv_out;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_args[1] = joy_v_u32(i);
        _jv_r = joy_api_call("joy_codec_msgpack_object_map_value_at", _jv_args, 2, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static uint8_t shim_joy_codec_msgpack_object_str_byte_at(void* _jv_ctx, JoyMsgpackConstObject o, uint32_t i)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_args[1] = joy_v_u32(i);
        _jv_r = joy_api_call("joy_codec_msgpack_object_str_byte_at", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint8_t)0;
        return (uint8_t) _jv_r.as.u32;
}

static uint32_t shim_joy_codec_msgpack_object_bin_size(void* _jv_ctx, JoyMsgpackConstObject o)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_r = joy_api_call("joy_codec_msgpack_object_bin_size", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static uint8_t shim_joy_codec_msgpack_object_bin_byte_at(void* _jv_ctx, JoyMsgpackConstObject o, uint32_t i)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(o.h);
        _jv_args[1] = joy_v_u32(i);
        _jv_r = joy_api_call("joy_codec_msgpack_object_bin_byte_at", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint8_t)0;
        return (uint8_t) _jv_r.as.u32;
}

static int shim_joy_core_log_info_text(void* _jv_ctx, const char* msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(msg);
        _jv_r = joy_api_call("joy_core_log_info_text", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_core_log_debug_text(void* _jv_ctx, const char* msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(msg);
        _jv_r = joy_api_call("joy_core_log_debug_text", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static int shim_joy_core_log_error_text(void* _jv_ctx, const char* msg)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_str(msg);
        _jv_r = joy_api_call("joy_core_log_error_text", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_collision_gjk2d_collider_destroy(void* _jv_ctx, Gjk2dCollider c)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(c.h);
        _jv_r = joy_api_call("joy_collision_gjk2d_collider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_collision_gjk3df_collider_destroy(void* _jv_ctx, Gjk3dfCollider c)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(c.h);
        _jv_r = joy_api_call("joy_collision_gjk3df_collider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_collision_gjk3d_collider_destroy(void* _jv_ctx, Gjk3dCollider c)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(c.h);
        _jv_r = joy_api_call("joy_collision_gjk3d_collider_destroy", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_sys_get_local_ip_count(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_sys_get_local_ip_count", _jv_args, 0, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_r2d_set_theme_u32(void* _jv_ctx, UiCtx ctx, int field, uint32_t rgba)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(field);
        _jv_args[2] = joy_v_u32(rgba);
        _jv_r = joy_api_call("joy_r2d_set_theme_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static uint32_t shim_joy_r2d_get_theme_u32(void* _jv_ctx, UiCtx ctx, int field)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ctx.h);
        _jv_args[1] = joy_v_i32(field);
        _jv_r = joy_api_call("joy_r2d_get_theme_u32", _jv_args, 2, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_U32) return (uint32_t)0;
        return (uint32_t) _jv_r.as.u32;
}

static Particle shim_joy_r2d_particle_create_default(void* _jv_ctx)
{
        joy_value_t* _jv_args = NULL;
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        Particle _jv_out;
        (void)_jv_ctx;
        _jv_r = joy_api_call("joy_r2d_particle_create_default", _jv_args, 0, &_jv_st);
        _jv_out.h = (_jv_st == JOY_OK && _jv_r.kind == JOY_V_HANDLE) ? _jv_r.as.handle : 0;
        return _jv_out;
}

static void shim_joy_r2d_particle_set_field(void* _jv_ctx, Particle p, int field, float value)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_i32(field);
        _jv_args[2] = joy_v_f64(value);
        _jv_r = joy_api_call("joy_r2d_particle_set_field", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_set_color_u32(void* _jv_ctx, Particle p, uint32_t rgba)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_u32(rgba);
        _jv_r = joy_api_call("joy_r2d_particle_set_color_u32", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_particle_set_gravity(void* _jv_ctx, Particle p, bool gravity)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(p.h);
        _jv_args[1] = joy_v_bool(gravity);
        _jv_r = joy_api_call("joy_r2d_particle_set_gravity", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_slider_set_color_u32(void* _jv_ctx, Slider s, int slot, uint32_t rgba)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_i32(slot);
        _jv_args[2] = joy_v_u32(rgba);
        _jv_r = joy_api_call("joy_r2d_slider_set_color_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r3d_slider_set_color_u32(void* _jv_ctx, R3dSlider s, int slot, uint32_t rgba)
{
        joy_value_t _jv_args[3];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(s.h);
        _jv_args[1] = joy_v_i32(slot);
        _jv_args[2] = joy_v_u32(rgba);
        _jv_r = joy_api_call("joy_r3d_slider_set_color_u32", _jv_args, 3, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int shim_joy_scene_tilemap_object_layer_get_count(void* _jv_ctx, TilemapObjectLayer ol)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ol.h);
        _jv_r = joy_api_call("joy_scene_tilemap_object_layer_get_count", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int)0;
        return (int) _jv_r.as.i32;
}

static void shim_joy_scene_animator_draw_ex(void* _jv_ctx, Animator anim, float x, float y, float scale_x, float scale_y, float origin_x, float origin_y)
{
        joy_value_t _jv_args[7];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(anim.h);
        _jv_args[1] = joy_v_f64(x);
        _jv_args[2] = joy_v_f64(y);
        _jv_args[3] = joy_v_f64(scale_x);
        _jv_args[4] = joy_v_f64(scale_y);
        _jv_args[5] = joy_v_f64(origin_x);
        _jv_args[6] = joy_v_f64(origin_y);
        _jv_r = joy_api_call("joy_scene_animator_draw_ex", _jv_args, 7, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_button_clear_images(void* _jv_ctx, Button btn)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(btn.h);
        _jv_r = joy_api_call("joy_r2d_button_clear_images", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_focus(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_focus", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_blur(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_blur", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static bool shim_joy_r2d_combobox_input_is_focused(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_is_focused", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_BOOL) return (bool)0;
        return (bool) _jv_r.as.b;
}

static void shim_joy_r2d_combobox_input_insert(void* _jv_ctx, ComboboxInput ci, const char* s)
{
        joy_value_t _jv_args[2];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_args[1] = joy_v_str(s);
        _jv_r = joy_api_call("joy_r2d_combobox_input_insert", _jv_args, 2, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static void shim_joy_r2d_combobox_input_backspace(void* _jv_ctx, ComboboxInput ci)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_handle(ci.h);
        _jv_r = joy_api_call("joy_r2d_combobox_input_backspace", _jv_args, 1, &_jv_st);
        (void)_jv_r;
        (void)_jv_st;
        return;
}

static int32_t shim_joy_math_fp_floor_to_int(void* _jv_ctx, int64_t value)
{
        joy_value_t _jv_args[1];
        joy_value_t _jv_r;
        joy_status_t _jv_st = JOY_OK;
        (void)_jv_ctx;
        _jv_args[0] = joy_v_i64(value);
        _jv_r = joy_api_call("joy_math_fp_floor_to_int", _jv_args, 1, &_jv_st);
        if (_jv_st != JOY_OK || _jv_r.kind != JOY_V_I32) return (int32_t)0;
        return (int32_t) _jv_r.as.i32;
}

int joy_api_vtable_init(JoyApi* api, void* ctx)
{
        if (!api) return -1;
        memset(api, 0, sizeof(*api));
        api->abi_version = JOY_API_VTABLE_ABI;
        api->size = (uint32_t)sizeof(JoyApi);
        api->ctx = ctx;
        api->JoyCoreUtilsRandomCreate = shim_joy_core_utils_random_create;
        api->JoyCoreUtilsRandomDestroy = shim_joy_core_utils_random_destroy;
        api->JoyCoreUtilsRandomNext = shim_joy_core_utils_random_next;
        api->LcgRandomCreate = shim_joy_core_lcg_random_create;
        api->LcgRandomDestroy = shim_joy_core_lcg_random_destroy;
        api->LcgRandomNext = shim_joy_core_lcg_random_next;
        api->LcgRandomGetState = shim_joy_core_lcg_random_get_state;
        api->LcgRandomSetState = shim_joy_core_lcg_random_set_state;
        api->JpmConfigDefault = shim_joy_scene_procmap_config_default;
        api->JpmConfigAddSpawn = shim_joy_scene_procmap_config_add_spawn;
        api->JpmWaveSeed = shim_joy_scene_procmap_wave_seed;
        api->JpmGenerateSeed = shim_joy_scene_procmap_generate_seed;
        api->JpmGenerate = shim_joy_scene_procmap_generate;
        api->JoyCoreUtilsCheckFile = shim_joy_core_utils_check_file;
        api->JoyCoreUtilsAppendFile = shim_joy_core_utils_append_file;
        api->JoyCoreUtilsBit2short = shim_joy_core_utils_bit2short;
        api->JoyCoreUtilsBit2int = shim_joy_core_utils_bit2int;
        api->SdbmHash = shim_joy_core_sdbm_hash;
        api->Fnv1aHash = shim_joy_core_fnv1a_hash;
        api->JenkinsHash = shim_joy_core_jenkins_hash;
        api->Murmur3Hash = shim_joy_core_murmur3_hash;
        api->KrHash = shim_joy_core_kr_hash;
        api->JtimerDestroy = shim_joy_core_timer_destroy;
        api->JtimerTrigger = shim_joy_core_timer_trigger;
        api->JtimerSetInterval = shim_joy_core_timer_set_interval;
        api->JtimerSetActive = shim_joy_core_timer_set_active;
        api->JtimerReset = shim_joy_core_timer_reset;
        api->JtimerGetElapsed = shim_joy_core_timer_get_elapsed;
        api->InitEnv = shim_joy_core_init_env;
        api->QuitEnv = shim_joy_core_quit_env;
        api->GetTicks = shim_joy_core_get_ticks;
        api->GetMouseButton = shim_joy_core_get_mouse_button;
        api->CreateWindow = shim_joy_core_create_window;
        api->DestroyWindow = shim_joy_core_destroy_window;
        api->GetRawWindow = shim_joy_core_get_raw_window;
        api->WindowSetFullscreen = shim_joy_core_window_set_fullscreen;
        api->WindowGetFullscreen = shim_joy_core_window_get_fullscreen;
        api->WindowSetIcon = shim_joy_core_window_set_icon;
        api->GetEventType = shim_joy_core_get_event_type;
        api->GetEventCode = shim_joy_core_get_event_code;
        api->IsUserEvent = shim_joy_core_is_user_event;
        api->PushUserEvent = shim_joy_core_push_user_event;
        api->PushQuitEvent = shim_joy_core_push_quit_event;
        api->ShouldClose = shim_joy_core_should_close;
        api->LogTitle = shim_joy_core_log_title;
        api->EnvCreate = shim_joy_core_env_create;
        api->EnvSet = shim_joy_core_env_set;
        api->EnvDestroy = shim_joy_core_env_destroy;
        api->SimpleFpsCreate = shim_joy_core_simple_fps_create;
        api->SimpleFpsDestory = shim_joy_core_simple_fps_destory;
        api->SimpleFpsUpdate = shim_joy_core_simple_fps_update;
        api->SimpleFpsValue = shim_joy_core_simple_fps_value;
        api->GameTimerInit = shim_joy_core_game_timer_init;
        api->GameTimerUpdate = shim_joy_core_game_timer_update;
        api->GameTimerGetDeltaTime = shim_joy_core_game_timer_get_delta_time;
        api->GameTimerGetUnscaledDeltaTime = shim_joy_core_game_timer_get_unscaled_delta_time;
        api->GameTimerSetTimeScale = shim_joy_core_game_timer_set_time_scale;
        api->GameTimerGetTimeScale = shim_joy_core_game_timer_get_time_scale;
        api->GameTimerSetTargetFps = shim_joy_core_game_timer_set_target_fps;
        api->GameTimerGetTargetFps = shim_joy_core_game_timer_get_target_fps;
        api->SetClipboardText = shim_joy_core_set_clipboard_text;
        api->SysInitNetenv = shim_joy_sys_init_netenv;
        api->SysReleaseNetenv = shim_joy_sys_release_netenv;
        api->SysAnyaddr = shim_joy_sys_anyaddr;
        api->SysClosesocket = shim_joy_sys_closesocket;
        api->SysSetSockSndtimeo = shim_joy_sys_set_sock_sndtimeo;
        api->SysSetSockRcvtimeo = shim_joy_sys_set_sock_rcvtimeo;
        api->SysSetSockAccpettimeo = shim_joy_sys_set_sock_accpettimeo;
        api->SysSetSockBroadcast = shim_joy_sys_set_sock_broadcast;
        api->SysSetSockReuseaddr = shim_joy_sys_set_sock_reuseaddr;
        api->SysTcp = shim_joy_sys_tcp;
        api->SysUdp = shim_joy_sys_udp;
        api->SysBind = shim_joy_sys_bind;
        api->SysConnect = shim_joy_sys_connect;
        api->SysListen = shim_joy_sys_listen;
        api->SysSend = shim_joy_sys_send;
        api->SysSendto = shim_joy_sys_sendto;
        api->SysCurrentTime = shim_joy_sys_current_time;
        api->SysSleep = shim_joy_sys_sleep;
        api->SysInstallCrashHandlers = shim_joy_sys_install_crash_handlers;
        api->IocpServerCreate = shim_joy_net_iocp_server_create;
        api->IocpServerDestroy = shim_joy_net_iocp_server_destroy;
        api->IocpProcessEvents = shim_joy_net_iocp_process_events;
        api->FontCreate = shim_joy_r2d_font_create;
        api->FontDestroy = shim_joy_r2d_font_destroy;
        api->FontGetScale = shim_joy_r2d_font_get_scale;
        api->FontGetSize = shim_joy_r2d_font_get_size;
        api->FontGetAscent = shim_joy_r2d_font_get_ascent;
        api->R2dCreate = shim_joy_r2d_create;
        api->R2dWrap = shim_joy_r2d_wrap;
        api->R2dDestroy = shim_joy_r2d_destroy;
        api->R2dUnwrap = shim_joy_r2d_unwrap;
        api->R2dSetColor = shim_joy_r2d_set_color;
        api->R2dBegin = shim_joy_r2d_begin;
        api->R2dEnd = shim_joy_r2d_end;
        api->R2dSetLogicalPresentation = shim_joy_r2d_set_logical_presentation;
        api->R2dSetLogicalPresentationMode = shim_joy_r2d_set_logical_presentation_mode;
        api->R2dSetVsync = shim_joy_r2d_set_vsync;
        api->R2dSetScale = shim_joy_r2d_set_scale;
        api->R2dSetColorf = shim_joy_r2d_set_colorf;
        api->R2dSetBlendMode = shim_joy_r2d_set_blend_mode;
        api->R2dDrawPoint = shim_joy_r2d_draw_point;
        api->R2dSetClipRect = shim_joy_r2d_set_clip_rect;
        api->R2dClearClip = shim_joy_r2d_clear_clip;
        api->R2dPushClipRect = shim_joy_r2d_push_clip_rect;
        api->R2dPopClipRect = shim_joy_r2d_pop_clip_rect;
        api->R2dResetClipStack = shim_joy_r2d_reset_clip_stack;
        api->R2dPointInClip = shim_joy_r2d_point_in_clip;
        api->ShapeDrawLine = shim_joy_r2d_shape_draw_line;
        api->ShapeDrawRectangle = shim_joy_r2d_shape_draw_rectangle;
        api->ShapeDrawCircle = shim_joy_r2d_shape_draw_circle;
        api->ShapeDrawGrid = shim_joy_r2d_shape_draw_grid;
        api->ShapeDrawGridx = shim_joy_r2d_shape_draw_gridx;
        api->ImageCreate = shim_joy_r2d_image_create;
        api->ImageCreateFromData = shim_joy_r2d_image_create_from_data;
        api->ImageCreateEmpty = shim_joy_r2d_image_create_empty;
        api->ImageDestroy = shim_joy_r2d_image_destroy;
        api->ImageDraw = shim_joy_r2d_image_draw;
        api->ImageSetAlpha = shim_joy_r2d_image_set_alpha;
        api->ImageSetBlendMode = shim_joy_r2d_image_set_blend_mode;
        api->ImageSetScaleMode = shim_joy_r2d_image_set_scale_mode;
        api->TextCreatex = shim_joy_r2d_text_createx;
        api->TextUpdatex = shim_joy_r2d_text_updatex;
        api->TextDestroy = shim_joy_r2d_text_destroy;
        api->JtextPrint = shim_joy_r2d_text_print;
        api->JtextPrintx = shim_joy_r2d_text_printx;
        api->R2dDrawPointF = shim_joy_r2d_draw_point_f;
        api->ShapeDrawRectangleF = shim_joy_r2d_shape_draw_rectangle_f;
        api->ShapeDrawLineF = shim_joy_r2d_shape_draw_line_f;
        api->JtextPrintf = shim_joy_r2d_text_printf;
        api->JtextPrintfScaled = shim_joy_r2d_text_printf_scaled;
        api->TextGetWidth = shim_joy_r2d_text_get_width;
        api->TextGetHeight = shim_joy_r2d_text_get_height;
        api->JtextCacheClear = shim_joy_r2d_text_cache_clear;
        api->JtextCacheSetLimit = shim_joy_r2d_text_cache_set_limit;
        api->JtextCacheGetCount = shim_joy_r2d_text_cache_get_count;
        api->JtextCacheSweep = shim_joy_r2d_text_cache_sweep;
        api->AnimationCreate = shim_joy_r2d_animation_create;
        api->AnimationDestroy = shim_joy_r2d_animation_destroy;
        api->AnimationReset = shim_joy_r2d_animation_reset;
        api->AnimationAddClip = shim_joy_r2d_animation_add_clip;
        api->AnimationIsFinished = shim_joy_r2d_animation_is_finished;
        api->AnimationSetPosition = shim_joy_r2d_animation_set_position;
        api->AnimationSetScale = shim_joy_r2d_animation_set_scale;
        api->AnimationSetRotation = shim_joy_r2d_animation_set_rotation;
        api->AnimationUpdate = shim_joy_r2d_animation_update;
        api->AnimationDraw = shim_joy_r2d_animation_draw;
        api->R3dLoadShader = shim_joy_r3d_load_shader;
        api->R3dCreatePipeline = shim_joy_r3d_create_pipeline;
        api->R3dUploadBuffer = shim_joy_r3d_upload_buffer;
        api->R3dCreateSolidTexture = shim_joy_r3d_create_solid_texture;
        api->R3dCreateDepthTexture = shim_joy_r3d_create_depth_texture;
        api->R3dCreateSampler = shim_joy_r3d_create_sampler;
        api->R3dCreate = shim_joy_r3d_create;
        api->R3dDestroy = shim_joy_r3d_destroy;
        api->R3dGetDevice = shim_joy_r3d_get_device;
        api->R3dBegin = shim_joy_r3d_begin;
        api->R3dEnd = shim_joy_r3d_end;
        api->R3dGetDrawCalls = shim_joy_r3d_get_draw_calls;
        api->R3dSetClearColor = shim_joy_r3d_set_clear_color;
        api->R3dCameraLookat = shim_joy_r3d_camera_lookat;
        api->R3dCameraFps = shim_joy_r3d_camera_fps;
        api->R3dMeshCube = shim_joy_r3d_mesh_cube;
        api->R3dMeshSphere = shim_joy_r3d_mesh_sphere;
        api->R3dMeshPlane = shim_joy_r3d_mesh_plane;
        api->R3dMeshRamp = shim_joy_r3d_mesh_ramp;
        api->R3dMeshCustom = shim_joy_r3d_mesh_custom;
        api->R3dMeshQuad = shim_joy_r3d_mesh_quad;
        api->R3dMeshCubeWire = shim_joy_r3d_mesh_cube_wire;
        api->R3dMeshSphereWire = shim_joy_r3d_mesh_sphere_wire;
        api->R3dMeshPlaneWire = shim_joy_r3d_mesh_plane_wire;
        api->R3dMeshRampWire = shim_joy_r3d_mesh_ramp_wire;
        api->R3dMeshDestroy = shim_joy_r3d_mesh_destroy;
        api->R3dCreateTexture = shim_joy_r3d_create_texture;
        api->R3dGenCheckerboard = shim_joy_r3d_gen_checkerboard;
        api->R3dFontInit = shim_joy_r3d_font_init;
        api->R3dFontDraw3d = shim_joy_r3d_font_draw_3d;
        api->R3dFontSetColor = shim_joy_r3d_font_set_color;
        api->R3dFontDrawFixed = shim_joy_r3d_font_draw_fixed;
        api->R3dFontDrawBillboard = shim_joy_r3d_font_draw_billboard;
        api->R3dFontDraw2d = shim_joy_r3d_font_draw_2d;
        api->R3dFontDraw2dColor = shim_joy_r3d_font_draw_2d_color;
        api->R3dFontDraw2dOutline = shim_joy_r3d_font_draw_2d_outline;
        api->R3dFontCacheSetLimit = shim_joy_r3d_font_cache_set_limit;
        api->R3dFontCacheGetCount = shim_joy_r3d_font_cache_get_count;
        api->R3dFontCacheClear = shim_joy_r3d_font_cache_clear;
        api->R3dFontCacheSweep = shim_joy_r3d_font_cache_sweep;
        api->R3dSetLogicalPresentation = shim_joy_r3d_set_logical_presentation;
        api->R3dSetLogicalPresentationMode = shim_joy_r3d_set_logical_presentation_mode;
        api->R3dButtonCreate = shim_joy_r3d_button_create;
        api->R3dButtonDraw = shim_joy_r3d_button_draw;
        api->R3dButtonDrawCircle = shim_joy_r3d_button_draw_circle;
        api->R3dButtonIsHovered = shim_joy_r3d_button_is_hovered;
        api->R3dButtonIsPressed = shim_joy_r3d_button_is_pressed;
        api->R3dButtonRelease = shim_joy_r3d_button_release;
        api->R3dButtonDestroy = shim_joy_r3d_button_destroy;
        api->R3dDrawRect2d = shim_joy_r3d_draw_rect_2d;
        api->R3dDrawMesh2d = shim_joy_r3d_draw_mesh_2d;
        api->R3dDrawTex2d = shim_joy_r3d_draw_tex_2d;
        api->JoyR3dDrawUiTexture = shim_joy_r3d_draw_ui_texture;
        api->R3dLabelCreate = shim_joy_r3d_label_create;
        api->R3dLabelSetText = shim_joy_r3d_label_set_text;
        api->R3dLabelDraw = shim_joy_r3d_label_draw;
        api->R3dLabelDestroy = shim_joy_r3d_label_destroy;
        api->R3dInputCreate = shim_joy_r3d_input_create;
        api->R3dInputSetText = shim_joy_r3d_input_set_text;
        api->R3dInputIsHovered = shim_joy_r3d_input_is_hovered;
        api->R3dInputFocus = shim_joy_r3d_input_focus;
        api->R3dInputDefocus = shim_joy_r3d_input_defocus;
        api->R3dInputIsFocused = shim_joy_r3d_input_is_focused;
        api->R3dInputStartTextInput = shim_joy_r3d_input_start_text_input;
        api->R3dInputStopTextInput = shim_joy_r3d_input_stop_text_input;
        api->R3dInputInsert = shim_joy_r3d_input_insert;
        api->R3dInputBackspace = shim_joy_r3d_input_backspace;
        api->R3dInputDelete = shim_joy_r3d_input_delete;
        api->R3dInputCursorLeft = shim_joy_r3d_input_cursor_left;
        api->R3dInputCursorRight = shim_joy_r3d_input_cursor_right;
        api->R3dInputCursorHome = shim_joy_r3d_input_cursor_home;
        api->R3dInputCursorEnd = shim_joy_r3d_input_cursor_end;
        api->R3dInputClick = shim_joy_r3d_input_click;
        api->R3dInputHandleEvent = shim_joy_r3d_input_handle_event;
        api->R3dInputSubmit = shim_joy_r3d_input_submit;
        api->R3dInputDraw = shim_joy_r3d_input_draw;
        api->R3dInputDestroy = shim_joy_r3d_input_destroy;
        api->R3dComboboxInputCreate = shim_joy_r3d_combobox_input_create;
        api->R3dComboboxInputDestroy = shim_joy_r3d_combobox_input_destroy;
        api->R3dComboboxInputAddItem = shim_joy_r3d_combobox_input_add_item;
        api->R3dComboboxInputClearItems = shim_joy_r3d_combobox_input_clear_items;
        api->R3dComboboxInputSetText = shim_joy_r3d_combobox_input_set_text;
        api->R3dComboboxInputHitItem = shim_joy_r3d_combobox_input_hit_item;
        api->R3dComboboxInputHandleEvent = shim_joy_r3d_combobox_input_handle_event;
        api->R3dComboboxInputDraw = shim_joy_r3d_combobox_input_draw;
        api->R3dComboboxInputDrawDropdown = shim_joy_r3d_combobox_input_draw_dropdown;
        api->R3dSliderCreate = shim_joy_r3d_slider_create;
        api->R3dSliderDestroy = shim_joy_r3d_slider_destroy;
        api->R3dSliderSetValue = shim_joy_r3d_slider_set_value;
        api->R3dSliderGetValue = shim_joy_r3d_slider_get_value;
        api->R3dSliderSetColors = shim_joy_r3d_slider_set_colors;
        api->R3dSliderDraw = shim_joy_r3d_slider_draw;
        api->R3dSliderIsPressed = shim_joy_r3d_slider_is_pressed;
        api->R3dSliderSetPressed = shim_joy_r3d_slider_set_pressed;
        api->R3dSliderDragMove = shim_joy_r3d_slider_drag_move;
        api->R3dSliderIsHovered = shim_joy_r3d_slider_is_hovered;
        api->R3dSliderSetHovered = shim_joy_r3d_slider_set_hovered;
        api->R3dCheckboxCreate = shim_joy_r3d_checkbox_create;
        api->R3dCheckboxDestroy = shim_joy_r3d_checkbox_destroy;
        api->R3dCheckboxSetState = shim_joy_r3d_checkbox_set_state;
        api->R3dCheckboxGetState = shim_joy_r3d_checkbox_get_state;
        api->R3dCheckboxToggle = shim_joy_r3d_checkbox_toggle;
        api->R3dCheckboxIsPressed = shim_joy_r3d_checkbox_is_pressed;
        api->R3dCheckboxSetHovered = shim_joy_r3d_checkbox_set_hovered;
        api->R3dCheckboxIsHovered = shim_joy_r3d_checkbox_is_hovered;
        api->R3dCheckboxSetColors = shim_joy_r3d_checkbox_set_colors;
        api->R3dCheckboxDraw = shim_joy_r3d_checkbox_draw;
        api->R3dDrawMesh = shim_joy_r3d_draw_mesh;
        api->R3dDrawMeshTex = shim_joy_r3d_draw_mesh_tex;
        api->R3dDrawMeshTexBasis = shim_joy_r3d_draw_mesh_tex_basis;
        api->R3dDrawGrid = shim_joy_r3d_draw_grid;
        api->R3dDrawMeshSolid = shim_joy_r3d_draw_mesh_solid;
        api->R3dDrawWire = shim_joy_r3d_draw_wire;
        api->R3dCreateLinePipeline = shim_joy_r3d_create_line_pipeline;
        api->R3dCreateLightingPipeline = shim_joy_r3d_create_lighting_pipeline;
        api->R3dMeshCubeLit = shim_joy_r3d_mesh_cube_lit;
        api->R3dMeshSphereLit = shim_joy_r3d_mesh_sphere_lit;
        api->R3dMeshPlaneLit = shim_joy_r3d_mesh_plane_lit;
        api->R3dMeshRampLit = shim_joy_r3d_mesh_ramp_lit;
        api->R3dMeshCustomLit = shim_joy_r3d_mesh_custom_lit;
        api->Collision2dCheckPointRectangle = shim_joy_collision_2d_check_point_rectangle;
        api->Collision2dCheckPointCircle = shim_joy_collision_2d_check_point_circle;
        api->Collision2dGetSquaredDistancePointCircle = shim_joy_collision_2d_get_squared_distance_point_circle;
        api->Collision2dCheckPointTriangle = shim_joy_collision_2d_check_point_triangle;
        api->Collision2dCheckPointLine = shim_joy_collision_2d_check_point_line;
        api->Collision2dCheckCircles = shim_joy_collision_2d_check_circles;
        api->Collision2dCheckRectangles = shim_joy_collision_2d_check_rectangles;
        api->Collision2dCheckCircleRectangle = shim_joy_collision_2d_check_circle_rectangle;
        api->Collision3dCheckSpheres = shim_joy_collision_3d_check_spheres;
        api->Collision3dCheckBoxes = shim_joy_collision_3d_check_boxes;
        api->Collision3dCheckBoxSphere = shim_joy_collision_3d_check_box_sphere;
        api->Collision2dfCheckPointRectangle = shim_joy_collision_2df_check_point_rectangle;
        api->Collision2dfCheckPointCircle = shim_joy_collision_2df_check_point_circle;
        api->Collision2dfGetSquaredDistancePointCircle = shim_joy_collision_2df_get_squared_distance_point_circle;
        api->Collision2dfCheckPointTriangle = shim_joy_collision_2df_check_point_triangle;
        api->Collision2dfCheckPointLine = shim_joy_collision_2df_check_point_line;
        api->Collision2dfCheckCircles = shim_joy_collision_2df_check_circles;
        api->Collision2dfCheckRectangles = shim_joy_collision_2df_check_rectangles;
        api->Collision2dfCheckCircleRectangle = shim_joy_collision_2df_check_circle_rectangle;
        api->Collision3dfCheckSpheres = shim_joy_collision_3df_check_spheres;
        api->Collision3dfCheckBoxes = shim_joy_collision_3df_check_boxes;
        api->Collision3dfCheckBoxSphere = shim_joy_collision_3df_check_box_sphere;
        api->Gjk2dCollide = shim_joy_collision_gjk2d_collide;
        api->Gjk2dInitCircle = shim_joy_collision_gjk2d_init_circle;
        api->Gjk2dInitBox = shim_joy_collision_gjk2d_init_box;
        api->Gjk2dInitCapsule = shim_joy_collision_gjk2d_init_capsule;
        api->Gjk2dInitPie = shim_joy_collision_gjk2d_init_pie;
        api->Gjk3dfInitSphere = shim_joy_collision_gjk3df_init_sphere;
        api->Gjk3dfInitBox = shim_joy_collision_gjk3df_init_box;
        api->Gjk3dfInitObb = shim_joy_collision_gjk3df_init_obb;
        api->Gjk3dfInitCapsule = shim_joy_collision_gjk3df_init_capsule;
        api->Gjk3dfInitCylinder = shim_joy_collision_gjk3df_init_cylinder;
        api->Gjk3dfInitCone = shim_joy_collision_gjk3df_init_cone;
        api->Gjk3dCollide = shim_joy_collision_gjk3d_collide;
        api->Gjk3dInitSphere = shim_joy_collision_gjk3d_init_sphere;
        api->Gjk3dInitBox = shim_joy_collision_gjk3d_init_box;
        api->Gjk3dInitCapsule = shim_joy_collision_gjk3d_init_capsule;
        api->Gjk3dInitCylinder = shim_joy_collision_gjk3d_init_cylinder;
        api->Gjk3dInitCone = shim_joy_collision_gjk3d_init_cone;
        api->JanimatorCreate = shim_joy_scene_animator_create;
        api->JanimatorDestroy = shim_joy_scene_animator_destroy;
        api->JanimatorSetFloat = shim_joy_scene_animator_set_float;
        api->JanimatorSetInt = shim_joy_scene_animator_set_int;
        api->JanimatorSetBool = shim_joy_scene_animator_set_bool;
        api->JanimatorSetTrigger = shim_joy_scene_animator_set_trigger;
        api->JanimatorGetFloat = shim_joy_scene_animator_get_float;
        api->JanimatorGetInt = shim_joy_scene_animator_get_int;
        api->JanimatorGetBool = shim_joy_scene_animator_get_bool;
        api->JanimatorAddState = shim_joy_scene_animator_add_state;
        api->JanimatorSetDefaultState = shim_joy_scene_animator_set_default_state;
        api->JanimatorStateAddClip = shim_joy_scene_animator_state_add_clip;
        api->JanimatorStateAddColor = shim_joy_scene_animator_state_add_color;
        api->JanimatorStateSetLoop = shim_joy_scene_animator_state_set_loop;
        api->JanimatorStateSetSpeed = shim_joy_scene_animator_state_set_speed;
        api->JanimatorStateSetBlend = shim_joy_scene_animator_state_set_blend;
        api->JanimatorStateAddMotion = shim_joy_scene_animator_state_add_motion;
        api->JanimatorAddTransition = shim_joy_scene_animator_add_transition;
        api->JanimatorAddAnyTransition = shim_joy_scene_animator_add_any_transition;
        api->JanimatorTransitionAddCond = shim_joy_scene_animator_transition_add_cond;
        api->JanimatorTransitionSetExitTime = shim_joy_scene_animator_transition_set_exit_time;
        api->JanimatorUpdate = shim_joy_scene_animator_update;
        api->JanimatorDraw = shim_joy_scene_animator_draw;
        api->JanimatorSetFlipH = shim_joy_scene_animator_set_flip_h;
        api->JspineAssetLoad = shim_joy_r2d_spine_asset_load;
        api->JspineAssetFree = shim_joy_r2d_spine_asset_free;
        api->JspineAssetAnimationCount = shim_joy_r2d_spine_asset_animation_count;
        api->JspineAssetAnimationDuration = shim_joy_r2d_spine_asset_animation_duration;
        api->JspineInstanceInit = shim_joy_r2d_spine_instance_init;
        api->JspineInstanceFree = shim_joy_r2d_spine_instance_free;
        api->JspineInstanceReset = shim_joy_r2d_spine_instance_reset;
        api->JspineInstanceSetAnimation = shim_joy_r2d_spine_instance_set_animation;
        api->JspineInstanceAddAnimation = shim_joy_r2d_spine_instance_add_animation;
        api->JspineInstanceUpdate = shim_joy_r2d_spine_instance_update;
        api->JspineInstanceSync = shim_joy_r2d_spine_instance_sync;
        api->JspineInstanceDraw = shim_joy_r2d_spine_instance_draw;
        api->JspineInstanceSetPosition = shim_joy_r2d_spine_instance_set_position;
        api->JspineInstanceSetScale = shim_joy_r2d_spine_instance_set_scale;
        api->JspineInstanceSetRotation = shim_joy_r2d_spine_instance_set_rotation;
        api->JspineInstanceSetFlipX = shim_joy_r2d_spine_instance_set_flip_x;
        api->JspineInstanceSetAlpha = shim_joy_r2d_spine_instance_set_alpha;
        api->JspineInstanceSetTint = shim_joy_r2d_spine_instance_set_tint;
        api->LabelDestroy = shim_joy_r2d_label_destroy;
        api->LabelDraw = shim_joy_r2d_label_draw;
        api->LabelProcessEvent = shim_joy_r2d_label_process_event;
        api->ButtonCreate = shim_joy_r2d_button_create;
        api->ButtonDestroy = shim_joy_r2d_button_destroy;
        api->ButtonSetPosition = shim_joy_r2d_button_set_position;
        api->ButtonSetSize = shim_joy_r2d_button_set_size;
        api->ButtonSetNormalColor = shim_joy_r2d_button_set_normal_color;
        api->ButtonSetHoverColor = shim_joy_r2d_button_set_hover_color;
        api->ButtonSetPressedColor = shim_joy_r2d_button_set_pressed_color;
        api->ButtonSetImage = shim_joy_r2d_button_set_image;
        api->ButtonSetPressedImage = shim_joy_r2d_button_set_pressed_image;
        api->ButtonSetTextx = shim_joy_r2d_button_set_textx;
        api->ButtonIsHovered = shim_joy_r2d_button_is_hovered;
        api->ButtonIsPressed = shim_joy_r2d_button_is_pressed;
        api->ButtonSetHovered = shim_joy_r2d_button_set_hovered;
        api->ButtonSetPressed = shim_joy_r2d_button_set_pressed;
        api->ButtonGetPressed = shim_joy_r2d_button_get_pressed;
        api->ButtonSetTextOffset = shim_joy_r2d_button_set_text_offset;
        api->ButtonDraw = shim_joy_r2d_button_draw;
        api->ButtonProcessEvent = shim_joy_r2d_button_process_event;
        api->ScrollviewCreate = shim_joy_r2d_scrollview_create;
        api->ScrollviewDestroy = shim_joy_r2d_scrollview_destroy;
        api->ScrollviewSetViewPx = shim_joy_r2d_scrollview_set_view_px;
        api->ScrollviewSetContent = shim_joy_r2d_scrollview_set_content;
        api->ScrollviewSetOffset = shim_joy_r2d_scrollview_set_offset;
        api->ScrollviewClamp = shim_joy_r2d_scrollview_clamp;
        api->ScrollviewGetOffsetX = shim_joy_r2d_scrollview_get_offset_x;
        api->ScrollviewGetOffsetY = shim_joy_r2d_scrollview_get_offset_y;
        api->ScrollviewSetShowBar = shim_joy_r2d_scrollview_set_show_bar;
        api->ScrollviewDragging = shim_joy_r2d_scrollview_dragging;
        api->ScrollviewHit = shim_joy_r2d_scrollview_hit;
        api->ScrollviewBegin = shim_joy_r2d_scrollview_begin;
        api->ScrollviewEnd = shim_joy_r2d_scrollview_end;
        api->ScrollviewProcessEvent = shim_joy_r2d_scrollview_process_event;
        api->ComboboxCreate = shim_joy_r2d_combobox_create;
        api->ComboboxDestroy = shim_joy_r2d_combobox_destroy;
        api->ComboboxAddItem = shim_joy_r2d_combobox_add_item;
        api->ComboboxIsPressed = shim_joy_r2d_combobox_is_pressed;
        api->ComboboxIsOpen = shim_joy_r2d_combobox_is_open;
        api->ComboboxSetOpen = shim_joy_r2d_combobox_set_open;
        api->ComboboxHitItem = shim_joy_r2d_combobox_hit_item;
        api->ComboboxSetSelected = shim_joy_r2d_combobox_set_selected;
        api->ComboboxGetSelected = shim_joy_r2d_combobox_get_selected;
        api->ComboboxDraw = shim_joy_r2d_combobox_draw;
        api->ComboboxProcessEvent = shim_joy_r2d_combobox_process_event;
        api->JlayoutGridDestroy = shim_joy_r2d_layout_grid_destroy;
        api->JlayoutGridNextRow = shim_joy_r2d_layout_grid_next_row;
        api->JlayoutGridSetRow = shim_joy_r2d_layout_grid_set_row;
        api->ComboboxInputCreate = shim_joy_r2d_combobox_input_create;
        api->ComboboxInputDestroy = shim_joy_r2d_combobox_input_destroy;
        api->ComboboxInputAddItem = shim_joy_r2d_combobox_input_add_item;
        api->ComboboxInputClearItems = shim_joy_r2d_combobox_input_clear_items;
        api->ComboboxInputSetText = shim_joy_r2d_combobox_input_set_text;
        api->ComboboxInputDraw = shim_joy_r2d_combobox_input_draw;
        api->ComboboxInputDrawDropdown = shim_joy_r2d_combobox_input_draw_dropdown;
        api->ComboboxInputIsOpen = shim_joy_r2d_combobox_input_is_open;
        api->ComboboxInputSetPopupNode = shim_joy_r2d_combobox_input_set_popup_node;
        api->ComboboxInputProcessEvent = shim_joy_r2d_combobox_input_process_event;
        api->ComboboxInputHitItem = shim_joy_r2d_combobox_input_hit_item;
        api->ComboboxInputSetOpen = shim_joy_r2d_combobox_input_set_open;
        api->DatagridCreate = shim_joy_r2d_datagrid_create;
        api->DatagridSetheaders = shim_joy_r2d_datagrid_setheaders;
        api->DatagridSetheader = shim_joy_r2d_datagrid_setheader;
        api->DatagridAddrow = shim_joy_r2d_datagrid_addrow;
        api->DatagridSetcell = shim_joy_r2d_datagrid_setcell;
        api->DatagridDestroy = shim_joy_r2d_datagrid_destroy;
        api->DatagridDraw = shim_joy_r2d_datagrid_draw;
        api->DatagridHitRow = shim_joy_r2d_datagrid_hit_row;
        api->DatagridScroll = shim_joy_r2d_datagrid_scroll;
        api->DatagridSetSelectedRow = shim_joy_r2d_datagrid_set_selected_row;
        api->DatagridProcessEvent = shim_joy_r2d_datagrid_process_event;
        api->RadioCreate = shim_joy_r2d_radio_create;
        api->RadioDestroy = shim_joy_r2d_radio_destroy;
        api->RadioIsPressed = shim_joy_r2d_radio_is_pressed;
        api->RadioSetHovered = shim_joy_r2d_radio_set_hovered;
        api->RadioProcessEvent = shim_joy_r2d_radio_process_event;
        api->CheckboxCreate = shim_joy_r2d_checkbox_create;
        api->CheckboxDestroy = shim_joy_r2d_checkbox_destroy;
        api->CheckboxSetState = shim_joy_r2d_checkbox_set_state;
        api->CheckboxGetState = shim_joy_r2d_checkbox_get_state;
        api->CheckboxSetColors = shim_joy_r2d_checkbox_set_colors;
        api->CheckboxSetR2d = shim_joy_r2d_checkbox_set_r2d;
        api->CheckboxSetPosition = shim_joy_r2d_checkbox_set_position;
        api->CheckboxSetTextColor = shim_joy_r2d_checkbox_set_text_color;
        api->CheckboxToggle = shim_joy_r2d_checkbox_toggle;
        api->CheckboxIsPressed = shim_joy_r2d_checkbox_is_pressed;
        api->CheckboxSetHovered = shim_joy_r2d_checkbox_set_hovered;
        api->CheckboxDraw = shim_joy_r2d_checkbox_draw;
        api->CheckboxProcessEvent = shim_joy_r2d_checkbox_process_event;
        api->JoystickCreate = shim_joy_r2d_joystick_create;
        api->JoystickDestroy = shim_joy_r2d_joystick_destroy;
        api->JoystickSetTextures = shim_joy_r2d_joystick_set_textures;
        api->JoystickSetDirMode = shim_joy_r2d_joystick_set_dir_mode;
        api->JoystickSetVector = shim_joy_r2d_joystick_set_vector;
        api->JoystickSetTexturesForMode = shim_joy_r2d_joystick_set_textures_for_mode;
        api->JoystickDraw = shim_joy_r2d_joystick_draw;
        api->JoystickReset = shim_joy_r2d_joystick_reset;
        api->JoystickSetPosition = shim_joy_r2d_joystick_set_position;
        api->JoystickSetRadius = shim_joy_r2d_joystick_set_radius;
        api->JoystickIsDragging = shim_joy_r2d_joystick_is_dragging;
        api->JoystickTouchDown = shim_joy_r2d_joystick_touch_down;
        api->JoystickTouchMove = shim_joy_r2d_joystick_touch_move;
        api->JoystickTouchUp = shim_joy_r2d_joystick_touch_up;
        api->JoystickGetMagnitude = shim_joy_r2d_joystick_get_magnitude;
        api->JoystickProcessEvent = shim_joy_r2d_joystick_process_event;
        api->InputboxCreate = shim_joy_r2d_inputbox_create;
        api->InputboxDestroy = shim_joy_r2d_inputbox_destroy;
        api->InputboxSetText = shim_joy_r2d_inputbox_set_text;
        api->InputboxDraw = shim_joy_r2d_inputbox_draw;
        api->InputboxIsPressed = shim_joy_r2d_inputbox_is_pressed;
        api->InputboxIsHovered = shim_joy_r2d_inputbox_is_hovered;
        api->InputboxFocus = shim_joy_r2d_inputbox_focus;
        api->InputboxDefocus = shim_joy_r2d_inputbox_defocus;
        api->InputboxBlur = shim_joy_r2d_inputbox_blur;
        api->InputboxInsert = shim_joy_r2d_inputbox_insert;
        api->InputboxBackspace = shim_joy_r2d_inputbox_backspace;
        api->InputboxDelete = shim_joy_r2d_inputbox_delete;
        api->InputboxCursorLeft = shim_joy_r2d_inputbox_cursor_left;
        api->InputboxCursorRight = shim_joy_r2d_inputbox_cursor_right;
        api->InputboxCursorHome = shim_joy_r2d_inputbox_cursor_home;
        api->InputboxCursorEnd = shim_joy_r2d_inputbox_cursor_end;
        api->InputboxSelectLeft = shim_joy_r2d_inputbox_select_left;
        api->InputboxSelectRight = shim_joy_r2d_inputbox_select_right;
        api->InputboxSelectHome = shim_joy_r2d_inputbox_select_home;
        api->InputboxSelectEnd = shim_joy_r2d_inputbox_select_end;
        api->InputboxSelectAll = shim_joy_r2d_inputbox_select_all;
        api->InputboxPaste = shim_joy_r2d_inputbox_paste;
        api->InputboxCopy = shim_joy_r2d_inputbox_copy;
        api->InputboxCut = shim_joy_r2d_inputbox_cut;
        api->InputboxIsFocused = shim_joy_r2d_inputbox_is_focused;
        api->InputboxProcessEvent = shim_joy_r2d_inputbox_process_event;
        api->SliderCreate = shim_joy_r2d_slider_create;
        api->SliderDestroy = shim_joy_r2d_slider_destroy;
        api->SliderSetValue = shim_joy_r2d_slider_set_value;
        api->SliderGetValue = shim_joy_r2d_slider_get_value;
        api->SliderSetColors = shim_joy_r2d_slider_set_colors;
        api->SliderSetRect = shim_joy_r2d_slider_set_rect;
        api->SliderSetRange = shim_joy_r2d_slider_set_range;
        api->SliderDraw = shim_joy_r2d_slider_draw;
        api->SliderIsPressed = shim_joy_r2d_slider_is_pressed;
        api->SliderSetPressed = shim_joy_r2d_slider_set_pressed;
        api->SliderDragMove = shim_joy_r2d_slider_drag_move;
        api->SliderIsHovered = shim_joy_r2d_slider_is_hovered;
        api->SliderSetHovered = shim_joy_r2d_slider_set_hovered;
        api->SliderProcessEvent = shim_joy_r2d_slider_process_event;
        api->PopupCreate = shim_joy_r2d_popup_create;
        api->PopupDestroy = shim_joy_r2d_popup_destroy;
        api->PopupSetTitle = shim_joy_r2d_popup_set_title;
        api->PopupSetContent = shim_joy_r2d_popup_set_content;
        api->PopupSetPosition = shim_joy_r2d_popup_set_position;
        api->PopupSetVisible = shim_joy_r2d_popup_set_visible;
        api->PopupSetCloseable = shim_joy_r2d_popup_set_closeable;
        api->PopupDraw = shim_joy_r2d_popup_draw;
        api->PopupIsCloseClicked = shim_joy_r2d_popup_is_close_clicked;
        api->PopupIsTitleClicked = shim_joy_r2d_popup_is_title_clicked;
        api->PopupDragMove = shim_joy_r2d_popup_drag_move;
        api->PopupIsInside = shim_joy_r2d_popup_is_inside;
        api->PopupProcessEvent = shim_joy_r2d_popup_process_event;
        api->TooltipCreate = shim_joy_r2d_tooltip_create;
        api->TooltipDestroy = shim_joy_r2d_tooltip_destroy;
        api->TooltipSetText = shim_joy_r2d_tooltip_set_text;
        api->TooltipSetPosition = shim_joy_r2d_tooltip_set_position;
        api->TooltipSetVisible = shim_joy_r2d_tooltip_set_visible;
        api->TooltipDraw = shim_joy_r2d_tooltip_draw;
        api->TooltipProcessEvent = shim_joy_r2d_tooltip_process_event;
        api->JuiProcessEvent = shim_joy_r2d_process_widget_event;
        api->JuiCtxCreate = shim_joy_r2d_ctx_create;
        api->JuiCtxDestroy = shim_joy_r2d_ctx_destroy;
        api->JuiBegin = shim_joy_r2d_im_begin;
        api->JuiEnd = shim_joy_r2d_im_end;
        api->JuiInputMotion = shim_joy_r2d_input_motion;
        api->JuiInputDown = shim_joy_r2d_input_down;
        api->JuiInputUp = shim_joy_r2d_input_up;
        api->JuiInputWheel = shim_joy_r2d_input_wheel;
        api->JuiInputKey = shim_joy_r2d_input_key;
        api->JuiIsDown = shim_joy_r2d_is_down;
        api->JuiIsPressed = shim_joy_r2d_is_pressed;
        api->JuiIsReleased = shim_joy_r2d_is_released;
        api->JuiTakeWheel = shim_joy_r2d_take_wheel;
        api->JuiIsShift = shim_joy_r2d_is_shift;
        api->JuiIsCtrl = shim_joy_r2d_is_ctrl;
        api->JuiPushClip = shim_joy_r2d_push_clip;
        api->JuiPopClip = shim_joy_r2d_pop_clip;
        api->JuiResetClip = shim_joy_r2d_reset_clip;
        api->JuiHit = shim_joy_r2d_hit;
        api->JuiFillRect = shim_joy_r2d_fill_rect;
        api->JuiStrokeRect = shim_joy_r2d_stroke_rect;
        api->JuiLine = shim_joy_r2d_line;
        api->JuiText = shim_joy_r2d_text;
        api->JuiTextCentered = shim_joy_r2d_text_centered;
        api->JuiPanelBegin = shim_joy_r2d_panel_begin;
        api->JuiPanelEnd = shim_joy_r2d_panel_end;
        api->JuiPanelFrame = shim_joy_r2d_panel_frame;
        api->JuiScrollBegin = shim_joy_r2d_scroll_begin;
        api->JuiScrollEnd = shim_joy_r2d_scroll_end;
        api->JuiScrollbar = shim_joy_r2d_scrollbar;
        api->JuiScrollSetOffset = shim_joy_r2d_scroll_set_offset;
        api->JuiButton = shim_joy_r2d_button;
        api->JtilemapLoadFileJson = shim_joy_scene_tilemap_load_file_json;
        api->JtilemapDestroy = shim_joy_scene_tilemap_destroy;
        api->JtilemapGetWidth = shim_joy_scene_tilemap_get_width;
        api->JtilemapGetHeight = shim_joy_scene_tilemap_get_height;
        api->JtilemapGetTilewidth = shim_joy_scene_tilemap_get_tilewidth;
        api->JtilemapGetTileheight = shim_joy_scene_tilemap_get_tileheight;
        api->JtilemapGetAnimTileid = shim_joy_scene_tilemap_get_anim_tileid;
        api->JtilemapFindTileLayer = shim_joy_scene_tilemap_find_tile_layer;
        api->JtilemapFindObjectLayer = shim_joy_scene_tilemap_find_object_layer;
        api->JtilemapGetTile = shim_joy_scene_tilemap_get_tile;
        api->JtilemapRenderCreate = shim_joy_scene_tilemap_render_create;
        api->JtilemapRenderAll = shim_joy_scene_tilemap_render_all;
        api->JtilemapRenderTiles = shim_joy_scene_tilemap_render_tiles;
        api->JtilemapRenderSetTilePx = shim_joy_scene_tilemap_render_set_tile_px;
        api->JtilemapRenderLayer = shim_joy_scene_tilemap_render_layer;
        api->JtilemapRenderDestroy = shim_joy_scene_tilemap_render_destroy;
        api->KcpserverCreate = shim_joy_net_kcpserver_create;
        api->KcpserverDestroy = shim_joy_net_kcpserver_destroy;
        api->KcpserverSend = shim_joy_net_kcpserver_send;
        api->KcpserverBroadcast = shim_joy_net_kcpserver_broadcast;
        api->KcpserverOffline = shim_joy_net_kcpserver_offline;
        api->KcpserverUpdate = shim_joy_net_kcpserver_update;
        api->KcpserverConnectionCount = shim_joy_net_kcpserver_connection_count;
        api->KcpserverPollMessage = shim_joy_net_kcpserver_poll_message;
        api->KcpclientCreate = shim_joy_net_kcpclient_create;
        api->KcpclientDestroy = shim_joy_net_kcpclient_destroy;
        api->KcpclientSend = shim_joy_net_kcpclient_send;
        api->KcpclientUpdate = shim_joy_net_kcpclient_update;
        api->KcpclientPollMessage = shim_joy_net_kcpclient_poll_message;
        api->TcpserverCreate = shim_joy_net_tcpserver_create;
        api->TcpserverDestroy = shim_joy_net_tcpserver_destroy;
        api->TcpserverSend = shim_joy_net_tcpserver_send;
        api->TcpserverBroadcast = shim_joy_net_tcpserver_broadcast;
        api->TcpserverOffline = shim_joy_net_tcpserver_offline;
        api->TcpserverUpdate = shim_joy_net_tcpserver_update;
        api->TcpserverConnectionCount = shim_joy_net_tcpserver_connection_count;
        api->TcpserverPollMessage = shim_joy_net_tcpserver_poll_message;
        api->TcpclientCreate = shim_joy_net_tcpclient_create;
        api->TcpclientDestroy = shim_joy_net_tcpclient_destroy;
        api->TcpclientSend = shim_joy_net_tcpclient_send;
        api->TcpclientUpdate = shim_joy_net_tcpclient_update;
        api->TcpclientPollMessage = shim_joy_net_tcpclient_poll_message;
        api->WsnetserverCreate = shim_joy_net_wsnetserver_create;
        api->WsnetserverDestroy = shim_joy_net_wsnetserver_destroy;
        api->WsnetserverSend = shim_joy_net_wsnetserver_send;
        api->WsnetserverBroadcast = shim_joy_net_wsnetserver_broadcast;
        api->WsnetserverOffline = shim_joy_net_wsnetserver_offline;
        api->WsnetserverUpdate = shim_joy_net_wsnetserver_update;
        api->WsnetserverConnectionCount = shim_joy_net_wsnetserver_connection_count;
        api->WsnetserverPollMessage = shim_joy_net_wsnetserver_poll_message;
        api->WsnetclientCreate = shim_joy_net_wsnetclient_create;
        api->WsnetclientDestroy = shim_joy_net_wsnetclient_destroy;
        api->WsnetclientSend = shim_joy_net_wsnetclient_send;
        api->WsnetclientUpdate = shim_joy_net_wsnetclient_update;
        api->WsnetclientPollMessage = shim_joy_net_wsnetclient_poll_message;
        api->NetclientCreate = shim_joy_net_netclient_create;
        api->NetclientDestroy = shim_joy_net_netclient_destroy;
        api->NetclientSend = shim_joy_net_netclient_send;
        api->NetclientUpdate = shim_joy_net_netclient_update;
        api->NetclientPollMessage = shim_joy_net_netclient_poll_message;
        api->NetclientGetType = shim_joy_net_netclient_get_type;
        api->NetserverCreate = shim_joy_net_netserver_create;
        api->NetserverDestroy = shim_joy_net_netserver_destroy;
        api->NetserverSend = shim_joy_net_netserver_send;
        api->NetserverBroadcast = shim_joy_net_netserver_broadcast;
        api->NetserverOffline = shim_joy_net_netserver_offline;
        api->NetserverUpdate = shim_joy_net_netserver_update;
        api->NetserverConnectionCount = shim_joy_net_netserver_connection_count;
        api->NetserverPollMessage = shim_joy_net_netserver_poll_message;
        api->NetserverGetType = shim_joy_net_netserver_get_type;
        api->NetmessageFreeData = shim_joy_net_netmessage_free_data;
        api->SceneNodeCreate = shim_joy_scene_node_create;
        api->SceneNodeDestroy = shim_joy_scene_node_destroy;
        api->SceneNodeAddChild = shim_joy_scene_node_add_child;
        api->SceneNodeRemoveChild = shim_joy_scene_node_remove_child;
        api->SceneNodeGetParent = shim_joy_scene_node_get_parent;
        api->SceneNodeGetFirstChild = shim_joy_scene_node_get_first_child;
        api->SceneNodeGetNextSibling = shim_joy_scene_node_get_next_sibling;
        api->SceneNodeGetChildCount = shim_joy_scene_node_get_child_count;
        api->SceneNodeSetPosition = shim_joy_scene_node_set_position;
        api->SceneNodeSetWorldPosition = shim_joy_scene_node_set_world_position;
        api->SceneNodeSetRotation = shim_joy_scene_node_set_rotation;
        api->SceneNodeGetRotation = shim_joy_scene_node_get_rotation;
        api->SceneNodeSetScale = shim_joy_scene_node_set_scale;
        api->SceneNodeSetZorder = shim_joy_scene_node_set_zorder;
        api->SceneNodeGetZorder = shim_joy_scene_node_get_zorder;
        api->SceneNodeSetUserdata = shim_joy_scene_node_set_userdata;
        api->SceneNodeGetUserdata = shim_joy_scene_node_get_userdata;
        api->SceneNodeSetName = shim_joy_scene_node_set_name;
        api->SceneNodeSetTag = shim_joy_scene_node_set_tag;
        api->SceneFindNodeByName = shim_joy_scene_find_node_by_name;
        api->SceneFindNodeByNameDeep = shim_joy_scene_find_node_by_name_deep;
        api->SceneNodeHandleEvent = shim_joy_scene_node_handle_event;
        api->SceneNodeUpdate = shim_joy_scene_node_update;
        api->SceneNodeRender = shim_joy_scene_node_render;
        api->SceneCreate = shim_joy_scene_create;
        api->SceneDestroy = shim_joy_scene_destroy;
        api->SceneAddRootNode = shim_joy_scene_add_root_node;
        api->SceneRemoveRootNode = shim_joy_scene_remove_root_node;
        api->SceneGetRootCount = shim_joy_scene_get_root_count;
        api->SceneGetRootAt = shim_joy_scene_get_root_at;
        api->SceneUpdate = shim_joy_scene_update;
        api->SceneRender = shim_joy_scene_render;
        api->SceneHandleEvent = shim_joy_scene_handle_event;
        api->SceneSetPopupNode = shim_joy_scene_set_popup_node;
        api->SceneGetPopupNode = shim_joy_scene_get_popup_node;
        api->SceneSetUserdata = shim_joy_scene_set_userdata;
        api->SceneGetUserdata = shim_joy_scene_get_userdata;
        api->SceneManagerCreate = shim_joy_scene_manager_create;
        api->SceneManagerDestroy = shim_joy_scene_manager_destroy;
        api->SceneManagerPush = shim_joy_scene_manager_push;
        api->SceneManagerReplace = shim_joy_scene_manager_replace;
        api->SceneManagerPop = shim_joy_scene_manager_pop;
        api->SceneManagerUpdate = shim_joy_scene_manager_update;
        api->SceneManagerRender = shim_joy_scene_manager_render;
        api->SceneManagerHandleEvent = shim_joy_scene_manager_handle_event;
        api->SceneManagerGetCurrent = shim_joy_scene_manager_get_current;
        api->SceneManagerGetCount = shim_joy_scene_manager_get_count;
        api->JparticleCreate = shim_joy_r2d_particle_create;
        api->JparticleDestroy = shim_joy_r2d_particle_destroy;
        api->JparticleSetPosition = shim_joy_r2d_particle_set_position;
        api->JparticleEmit = shim_joy_r2d_particle_emit;
        api->JparticleClear = shim_joy_r2d_particle_clear;
        api->JparticleUpdate = shim_joy_r2d_particle_update;
        api->JparticleRender = shim_joy_r2d_particle_render;
        api->JparticleCount = shim_joy_r2d_particle_count;
        api->JparticleIsActive = shim_joy_r2d_particle_is_active;
        api->JlightSysCreate = shim_joy_r3d_light_sys_create;
        api->JlightSysDestroy = shim_joy_r3d_light_sys_destroy;
        api->JlightSysResize = shim_joy_r3d_light_sys_resize;
        api->JlightAdd = shim_joy_r3d_light_add;
        api->JlightRemove = shim_joy_r3d_light_remove;
        api->JlightSet = shim_joy_r3d_light_set;
        api->JlightClear = shim_joy_r3d_light_clear;
        api->JlightAddOccluder = shim_joy_r3d_light_add_occluder;
        api->JlightClearOccluders = shim_joy_r3d_light_clear_occluders;
        api->JlightSetAmbient = shim_joy_r3d_light_set_ambient;
        api->JlightRender = shim_joy_r3d_light_render;
        api->AudioOpenDevice = shim_joy_audio_open_device;
        api->AudioCloseDevice = shim_joy_audio_close_device;
        api->AudioCreateWav = shim_joy_audio_create_wav;
        api->AudioCreateMp3 = shim_joy_audio_create_mp3;
        api->AudioCreateFlac = shim_joy_audio_create_flac;
        api->AudioCreateOgg = shim_joy_audio_create_ogg;
        api->AudioShotCreate = shim_joy_audio_shot_create;
        api->AudioShotCreateMp3 = shim_joy_audio_shot_create_mp3;
        api->AudioShotCreateFlac = shim_joy_audio_shot_create_flac;
        api->AudioShotCreateOgg = shim_joy_audio_shot_create_ogg;
        api->AudioShotPlay = shim_joy_audio_shot_play;
        api->AudioShotSetGain = shim_joy_audio_shot_set_gain;
        api->AudioShotDestroy = shim_joy_audio_shot_destroy;
        api->AudioBgmCreate = shim_joy_audio_bgm_create;
        api->AudioBgmCreateMp3 = shim_joy_audio_bgm_create_mp3;
        api->AudioBgmCreateFlac = shim_joy_audio_bgm_create_flac;
        api->AudioBgmCreateOgg = shim_joy_audio_bgm_create_ogg;
        api->AudioBgmStop = shim_joy_audio_bgm_stop;
        api->AudioBgmSetGain = shim_joy_audio_bgm_set_gain;
        api->AudioBgmDestroy = shim_joy_audio_bgm_destroy;
        api->Box2dCreateWorld = shim_joy_collision_box2d_create_world;
        api->Box2dClearWorld = shim_joy_collision_box2d_clear_world;
        api->Box2dDestroyWorld = shim_joy_collision_box2d_destroy_world;
        api->Box2dStep = shim_joy_collision_box2d_step;
        api->Box2dCreateBody = shim_joy_collision_box2d_create_body;
        api->Box2dDestroyBody = shim_joy_collision_box2d_destroy_body;
        api->Box2dCreateJoint = shim_joy_collision_box2d_create_joint;
        api->Box2dDestroyJoint = shim_joy_collision_box2d_destroy_joint;
        api->JoyCodecMsgpackPackInt = shim_joy_codec_msgpack_pack_int;
        api->JoyCodecMsgpackPackInt64 = shim_joy_codec_msgpack_pack_int64;
        api->JoyCodecMsgpackPackUint64 = shim_joy_codec_msgpack_pack_uint64;
        api->JoyCodecMsgpackPackNil = shim_joy_codec_msgpack_pack_nil;
        api->JoyCodecMsgpackPackArray = shim_joy_codec_msgpack_pack_array;
        api->JoyCodecMsgpackPackStr = shim_joy_codec_msgpack_pack_str;
        api->JoyCodecMsgpackPackStrBody = shim_joy_codec_msgpack_pack_str_body;
        api->JoyCodecMsgpackUnpackedDestroy = shim_joy_codec_msgpack_unpacked_destroy;
        api->JoyCodecMsgpackUnpackedData = shim_joy_codec_msgpack_unpacked_data;
        api->JoyCodecMsgpackObjectType = shim_joy_codec_msgpack_object_type;
        api->JoyCodecMsgpackObjectArraySize = shim_joy_codec_msgpack_object_array_size;
        api->JoyCodecMsgpackObjectArrayAt = shim_joy_codec_msgpack_object_array_at;
        api->JoyCodecMsgpackObjectStrSize = shim_joy_codec_msgpack_object_str_size;
        api->JoyCodecMsgpackObjectU64 = shim_joy_codec_msgpack_object_u64;
        api->JoyCodecMsgpackObjectI64 = shim_joy_codec_msgpack_object_i64;
        api->JoyCodecMsgpackObjectBoolean = shim_joy_codec_msgpack_object_boolean;
        api->JoyCodecMsgpackObjectF64 = shim_joy_codec_msgpack_object_f64;
        api->ImageDrawRect = shim_joy_r2d_image_draw_rect;
        api->JoyR3dMeshDestroyOne = shim_joy_r3d_mesh_destroy_one;
        api->JoyInputFeedKey = shim_joy_core_input_feed_key;
        api->JoyInputFeedMouseMove = shim_joy_core_input_feed_mouse_move;
        api->JoyInputFeedMouseButton = shim_joy_core_input_feed_mouse_button;
        api->JoyInputFeedWheel = shim_joy_core_input_feed_wheel;
        api->JoyInputEndFrame = shim_joy_core_input_end_frame;
        api->JoyInputReset = shim_joy_core_input_reset;
        api->JoyInputIsKeyDown = shim_joy_core_input_is_key_down;
        api->JoyInputIsMouseButtonDown = shim_joy_core_input_is_mouse_button_down;
        api->JoyInputGetMouseX = shim_joy_core_input_get_mouse_x;
        api->JoyInputGetMouseY = shim_joy_core_input_get_mouse_y;
        api->JoyInputGetWheel = shim_joy_core_input_get_wheel;
        api->JoyInputWasKeyPressed = shim_joy_core_input_was_key_pressed;
        api->JoyInputWasKeyReleased = shim_joy_core_input_was_key_released;
        api->JoyGamepadPoll = shim_joy_core_gamepad_poll;
        api->JoyGamepadCount = shim_joy_core_gamepad_count;
        api->JoyGamepadIsConnected = shim_joy_core_gamepad_is_connected;
        api->JoyGamepadGetAxis = shim_joy_core_gamepad_get_axis;
        api->JoyGamepadGetButton = shim_joy_core_gamepad_get_button;
        api->JoyGamepadCloseAll = shim_joy_core_gamepad_close_all;
        api->JMathFpFromFloat = shim_joy_math_fp_from_float;
        api->JMathFpToFloat = shim_joy_math_fp_to_float;
        api->JMathFpFromUint = shim_joy_math_fp_from_uint;
        api->JMathFpFromInt = shim_joy_math_fp_from_int;
        api->JMathFpFromFraction = shim_joy_math_fp_from_fraction;
        api->JMathFpMinValue = shim_joy_math_fp_min_value;
        api->JMathFpMaxValue = shim_joy_math_fp_max_value;
        api->JMathFpAdd = shim_joy_math_fp_add;
        api->JMathFpSub = shim_joy_math_fp_sub;
        api->JMathFpZero = shim_joy_math_fp_zero;
        api->JMathFpHalf = shim_joy_math_fp_half;
        api->JMathFpOne = shim_joy_math_fp_one;
        api->JMathFpPi = shim_joy_math_fp_pi;
        api->JMathFpMax = shim_joy_math_fp_max;
        api->JMathFpMin = shim_joy_math_fp_min;
        api->JMathFpPow2 = shim_joy_math_fp_pow2;
        api->JMathFpSign = shim_joy_math_fp_sign;
        api->JMathFpClamp = shim_joy_math_fp_clamp;
        api->JMathFpLerp = shim_joy_math_fp_lerp;
        api->JMathVec2fNegateX = shim_joy_math_vec2f_negate_x;
        api->JMathVec2fNegateY = shim_joy_math_vec2f_negate_y;
        api->JMathVec2fDot = shim_joy_math_vec2f_dot;
        api->JMathVec2fCross = shim_joy_math_vec2f_cross;
        api->JMathVec2fCross2X = shim_joy_math_vec2f_cross2_x;
        api->JMathVec2fCross2Y = shim_joy_math_vec2f_cross2_y;
        api->JMathVec2fCross3X = shim_joy_math_vec2f_cross3_x;
        api->JMathVec2fCross3Y = shim_joy_math_vec2f_cross3_y;
        api->JMathVec2fAddX = shim_joy_math_vec2f_add_x;
        api->JMathVec2fAddY = shim_joy_math_vec2f_add_y;
        api->JMathVec2fSubX = shim_joy_math_vec2f_sub_x;
        api->JMathVec2fSubY = shim_joy_math_vec2f_sub_y;
        api->JMathVec2fScaleX = shim_joy_math_vec2f_scale_x;
        api->JMathVec2fScaleY = shim_joy_math_vec2f_scale_y;
        api->JMathVec2fAbsX = shim_joy_math_vec2f_abs_x;
        api->JMathVec2fAbsY = shim_joy_math_vec2f_abs_y;
        api->JMathVec2fLengthSquared = shim_joy_math_vec2f_length_squared;
        api->JMathVec2fLength = shim_joy_math_vec2f_length;
        api->JMathVec2fNormalizeX = shim_joy_math_vec2f_normalize_x;
        api->JMathVec2fNormalizeY = shim_joy_math_vec2f_normalize_y;
        api->JMathVec2fNormalX = shim_joy_math_vec2f_normal_x;
        api->JMathVec2fNormalY = shim_joy_math_vec2f_normal_y;
        api->JMathVec2fRotateX = shim_joy_math_vec2f_rotate_x;
        api->JMathVec2fRotateY = shim_joy_math_vec2f_rotate_y;
        api->JMathVec2fLerpX = shim_joy_math_vec2f_lerp_x;
        api->JMathVec2fLerpY = shim_joy_math_vec2f_lerp_y;
        api->JMathVec2fDistance = shim_joy_math_vec2f_distance;
        api->JMathVec3fNegateX = shim_joy_math_vec3f_negate_x;
        api->JMathVec3fNegateY = shim_joy_math_vec3f_negate_y;
        api->JMathVec3fNegateZ = shim_joy_math_vec3f_negate_z;
        api->JMathVec3fAddX = shim_joy_math_vec3f_add_x;
        api->JMathVec3fAddY = shim_joy_math_vec3f_add_y;
        api->JMathVec3fAddZ = shim_joy_math_vec3f_add_z;
        api->JMathVec3fSubX = shim_joy_math_vec3f_sub_x;
        api->JMathVec3fSubY = shim_joy_math_vec3f_sub_y;
        api->JMathVec3fSubZ = shim_joy_math_vec3f_sub_z;
        api->JMathVec3fScaleX = shim_joy_math_vec3f_scale_x;
        api->JMathVec3fScaleY = shim_joy_math_vec3f_scale_y;
        api->JMathVec3fScaleZ = shim_joy_math_vec3f_scale_z;
        api->JMathVec3fAbsX = shim_joy_math_vec3f_abs_x;
        api->JMathVec3fAbsY = shim_joy_math_vec3f_abs_y;
        api->JMathVec3fAbsZ = shim_joy_math_vec3f_abs_z;
        api->JMathVec3fDot = shim_joy_math_vec3f_dot;
        api->JMathVec3fCrossX = shim_joy_math_vec3f_cross_x;
        api->JMathVec3fCrossY = shim_joy_math_vec3f_cross_y;
        api->JMathVec3fCrossZ = shim_joy_math_vec3f_cross_z;
        api->JMathVec3fSquareLength = shim_joy_math_vec3f_square_length;
        api->JMathVec3fLength = shim_joy_math_vec3f_length;
        api->JMathVec3fNormalizeX = shim_joy_math_vec3f_normalize_x;
        api->JMathVec3fNormalizeY = shim_joy_math_vec3f_normalize_y;
        api->JMathVec3fNormalizeZ = shim_joy_math_vec3f_normalize_z;
        api->JMathVec3fLerpX = shim_joy_math_vec3f_lerp_x;
        api->JMathVec3fLerpY = shim_joy_math_vec3f_lerp_y;
        api->JMathVec3fLerpZ = shim_joy_math_vec3f_lerp_z;
        api->JMathVec3fDistance = shim_joy_math_vec3f_distance;
        api->JMathMat22fMulVec2fX = shim_joy_math_mat22f_mul_vec2f_x;
        api->JMathMat22fMulVec2fY = shim_joy_math_mat22f_mul_vec2f_y;
        api->JMathMat22fRotateCol1X = shim_joy_math_mat22f_rotate_col1_x;
        api->JMathMat22fRotateCol1Y = shim_joy_math_mat22f_rotate_col1_y;
        api->JMathMat22fRotateCol2X = shim_joy_math_mat22f_rotate_col2_x;
        api->JMathMat22fRotateCol2Y = shim_joy_math_mat22f_rotate_col2_y;
        api->JMathMat22fTransposeCol1X = shim_joy_math_mat22f_transpose_col1_x;
        api->JMathMat22fTransposeCol1Y = shim_joy_math_mat22f_transpose_col1_y;
        api->JMathMat22fTransposeCol2X = shim_joy_math_mat22f_transpose_col2_x;
        api->JMathMat22fTransposeCol2Y = shim_joy_math_mat22f_transpose_col2_y;
        api->JMathMat22fInvertCol1X = shim_joy_math_mat22f_invert_col1_x;
        api->JMathMat22fInvertCol1Y = shim_joy_math_mat22f_invert_col1_y;
        api->JMathMat22fInvertCol2X = shim_joy_math_mat22f_invert_col2_x;
        api->JMathMat22fInvertCol2Y = shim_joy_math_mat22f_invert_col2_y;
        api->JMathMat22fAddCol1X = shim_joy_math_mat22f_add_col1_x;
        api->JMathMat22fAddCol1Y = shim_joy_math_mat22f_add_col1_y;
        api->JMathMat22fAddCol2X = shim_joy_math_mat22f_add_col2_x;
        api->JMathMat22fAddCol2Y = shim_joy_math_mat22f_add_col2_y;
        api->JMathMat22fMulCol1X = shim_joy_math_mat22f_mul_col1_x;
        api->JMathMat22fMulCol1Y = shim_joy_math_mat22f_mul_col1_y;
        api->JMathMat22fMulCol2X = shim_joy_math_mat22f_mul_col2_x;
        api->JMathMat22fMulCol2Y = shim_joy_math_mat22f_mul_col2_y;
        api->JMathMat22fAbsCol1X = shim_joy_math_mat22f_abs_col1_x;
        api->JMathMat22fAbsCol1Y = shim_joy_math_mat22f_abs_col1_y;
        api->JMathMat22fAbsCol2X = shim_joy_math_mat22f_abs_col2_x;
        api->JMathMat22fAbsCol2Y = shim_joy_math_mat22f_abs_col2_y;
        api->JMathFtFromFloat = shim_joy_math_ft_from_float;
        api->JMathFtToFloat = shim_joy_math_ft_to_float;
        api->JMathFtMinValue = shim_joy_math_ft_min_value;
        api->JMathFtMaxValue = shim_joy_math_ft_max_value;
        api->JMathFtAdd = shim_joy_math_ft_add;
        api->JMathFtSub = shim_joy_math_ft_sub;
        api->JMathFtMul = shim_joy_math_ft_mul;
        api->JMathFtDiv = shim_joy_math_ft_div;
        api->JMathFtAbs = shim_joy_math_ft_abs;
        api->JMathFtSqrt = shim_joy_math_ft_sqrt;
        api->JMathFtSin = shim_joy_math_ft_sin;
        api->JMathFtCos = shim_joy_math_ft_cos;
        api->JMathFtAtan2 = shim_joy_math_ft_atan2;
        api->JMathFtZero = shim_joy_math_ft_zero;
        api->JMathFtHalf = shim_joy_math_ft_half;
        api->JMathFtOne = shim_joy_math_ft_one;
        api->JMathFtPi = shim_joy_math_ft_pi;
        api->JMathFtMax = shim_joy_math_ft_max;
        api->JMathFtMin = shim_joy_math_ft_min;
        api->JMathFtPow2 = shim_joy_math_ft_pow2;
        api->JMathFtSign = shim_joy_math_ft_sign;
        api->JMathFtClamp = shim_joy_math_ft_clamp;
        api->JMathFtLerp = shim_joy_math_ft_lerp;
        api->JMathVec2NegateX = shim_joy_math_vec2_negate_x;
        api->JMathVec2NegateY = shim_joy_math_vec2_negate_y;
        api->JMathVec2Dot = shim_joy_math_vec2_dot;
        api->JMathVec2Cross = shim_joy_math_vec2_cross;
        api->JMathVec2Cross2X = shim_joy_math_vec2_cross2_x;
        api->JMathVec2Cross2Y = shim_joy_math_vec2_cross2_y;
        api->JMathVec2Cross3X = shim_joy_math_vec2_cross3_x;
        api->JMathVec2Cross3Y = shim_joy_math_vec2_cross3_y;
        api->JMathVec2AddX = shim_joy_math_vec2_add_x;
        api->JMathVec2AddY = shim_joy_math_vec2_add_y;
        api->JMathVec2SubX = shim_joy_math_vec2_sub_x;
        api->JMathVec2SubY = shim_joy_math_vec2_sub_y;
        api->JMathVec2ScaleX = shim_joy_math_vec2_scale_x;
        api->JMathVec2ScaleY = shim_joy_math_vec2_scale_y;
        api->JMathVec2AbsX = shim_joy_math_vec2_abs_x;
        api->JMathVec2AbsY = shim_joy_math_vec2_abs_y;
        api->JMathVec2LengthSquared = shim_joy_math_vec2_length_squared;
        api->JMathVec2Length = shim_joy_math_vec2_length;
        api->JMathVec2NormalizeX = shim_joy_math_vec2_normalize_x;
        api->JMathVec2NormalizeY = shim_joy_math_vec2_normalize_y;
        api->JMathVec2NormalX = shim_joy_math_vec2_normal_x;
        api->JMathVec2NormalY = shim_joy_math_vec2_normal_y;
        api->JMathVec2RotateX = shim_joy_math_vec2_rotate_x;
        api->JMathVec2RotateY = shim_joy_math_vec2_rotate_y;
        api->JMathVec2LerpX = shim_joy_math_vec2_lerp_x;
        api->JMathVec2LerpY = shim_joy_math_vec2_lerp_y;
        api->JMathVec2Distance = shim_joy_math_vec2_distance;
        api->JMathVec3NegateX = shim_joy_math_vec3_negate_x;
        api->JMathVec3NegateY = shim_joy_math_vec3_negate_y;
        api->JMathVec3NegateZ = shim_joy_math_vec3_negate_z;
        api->JMathVec3AddX = shim_joy_math_vec3_add_x;
        api->JMathVec3AddY = shim_joy_math_vec3_add_y;
        api->JMathVec3AddZ = shim_joy_math_vec3_add_z;
        api->JMathVec3SubX = shim_joy_math_vec3_sub_x;
        api->JMathVec3SubY = shim_joy_math_vec3_sub_y;
        api->JMathVec3SubZ = shim_joy_math_vec3_sub_z;
        api->JMathVec3ScaleX = shim_joy_math_vec3_scale_x;
        api->JMathVec3ScaleY = shim_joy_math_vec3_scale_y;
        api->JMathVec3ScaleZ = shim_joy_math_vec3_scale_z;
        api->JMathVec3AbsX = shim_joy_math_vec3_abs_x;
        api->JMathVec3AbsY = shim_joy_math_vec3_abs_y;
        api->JMathVec3AbsZ = shim_joy_math_vec3_abs_z;
        api->JMathVec3Dot = shim_joy_math_vec3_dot;
        api->JMathVec3CrossX = shim_joy_math_vec3_cross_x;
        api->JMathVec3CrossY = shim_joy_math_vec3_cross_y;
        api->JMathVec3CrossZ = shim_joy_math_vec3_cross_z;
        api->JMathVec3SquareLength = shim_joy_math_vec3_square_length;
        api->JMathVec3Length = shim_joy_math_vec3_length;
        api->JMathVec3NormalizeX = shim_joy_math_vec3_normalize_x;
        api->JMathVec3NormalizeY = shim_joy_math_vec3_normalize_y;
        api->JMathVec3NormalizeZ = shim_joy_math_vec3_normalize_z;
        api->JMathVec3LerpX = shim_joy_math_vec3_lerp_x;
        api->JMathVec3LerpY = shim_joy_math_vec3_lerp_y;
        api->JMathVec3LerpZ = shim_joy_math_vec3_lerp_z;
        api->JMathVec3Distance = shim_joy_math_vec3_distance;
        api->JMathMat22MulVec2X = shim_joy_math_mat22_mul_vec2_x;
        api->JMathMat22MulVec2Y = shim_joy_math_mat22_mul_vec2_y;
        api->JMathMat22RotateCol1X = shim_joy_math_mat22_rotate_col1_x;
        api->JMathMat22RotateCol1Y = shim_joy_math_mat22_rotate_col1_y;
        api->JMathMat22RotateCol2X = shim_joy_math_mat22_rotate_col2_x;
        api->JMathMat22RotateCol2Y = shim_joy_math_mat22_rotate_col2_y;
        api->JMathMat22TransposeCol1X = shim_joy_math_mat22_transpose_col1_x;
        api->JMathMat22TransposeCol1Y = shim_joy_math_mat22_transpose_col1_y;
        api->JMathMat22TransposeCol2X = shim_joy_math_mat22_transpose_col2_x;
        api->JMathMat22TransposeCol2Y = shim_joy_math_mat22_transpose_col2_y;
        api->JMathMat22InvertCol1X = shim_joy_math_mat22_invert_col1_x;
        api->JMathMat22InvertCol1Y = shim_joy_math_mat22_invert_col1_y;
        api->JMathMat22InvertCol2X = shim_joy_math_mat22_invert_col2_x;
        api->JMathMat22InvertCol2Y = shim_joy_math_mat22_invert_col2_y;
        api->JMathMat22AddCol1X = shim_joy_math_mat22_add_col1_x;
        api->JMathMat22AddCol1Y = shim_joy_math_mat22_add_col1_y;
        api->JMathMat22AddCol2X = shim_joy_math_mat22_add_col2_x;
        api->JMathMat22AddCol2Y = shim_joy_math_mat22_add_col2_y;
        api->JMathMat22MulCol1X = shim_joy_math_mat22_mul_col1_x;
        api->JMathMat22MulCol1Y = shim_joy_math_mat22_mul_col1_y;
        api->JMathMat22MulCol2X = shim_joy_math_mat22_mul_col2_x;
        api->JMathMat22MulCol2Y = shim_joy_math_mat22_mul_col2_y;
        api->JMathMat22AbsCol1X = shim_joy_math_mat22_abs_col1_x;
        api->JMathMat22AbsCol1Y = shim_joy_math_mat22_abs_col1_y;
        api->JMathMat22AbsCol2X = shim_joy_math_mat22_abs_col2_x;
        api->JMathMat22AbsCol2Y = shim_joy_math_mat22_abs_col2_y;
        api->JMathVec3DivX = shim_joy_math_vec3_div_x;
        api->JMathVec3DivY = shim_joy_math_vec3_div_y;
        api->JMathVec3DivZ = shim_joy_math_vec3_div_z;
        api->JMathFtRadians = shim_joy_math_ft_radians;
        api->JoyMathFpMul = shim_joy_math_fp_mul;
        api->JoyMathFpDiv = shim_joy_math_fp_div;
        api->JoyMathFpAbs = shim_joy_math_fp_abs;
        api->JoyMathFpSqrt = shim_joy_math_fp_sqrt;
        api->JoyMathFpSin = shim_joy_math_fp_sin;
        api->JoyMathFpCos = shim_joy_math_fp_cos;
        api->JoyMathFpRound = shim_joy_math_fp_round;
        api->JoyMathFpAtan = shim_joy_math_fp_atan;
        api->JoyMathFpAtan2 = shim_joy_math_fp_atan2;
        api->JoyMathFpExp = shim_joy_math_fp_exp;
        api->JoyMathFpLn = shim_joy_math_fp_ln;
        api->JoyMathFpPow = shim_joy_math_fp_pow;
        api->JoyCoreLibLoad = shim_joy_core_lib_load;
        api->JoyCoreLibSymbol = shim_joy_core_lib_symbol;
        api->JoyCoreLibUnload = shim_joy_core_lib_unload;
        api->NetmessageCreate = shim_joy_net_netmessage_create;
        api->NetmessageDestroy = shim_joy_net_netmessage_destroy;
        api->NetmessageGetType = shim_joy_net_netmessage_get_type;
        api->NetmessageGetConv = shim_joy_net_netmessage_get_conv;
        api->NetmessageGetLen = shim_joy_net_netmessage_get_len;
        api->JoyR2dGetSizeW = shim_joy_r2d_get_size_w;
        api->JoyR2dGetSizeH = shim_joy_r2d_get_size_h;
        api->JoyR2dGetLogicalW = shim_joy_r2d_get_logical_w;
        api->JoyR2dGetLogicalH = shim_joy_r2d_get_logical_h;
        api->JoyR2dWindowToLogicalX = shim_joy_r2d_window_to_logical_x;
        api->JoyR2dWindowToLogicalY = shim_joy_r2d_window_to_logical_y;
        api->JoyR2dInputboxGetTextLen = shim_joy_r2d_inputbox_get_text_len;
        api->JoyR2dInputboxGetTextAt = shim_joy_r2d_inputbox_get_text_at;
        api->JoyR2dComboboxInputGetTextLen = shim_joy_r2d_combobox_input_get_text_len;
        api->JoyR2dComboboxInputGetTextAt = shim_joy_r2d_combobox_input_get_text_at;
        api->JoyR2dCheckboxGetStateInt = shim_joy_r2d_checkbox_get_state_int;
        api->JoyR2dCheckboxSetStateInt = shim_joy_r2d_checkbox_set_state_int;
        api->JoyR2dCheckboxDrawFont = shim_joy_r2d_checkbox_draw_font;
        api->JoyR2dTextMeasureW = shim_joy_r2d_text_measure_w;
        api->JoyR2dTextMeasureH = shim_joy_r2d_text_measure_h;
        api->JoyR2dGetImageSizeW = shim_joy_r2d_get_image_size_w;
        api->JoyR2dGetImageSizeH = shim_joy_r2d_get_image_size_h;
        api->JoyR2dImageDrawExScalar = shim_joy_r2d_image_draw_ex_scalar;
        api->JoyR2dSpineAssetData = shim_joy_r2d_spine_asset_data;
        api->JoyR3dReleaseShader = shim_joy_r3d_release_shader;
        api->JoyR3dReleasePipeline = shim_joy_r3d_release_pipeline;
        api->JoyR3dReleaseTexture = shim_joy_r3d_release_texture;
        api->JoyR3dReleaseSampler = shim_joy_r3d_release_sampler;
        api->JoyR3dReleaseBuffer = shim_joy_r3d_release_buffer;
        api->JoyCodecMsgpackPackerCreate = shim_joy_codec_msgpack_packer_create;
        api->JoyCodecMsgpackPackerDestroy = shim_joy_codec_msgpack_packer_destroy;
        api->JoyCodecMsgpackPackerSize = shim_joy_codec_msgpack_packer_size;
        api->JoyCodecMsgpackPackerByteAt = shim_joy_codec_msgpack_packer_byte_at;
        api->JoyCodecMsgpackPackBool = shim_joy_codec_msgpack_pack_bool;
        api->JoyCodecMsgpackPackBin = shim_joy_codec_msgpack_pack_bin;
        api->JoyCodecMsgpackPackBinBody = shim_joy_codec_msgpack_pack_bin_body;
        api->JoyCodecMsgpackPackF64 = shim_joy_codec_msgpack_pack_f64;
        api->JoyCodecMsgpackUnpackedCreate = shim_joy_codec_msgpack_unpacked_create;
        api->JoyCodecMsgpackUnpackedParse = shim_joy_codec_msgpack_unpacked_parse;
        api->JoyCodecMsgpackObjectMapSize = shim_joy_codec_msgpack_object_map_size;
        api->JoyCodecMsgpackObjectMapKeyAt = shim_joy_codec_msgpack_object_map_key_at;
        api->JoyCodecMsgpackObjectMapValueAt = shim_joy_codec_msgpack_object_map_value_at;
        api->JoyCodecMsgpackObjectStrByteAt = shim_joy_codec_msgpack_object_str_byte_at;
        api->JoyCodecMsgpackObjectBinSize = shim_joy_codec_msgpack_object_bin_size;
        api->JoyCodecMsgpackObjectBinByteAt = shim_joy_codec_msgpack_object_bin_byte_at;
        api->JoyCoreLogInfoText = shim_joy_core_log_info_text;
        api->JoyCoreLogDebugText = shim_joy_core_log_debug_text;
        api->JoyCoreLogErrorText = shim_joy_core_log_error_text;
        api->JoyCollisionGjk2dColliderDestroy = shim_joy_collision_gjk2d_collider_destroy;
        api->JoyCollisionGjk3dfColliderDestroy = shim_joy_collision_gjk3df_collider_destroy;
        api->JoyCollisionGjk3dColliderDestroy = shim_joy_collision_gjk3d_collider_destroy;
        api->JoySysGetLocalIpCount = shim_joy_sys_get_local_ip_count;
        api->JuiSetThemeColor = shim_joy_r2d_set_theme_u32;
        api->JuiGetThemeColor = shim_joy_r2d_get_theme_u32;
        api->JparticleCreateDefault = shim_joy_r2d_particle_create_default;
        api->JparticleSetField = shim_joy_r2d_particle_set_field;
        api->JparticleSetColor = shim_joy_r2d_particle_set_color_u32;
        api->JparticleSetGravity = shim_joy_r2d_particle_set_gravity;
        api->SliderSetColorU32 = shim_joy_r2d_slider_set_color_u32;
        api->R3dSliderSetColorU32 = shim_joy_r3d_slider_set_color_u32;
        api->JoySceneTilemapObjectLayerGetCount = shim_joy_scene_tilemap_object_layer_get_count;
        api->JanimatorDrawEx = shim_joy_scene_animator_draw_ex;
        api->ButtonClearImages = shim_joy_r2d_button_clear_images;
        api->ComboboxInputFocus = shim_joy_r2d_combobox_input_focus;
        api->ComboboxInputBlur = shim_joy_r2d_combobox_input_blur;
        api->ComboboxInputIsFocused = shim_joy_r2d_combobox_input_is_focused;
        api->ComboboxInputInsert = shim_joy_r2d_combobox_input_insert;
        api->ComboboxInputBackspace = shim_joy_r2d_combobox_input_backspace;
        api->JoyMathFpFloorToInt = shim_joy_math_fp_floor_to_int;
        return 0;
}

const char* joy_api_vtable_selftest(void)
{
        JoyApi api;
        if (joy_api_vtable_init(&api, NULL) != 0) return "init";
        if (api.abi_version != JOY_API_VTABLE_ABI) return "abi_version";
        if (api.size != sizeof(JoyApi)) return "size";
        if (!api.JpmWaveSeed) return "missing shim: JpmWaveSeed";
        {
                uint32_t direct = joy_scene_procmap_wave_seed((uint32_t)12345, (int)3);
                uint32_t via = api.JpmWaveSeed(api.ctx, (uint32_t)12345, (int)3);
                if (direct != via) return "joy_scene_procmap_wave_seed mismatch";
        }
        if (!api.SdbmHash) return "missing shim: SdbmHash";
        {
                uint32_t direct = joy_core_sdbm_hash((const char*)"joy-vtable", (int)3);
                uint32_t via = api.SdbmHash(api.ctx, (const char*)"joy-vtable", (int)3);
                if (direct != via) return "joy_core_sdbm_hash mismatch";
        }
        if (!api.Fnv1aHash) return "missing shim: Fnv1aHash";
        {
                uint32_t direct = joy_core_fnv1a_hash((const char*)"joy-vtable", (int)3);
                uint32_t via = api.Fnv1aHash(api.ctx, (const char*)"joy-vtable", (int)3);
                if (direct != via) return "joy_core_fnv1a_hash mismatch";
        }
        if (!api.JenkinsHash) return "missing shim: JenkinsHash";
        {
                uint32_t direct = joy_core_jenkins_hash((const char*)"joy-vtable", (int)3);
                uint32_t via = api.JenkinsHash(api.ctx, (const char*)"joy-vtable", (int)3);
                if (direct != via) return "joy_core_jenkins_hash mismatch";
        }
        if (!api.Murmur3Hash) return "missing shim: Murmur3Hash";
        {
                uint32_t direct = joy_core_murmur3_hash((const char*)"joy-vtable");
                uint32_t via = api.Murmur3Hash(api.ctx, (const char*)"joy-vtable");
                if (direct != via) return "joy_core_murmur3_hash mismatch";
        }
        if (!api.KrHash) return "missing shim: KrHash";
        {
                uint32_t direct = joy_core_kr_hash((const char*)"joy-vtable", (int)3);
                uint32_t via = api.KrHash(api.ctx, (const char*)"joy-vtable", (int)3);
                if (direct != via) return "joy_core_kr_hash mismatch";
        }
        if (!api.JMathFpFromFloat) return "missing shim: JMathFpFromFloat";
        {
                int64_t direct = joy_math_fp_from_float((float)1.5f);
                int64_t via = api.JMathFpFromFloat(api.ctx, (float)1.5f);
                if (direct != via) return "joy_math_fp_from_float mismatch";
        }
        /* 强句柄链路：传 h=0，thunk 的 joy_obj_deref 必须拒绝，
         * shim 应翻译成零值而不是崩溃（不触碰任何真实对象）。 */
        if (!api.WindowGetFullscreen) return "missing shim: WindowGetFullscreen";
        {
                Window _jv_bad = {0};
                if (api.WindowGetFullscreen(api.ctx, _jv_bad)) return "invalid handle accepted";
        }
        return NULL;
}