/******************************************************************************
 * src/joy_internal.h —— 仅引擎内部使用的回调式入口
 *
 * 背景：回调（函数指针）无法跨脚本边界传递。这批 API 已从公开契约头
 *       （jcore.h / jnet.h / jscene.h / jr2d.h / jr3d.h / jcollision.h）
 *       移出，因此不再进入 IDL / 生成绑定；引擎自身的模块（jr2d 弹窗渲染、
 *       net 消息分发、js/lua 语言运行时）仍然需要它们，统一在此声明。
 *
 *       脚本侧请改用轮询入口：joy_net_*_poll_message、C# 自己的场景系统等。
 *
 * 本头不参与 gen_bindings.js 的 DECL_SOURCES，改动这里不会改变 IDL。
 ******************************************************************************/
#ifndef JOY_INTERNAL_H
#define JOY_INTERNAL_H

#include <joy/joy.h>

#ifdef __cplusplus
extern "C" {
#endif

/* core：printf 风格日志（脚本侧用 *_text）+ 语言运行时事件分发 + 回调式定时器 */
JOY_API int joy_core_log_info(const char* format, ...);
JOY_API int joy_core_log_debug(const char* format, ...);
JOY_API int joy_core_log_error(const char* format, ...);
JOY_API void joy_core_dispatch_event(joy_event_callbacks_t cbs,
        joy_const_raw_p event, joy_raw_p arg);
JOY_API joy_timer_p joy_core_timer_create(int interval, joy_timer_callback cb, joy_raw_p userdata);

/* net：回调式消息分发（脚本侧用 *_poll_message） */
JOY_API void joy_net_kcpserver_set_callback(joy_kcpserver_p ks, joy_net_callback cb, joy_raw_p userdata);
JOY_API void joy_net_kcpclient_set_callback(joy_kcpclient_p kc, joy_net_callback cb, joy_raw_p userdata);
JOY_API void joy_net_wsnetserver_set_callback(joy_wsnetserver_p ws, joy_net_callback cb, joy_raw_p userdata);
JOY_API void joy_net_wsnetclient_set_callback(joy_wsnetclient_p wc, joy_net_callback cb, joy_raw_p userdata);
JOY_API void joy_net_netclient_set_callback(joy_netclient_p nc, joy_net_callback cb, joy_raw_p userdata);
JOY_API void joy_net_netserver_set_callback(joy_netserver_p ns, joy_net_callback cb, joy_raw_p userdata);

/* scene：节点 / 场景生命周期回调 + 动画状态回调 */
JOY_API void joy_scene_animator_set_on_enter(joy_animator_p anim, joy_anim_state_cb cb, joy_raw_p userdata);
JOY_API void joy_scene_animator_set_on_exit(joy_animator_p anim, joy_anim_state_cb cb, joy_raw_p userdata);
JOY_API void joy_scene_node_set_update_callback(joy_scene_node_p node, joy_scene_node_update_fn cb);
JOY_API void joy_scene_node_set_render_callback(joy_scene_node_p node, joy_scene_node_render_fn cb);
JOY_API void joy_scene_node_set_destroy_callback(joy_scene_node_p node, joy_scene_node_destroy_fn cb);
JOY_API void joy_scene_node_set_event_callback(joy_scene_node_p node, joy_scene_node_event_fn cb);
JOY_API void joy_scene_set_load_callback(joy_scene_p scene, joy_scene_load_fn cb);
JOY_API void joy_scene_set_update_callback(joy_scene_p scene, joy_scene_update_fn cb);
JOY_API void joy_scene_set_render_callback(joy_scene_p scene, joy_scene_render_fn cb);
JOY_API void joy_scene_set_destroy_callback(joy_scene_p scene, joy_scene_destroy_fn cb);
JOY_API void joy_scene_set_event_callback(joy_scene_p scene, joy_scene_event_fn cb);
JOY_API void joy_scene_set_fixed_update_callback(joy_scene_p scene, joy_scene_fixed_update_fn cb, float fixed_step);
JOY_API void joy_scene_tilemap_object_layer_foreach(joy_tilemap_object_layer_p ol, void (*callback)(joy_tilemap_object_p obj, void* arg), void* arg);
JOY_API void joy_scene_tilemap_object_layer_foreach_all(joy_tilemap_object_layer_p ol, void (*callback)(joy_tilemap_object_p obj, void* arg), void* arg);

/* r2d / r3d：控件回调 */
JOY_API void joy_r2d_inputbox_set_callback(joy_inputbox_p ti, void (*submit)(joy_inputbox_p, void*), void (*change)(joy_inputbox_p, void*), void* userdata);
JOY_API void joy_r3d_button_set_onclick(joy_r3d_button_p btn, void (*cb)(joy_r3d_button_p));
JOY_API void joy_r3d_input_set_onsubmit(joy_r3d_input_p inp, void (*cb)(joy_r3d_input_p));

/* collision：box2d 迭代器回调 */
JOY_API void joy_collision_box2d_foreach_bodies(joy_box2d_world_p world, void (*iterator)(joy_box2d_body_t*));
JOY_API void joy_collision_box2d_foreach_joints(joy_box2d_world_p world, void (*iterator)(joy_box2d_joint_t*, joy_box2d_body_t*, joy_box2d_body_t*));
JOY_API void joy_collision_box2d_foreach_arbiters(joy_box2d_world_p world, void (*iterator)(joy_box2d_arbiter_t*));

#ifdef __cplusplus
}
#endif
#endif /* JOY_INTERNAL_H */
