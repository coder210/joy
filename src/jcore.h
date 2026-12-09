/******************************************************************************
 * src/jcore.h —— core 域声明头（jcore.c 的配套头）
 * 职责：核心 / 系统工具 / 定时与编码
 * 方向：本头是该域声明的归属地，由 include/joy/japi.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 joy.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef JOY_CORE_IMPL_H
#define JOY_CORE_IMPL_H

#include <joy/jtypes.h>

#ifdef __cplusplus
extern "C" {
#endif

        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  utils  //////////////////////////////////
        ///////////////////////////////////////////////////////////////////////
        JOY_API char* joy_core_utils_strdup(const char* str, uint64_t* out_sz);
        JOY_API joy_core_utils_get_current_time_result_t joy_core_utils_get_current_time(void);
        JOY_API void joy_core_utils_current_datetime(const char* fmt, char* buf, uint64_t buf_cap);
        JOY_API char* joy_core_utils_read_file(const char* filename, uint64_t* sz);
        JOY_API bool joy_core_utils_check_file(const char* filename);
        JOY_API void joy_core_utils_append_file(const char* filename, const char* data);
        JOY_API char* joy_core_utils_read_script(const char* file, uint64_t* data_size);
        JOY_API short joy_core_utils_bit2short(const char* buf, int buf_len);
        JOY_API int joy_core_utils_short2bit(char* buf, uint64_t buf_cap, short value);
        /* c# = BitConverter.FromUInt32 */
        JOY_API int joy_core_utils_bit2int(const char* buf, int buf_len);
        /* c# = BitConverter.ToUInt32 */
        JOY_API int joy_core_utils_int2bit(char* buf, uint64_t buf_cap, int value);
        JOY_API joy_core_utils_wait_delay_result_t joy_core_utils_wait_delay(uint64_t time, uint64_t timeout, uint64_t current_time);
        JOY_API int joy_core_utils_md5x(const char* input, uint64_t len, char* output, uint64_t output_cap);
        JOY_API char* joy_core_utils_des_crypt(const char* key, const char* text, uint64_t textsz, uint64_t* out_len);
        JOY_API char* joy_core_utils_des_decrypt(const char* key, const char* text, uint64_t textsz, uint64_t* out_len);

        /* 32 位定宽：unsigned long 在 LLP64 / LP64 上位宽不同，会让同一输入
         * 在 Windows 与 Linux 得到不同哈希值。size <= 0 或 str 为空返回 0。 */
        JOY_API uint32_t joy_core_sdbm_hash(const char* str, int size);
        JOY_API uint32_t joy_core_fnv1a_hash(const char* str, int size);
        JOY_API uint32_t joy_core_jenkins_hash(const char* str, int size);
        JOY_API uint32_t joy_core_murmur3_hash(const char* str);
        JOY_API uint32_t joy_core_kr_hash(const char* str, int size);

        /**
         * 解码 UTF-8 字符串的第一个字符
         * @param s    输入字符串
         * @param len  字符串长度（字节数）
         * @return     结果结构体：consumed 为成功消耗的字节数（失败 0），code 为 Unicode 码点
         */
        JOY_API joy_core_utf8_decode_result_t joy_core_utf8_decode(const char* s, uint64_t len);

        /**
         * 迭代遍历 UTF-8 字符串
         * @param s    输入字符串
         * @param len  字符串长度
         * @param pos  当前位置（输入；更新值随结果结构体返回）
         * @return     结果结构体：result 为 1/0，pos 为更新后位置，code 为输出码点
         */
        JOY_API joy_core_utf8_next_result_t joy_core_utf8_next(const char* s, uint64_t len, uint64_t pos);

        /**
         * 将整个 UTF-8 字符串解码为码点数组
         * @param s    输入字符串
         * @param len  字符串长度（字节数）
         * @param out_codes      码点输出缓冲；传 NULL 只查询所需容量
         * @param out_capacity   out_codes 的元素容量
         * @return     码点总数；无效 UTF-8 或容量不足返回 0
         */
        JOY_API uint64_t joy_core_utf8_decode_all(const char* s, uint64_t len, int32_t* out_codes, uint64_t out_capacity);
        JOY_API int joy_core_pack_int8(char* buf, uint64_t buf_cap, int8_t value, int offset);
        JOY_API int joy_core_pack_int16(char* buf, uint64_t buf_cap, int16_t value, int offset);
        JOY_API int joy_core_pack_int32(char* buf, uint64_t buf_cap, int32_t value, int offset);
        JOY_API int joy_core_pack_uint32(char* buf, uint64_t buf_cap, uint32_t value, int offset);
        JOY_API int joy_core_pack_int64(char* buf, uint64_t buf_cap, int64_t value, int offset);
        JOY_API joy_core_unpack_int8_result_t joy_core_unpack_int8(const char* buf, int offset);
        JOY_API joy_core_unpack_int16_result_t joy_core_unpack_int16(const char* buf, int offset);
        JOY_API joy_core_unpack_int32_result_t joy_core_unpack_int32(const char* buf, int offset);
        JOY_API joy_core_unpack_uint32_result_t joy_core_unpack_uint32(const char* buf, int offset);
        JOY_API joy_core_unpack_int64_result_t joy_core_unpack_int64(const char* buf, int offset);
        JOY_API int joy_core_pack_string(char* buf, uint64_t buf_cap, const char* value, int type_size, int offset);
        JOY_API int joy_core_unpack_string(const char* buf, char* value, int type_size, int offset);

        JOY_API void joy_core_timer_destroy(joy_timer_p timer);
        JOY_API void joy_core_timer_trigger(joy_timer_p timer);
        JOY_API void joy_core_timer_set_interval(joy_timer_p timer, int interval);
        JOY_API void joy_core_timer_set_active(joy_timer_p timer, bool active);
        JOY_API void joy_core_timer_reset(joy_timer_p timer);
        JOY_API uint64_t joy_core_timer_get_elapsed(joy_timer_p timer);

        ///////////////////////////////////////////////////////////////////////
        ////////////////////////////  core  ///////////////////////////////////
        ///////////////////////////////////////////////////////////////////////

        JOY_API bool joy_core_init_env();
        JOY_API void joy_core_quit_env(void);
        JOY_API const char* joy_core_get_error(void);
        JOY_API uint64_t joy_core_get_ticks(void);

        /** 从鼠标事件中提取坐标（x/y 随结果结构体返回） */
        JOY_API joy_core_get_mouse_pos_result_t joy_core_get_mouse_pos(joy_sdl_event_p event);
        /** 从鼠标事件中提取按钮（1=左, 2=中, 3=右） */
        JOY_API int  joy_core_get_mouse_button(joy_sdl_event_p event);

        JOY_API joy_window_p joy_core_create_window(const char* title, int w, int h);
        JOY_API void joy_core_destroy_window(joy_window_p win);
        JOY_API joy_sdl_window_p joy_core_get_raw_window(joy_window_p win);
        JOY_API void joy_core_window_set_fullscreen(joy_window_p win, bool fullscreen);
        JOY_API bool joy_core_window_get_fullscreen(joy_window_p win);
        JOY_API void joy_core_window_set_icon(joy_window_p win, const char* png_path);

        /* ---- 动态库加载（宿主侧：加载游戏插件 / 可选扩展模块） ----
         * 语义 = SDL_LoadObject / SDL_LoadFunction / SDL_UnloadObject，
         * 失败时错误串走 joy_core_get_error()。
         * 调用方（宿主 exe）必须链接 joy，因此引擎在 exe 与插件里各有一份：
         * 宿主只用这组 API 做加载，不要拿 exe 里那份去创建/操作游戏对象
         * （joy_obj 句柄表按实例分开，跨副本传句柄无效）。 */
        JOY_API joy_lib_p joy_core_lib_load(const char* path);
        JOY_API joy_raw_p joy_core_lib_symbol(joy_lib_p lib, const char* name);
        JOY_API void joy_core_lib_unload(joy_lib_p lib);

        JOY_API int  joy_core_get_event_type(joy_sdl_event_p event);
        JOY_API int  joy_core_get_event_code(joy_sdl_event_p event);
        JOY_API bool joy_core_is_user_event(joy_sdl_event_p event, int type);
        JOY_API bool joy_core_push_user_event(int type, int code);
        JOY_API bool joy_core_push_quit_event(void);
        JOY_API bool joy_core_should_close(joy_sdl_event_p ev);
        /* 脚本侧只传一整条消息，避免可变参数；C 侧的 printf 风格入口在 joy_internal.h。 */
        JOY_API int joy_core_log_info_text(const char* msg);
        JOY_API int joy_core_log_debug_text(const char* msg);
        JOY_API int joy_core_log_error_text(const char* msg);
        JOY_API void joy_core_log_title(int type);

        JOY_API joy_env_p joy_core_env_create(void);
        JOY_API const char* joy_core_env_get(joy_env_p env, const char* key);
        JOY_API void joy_core_env_set(joy_env_p env, const char* key, const char* value);
        JOY_API void joy_core_env_destroy(joy_env_p env);

        JOY_API joy_simple_fps_counter_p joy_core_simple_fps_create();
        JOY_API void joy_core_simple_fps_destory(joy_simple_fps_counter_p fps);
        JOY_API void joy_core_simple_fps_update(joy_simple_fps_counter_p fps);
        JOY_API int joy_core_simple_fps_value(joy_simple_fps_counter_p fps);

        JOY_API void joy_core_game_timer_init(joy_game_timer_p clock);
        JOY_API void joy_core_game_timer_update(joy_game_timer_p clock);
        JOY_API float joy_core_game_timer_get_delta_time(const joy_game_timer_p clock);
        JOY_API float joy_core_game_timer_get_unscaled_delta_time(const joy_game_timer_p clock);
        JOY_API void joy_core_game_timer_set_time_scale(joy_game_timer_p clock, float scale);
        JOY_API float joy_core_game_timer_get_time_scale(const joy_game_timer_p clock);
        JOY_API void joy_core_game_timer_set_target_fps(joy_game_timer_p clock, int fps);
        JOY_API int joy_core_game_timer_get_target_fps(const joy_game_timer_p clock);

        /** 获取剪贴板文本（结果结构体的 ptr 为 malloc 字符串，调用者负责释放） */
        JOY_API char* joy_core_get_clipboard_text(uint64_t* out_len);
        /** 设置剪贴板文本 */
        JOY_API void joy_core_set_clipboard_text(const char* text);


        /* ---- 原 input 域（已并回 core） ---- */
        /* ---- 输入状态快照（B 方案 P1）：宿主把 SDL 事件翻译成标量喂入，
         * 消费方用这组纯标量 getter 查询当前状态，不必接触 SDL_Event。
         * 全部是 L0/L1，生成链可直接产出四端绑定；旧的
         * *_process_event(const void*) 暂时保留，新逻辑应走这组 API。
         * 状态是进程级单例输入流，与 joy 的单窗口模型一致。
         * input 域已并回 core，声明随 src/jcore.h 聚合；source 行号由 --scan 刷新。 */
        JOY_API void  joy_core_input_feed_key(int scancode, bool down);
        JOY_API void  joy_core_input_feed_mouse_move(float x, float y);
        JOY_API void  joy_core_input_feed_mouse_button(int button, bool down);
        JOY_API void  joy_core_input_feed_wheel(float dy);
        JOY_API void  joy_core_input_end_frame(void);
        JOY_API void  joy_core_input_reset(void);
        JOY_API bool  joy_core_input_is_key_down(int scancode);
        JOY_API bool  joy_core_input_is_mouse_button_down(int button);
        JOY_API float joy_core_input_get_mouse_x(void);
        JOY_API float joy_core_input_get_mouse_y(void);
        JOY_API float joy_core_input_get_wheel(void);
        /* 帧级边沿：本帧是否刚按下 / 抬起，由 end_frame 清零 */
        JOY_API bool  joy_core_input_was_key_pressed(int scancode);
        JOY_API bool  joy_core_input_was_key_released(int scancode);
        /* 文本输入（本轮 IME/软键盘提交的 UTF-8 文字，end_frame 清空）。
         * 安卓软键盘的字符是同一帧内的 down+up 合成事件，轮询按键状态看不到，
         * 编辑文本时必须读这里。 */
        JOY_API void  joy_core_input_feed_text(const char* utf8);
        JOY_API const char* joy_core_input_get_text(void);
        /* 显式拉起 / 收起软键盘（Android 不调用就不会弹输入法） */
        JOY_API void  joy_core_input_start_text_input(void);
        JOY_API void  joy_core_input_stop_text_input(void);

        /* ---- 物理手柄（SDL Gamepad）----
         * 与输入快照同属 core 域：宿主每帧调一次 Poll 缓存设备状态，
         * 脚本侧只用标量 getter 查询，避免把 SDL_Event / SDL_Gamepad* 暴露到绑定层。
         * axis/button 编码沿用 SDL3 的 SDL_GamepadAxis / SDL_GamepadButton 枚举。 */
        JOY_API void  joy_core_gamepad_poll(void);
        JOY_API int   joy_core_gamepad_count(void);
        JOY_API bool  joy_core_gamepad_is_connected(int index);
        JOY_API float joy_core_gamepad_get_axis(int index, int axis);
        JOY_API bool  joy_core_gamepad_get_button(int index, int button);
        JOY_API void  joy_core_gamepad_close_all(void);

#ifdef __cplusplus
}
#endif

#endif /* JOY_CORE_IMPL_H */
