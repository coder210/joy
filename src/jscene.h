/******************************************************************************
 * src/jscene.h —— scene 域声明头（jscene.c 的配套头）
 * 职责：场景 / 动画 / tilemap / ECS / 过程地图 / 行为树
 * 方向：本头是该域声明的归属地，由 include/joy/japi.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 joy.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef JOY_SCENE_IMPL_H
#define JOY_SCENE_IMPL_H

#include <joy/jtypes.h>

#ifdef __cplusplus
extern "C" {
#endif

        /* scene 域多值 API 的结果结构体。字段只用生成器可展开的标量/定长标量数组。
         * 数组长度写数字字面量（生成器按 [i] 展开），宏名只用于说明容量语义。 */
#define JOY_SCENE_FIND_NODES_MAX 64

        typedef struct joy_scene_tilemap_resolve_gid_result_t {
                uint64_t tileset;   /* 借用 tileset 句柄（uintptr_t 值），0=未命中 */
                int local_id;
                bool has_anim;
                int anim_idx;
        } joy_scene_tilemap_resolve_gid_result_t;

        typedef struct joy_scene_tilemap_get_tile_def_size_result_t {
                bool found;
                int w;
                int h;
        } joy_scene_tilemap_get_tile_def_size_result_t;

        typedef struct joy_scene_tilemap_get_tile_uv_result_t {
                float uv[4];        /* (x, y, w, h)，未命中时全 0 */
                int count;          /* 4=有效，0=未命中 */
        } joy_scene_tilemap_get_tile_uv_result_t;

        typedef struct joy_scene_node_get_position_result_t {
                float x;
                float y;
        } joy_scene_node_get_position_result_t;

        typedef struct joy_scene_node_get_world_position_result_t {
                float x;
                float y;
        } joy_scene_node_get_world_position_result_t;

        typedef struct joy_scene_node_get_scale_result_t {
                float x;
                float y;
        } joy_scene_node_get_scale_result_t;

        /* out 元素为节点借用句柄的 uintptr_t 值；count 为实际写入个数。
         * 数组长度 64 == JOY_SCENE_FIND_NODES_MAX，生成器只识别字面量。 */
        typedef struct joy_scene_find_nodes_by_tag_result_t {
                uint64_t out[64];
                int count;
        } joy_scene_find_nodes_by_tag_result_t;

        typedef struct joy_scene_find_nodes_by_tag_deep_result_t {
                uint64_t out[64];
                int count;
        } joy_scene_find_nodes_by_tag_deep_result_t;

        JOY_API joy_animator_p joy_scene_animator_create(joy_r2d_p r2d);
        JOY_API void joy_scene_animator_destroy(joy_animator_p anim);
        JOY_API void joy_scene_animator_set_float(joy_animator_p anim, const char* name, float v);
        JOY_API void joy_scene_animator_set_int(joy_animator_p anim, const char* name, int v);
        JOY_API void joy_scene_animator_set_bool(joy_animator_p anim, const char* name, bool v);
        JOY_API void joy_scene_animator_set_trigger(joy_animator_p anim, const char* name);
        JOY_API float joy_scene_animator_get_float(joy_animator_p anim, const char* name);
        JOY_API int joy_scene_animator_get_int(joy_animator_p anim, const char* name);
        JOY_API bool joy_scene_animator_get_bool(joy_animator_p anim, const char* name);
        JOY_API void joy_scene_animator_add_state(joy_animator_p anim, const char* name);
        JOY_API void joy_scene_animator_set_default_state(joy_animator_p anim, const char* name);
        JOY_API void joy_scene_animator_state_add_clip(joy_animator_p anim, const char* state_name,
                const char* image_path, float duration, joy_rect_t src_rect);
        JOY_API void joy_scene_animator_state_add_color(joy_animator_p anim, const char* state_name,
                float duration, int w, int h, uint8_t r, uint8_t g, uint8_t b, uint8_t a);
        JOY_API void joy_scene_animator_state_set_loop(joy_animator_p anim, const char* state_name, bool loop);
        JOY_API void joy_scene_animator_state_set_speed(joy_animator_p anim, const char* state_name, float speed);
        JOY_API void joy_scene_animator_state_set_blend(joy_animator_p anim, const char* state_name,
                const char* param_name);
        JOY_API void joy_scene_animator_state_add_motion(joy_animator_p anim, const char* state_name, const char* image_path, float duration, joy_rect_t src_rect, float threshold);
        JOY_API int joy_scene_animator_add_transition(joy_animator_p anim, const char* from, const char* to);
        JOY_API int joy_scene_animator_add_any_transition(joy_animator_p anim, const char* to);
        JOY_API void joy_scene_animator_transition_add_cond(joy_animator_p anim, int trans_idx,
                const char* param_name, int mode, float threshold);
        JOY_API void joy_scene_animator_transition_set_exit_time(joy_animator_p anim, int trans_idx, float seconds);
        JOY_API void joy_scene_animator_update(joy_animator_p anim, float dt);
        JOY_API void joy_scene_animator_draw(joy_animator_p anim, float x, float y);
        JOY_API void joy_scene_animator_set_flip_h(joy_animator_p anim, bool flip);
        JOY_API const char* joy_scene_animator_current_state(joy_animator_p anim);
        JOY_API joy_tilemap_p joy_scene_tilemap_load_file_json(const char* filename);
        JOY_API void joy_scene_tilemap_destroy(joy_tilemap_p tm);
        JOY_API int joy_scene_tilemap_get_width(const joy_tilemap_p tm);
        JOY_API int joy_scene_tilemap_get_height(const joy_tilemap_p tm);
        JOY_API int joy_scene_tilemap_get_tilewidth(const joy_tilemap_p tm);
        JOY_API int joy_scene_tilemap_get_tileheight(const joy_tilemap_p tm);
        /* 返回命中的 tileset（借用句柄）与解析结果；未命中时 tileset=0。 */
        JOY_API joy_scene_tilemap_resolve_gid_result_t joy_scene_tilemap_resolve_gid(
                const joy_tilemap_p tm, int gid);
        JOY_API const char* joy_scene_tilemap_get_tile_image(const joy_tilemap_tileset_p ts, int local_id);
        JOY_API joy_scene_tilemap_get_tile_def_size_result_t joy_scene_tilemap_get_tile_def_size(
                const joy_tilemap_tileset_p ts, int local_id);
        /* uv 为 (x,y,w,h)；count=4 有效，count=0 未命中（uv 全 0）。 */
        JOY_API joy_scene_tilemap_get_tile_uv_result_t joy_scene_tilemap_get_tile_uv(
                const joy_tilemap_p tm, int gid, uint32_t time_ms);
        JOY_API int joy_scene_tilemap_get_anim_tileid(const joy_tilemap_p tm, int gid,
                uint32_t time_ms);
        JOY_API joy_tilemap_tile_layer_p joy_scene_tilemap_find_tile_layer(const joy_tilemap_p tm,
                const char* name);
        JOY_API joy_tilemap_object_layer_p joy_scene_tilemap_find_object_layer(const joy_tilemap_p tm, const char* name);
        JOY_API int joy_scene_tilemap_get_tile(const joy_tilemap_tile_layer_p layer,
                int tx, int ty);
        /* remap_from/remap_to 非空时做前缀替换；否则沿用默认的清理 './' 前缀行为。 */
        JOY_API joy_tilemap_render_p joy_scene_tilemap_render_create(joy_r2d_p renderer,
                const char* asset_base_path,
                const char* remap_from,
                const char* remap_to);
        JOY_API void joy_scene_tilemap_render_all(joy_tilemap_render_p r,
                joy_tilemap_p tm,
                float camera_x, float camera_y,
                uint32_t time_ms);
        JOY_API void joy_scene_tilemap_render_tiles(joy_tilemap_render_p r,
                joy_tilemap_p tm,
                float camera_x, float camera_y,
                uint32_t time_ms);
        JOY_API void joy_scene_tilemap_render_set_tile_px(joy_tilemap_render_p r, float px);
        JOY_API bool joy_scene_tilemap_render_layer(joy_tilemap_render_p r,
                joy_tilemap_p tm,
                const char* layer_name,
                float camera_x, float camera_y,
                uint32_t time_ms);
        JOY_API void joy_scene_tilemap_render_destroy(joy_tilemap_render_p r);


        JOY_API joy_scene_node_p joy_scene_node_create(void);
        JOY_API void joy_scene_node_destroy(joy_scene_node_p node);
        JOY_API void joy_scene_node_add_child(joy_scene_node_p parent, joy_scene_node_p child);
        JOY_API void joy_scene_node_remove_child(joy_scene_node_p parent, joy_scene_node_p child);
        JOY_API joy_scene_node_p joy_scene_node_get_parent(joy_scene_node_p node);
        JOY_API joy_scene_node_p joy_scene_node_get_first_child(joy_scene_node_p node);
        JOY_API joy_scene_node_p joy_scene_node_get_next_sibling(joy_scene_node_p node);
        JOY_API int joy_scene_node_get_child_count(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_position(joy_scene_node_p node, float x, float y);
        JOY_API joy_scene_node_get_position_result_t joy_scene_node_get_position(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_world_position(joy_scene_node_p node, float x, float y);
        JOY_API joy_scene_node_get_world_position_result_t joy_scene_node_get_world_position(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_rotation(joy_scene_node_p node, float radians);
        JOY_API float joy_scene_node_get_rotation(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_scale(joy_scene_node_p node, float scale_x, float scale_y);
        JOY_API joy_scene_node_get_scale_result_t joy_scene_node_get_scale(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_zorder(joy_scene_node_p node, int zorder);
        JOY_API int joy_scene_node_get_zorder(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_userdata(joy_scene_node_p node, joy_raw_p userdata);
        JOY_API joy_raw_p joy_scene_node_get_userdata(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_name(joy_scene_node_p node, const char* name);
        JOY_API const char* joy_scene_node_get_name(joy_scene_node_p node);
        JOY_API void joy_scene_node_set_tag(joy_scene_node_p node, const char* tag);
        JOY_API const char* joy_scene_node_get_tag(joy_scene_node_p node);
        JOY_API joy_scene_node_p joy_scene_find_node_by_name(joy_scene_node_p root, const char* name);
        JOY_API joy_scene_node_p joy_scene_find_node_by_name_deep(joy_scene_p scene, const char* name);
        JOY_API joy_scene_find_nodes_by_tag_result_t joy_scene_find_nodes_by_tag(
                joy_scene_node_p root, const char* tag);
        JOY_API joy_scene_find_nodes_by_tag_deep_result_t joy_scene_find_nodes_by_tag_deep(
                joy_scene_p scene, const char* tag);
        JOY_API void joy_scene_node_handle_event(joy_scene_node_p node, joy_const_raw_p e);
        JOY_API void joy_scene_node_update(joy_scene_node_p node, float delta_time);
        JOY_API void joy_scene_node_render(joy_scene_node_p node, joy_const_raw_p arg);
        JOY_API joy_scene_p joy_scene_create(const char* name);
        JOY_API void joy_scene_destroy(joy_scene_p scene);
        JOY_API void joy_scene_add_root_node(joy_scene_p scene, joy_scene_node_p root);
        JOY_API void joy_scene_remove_root_node(joy_scene_p scene, joy_scene_node_p root);
        JOY_API int joy_scene_get_root_count(joy_scene_p scene);
        JOY_API joy_scene_node_p joy_scene_get_root_at(joy_scene_p scene, int index);
        JOY_API void joy_scene_update(joy_scene_p scene, float delta_time);
        JOY_API void joy_scene_render(joy_scene_p scene, joy_const_raw_p arg);
        JOY_API void joy_scene_handle_event(joy_scene_p scene, joy_const_raw_p e);
        JOY_API void joy_scene_set_popup_node(joy_scene_p scene, joy_scene_node_p node);
        JOY_API joy_scene_node_p joy_scene_get_popup_node(joy_scene_p scene);
        JOY_API void joy_scene_set_userdata(joy_scene_p scene, joy_raw_p ud);
        JOY_API joy_raw_p joy_scene_get_userdata(joy_scene_p scene);
        JOY_API const char* joy_scene_get_name(joy_scene_p scene);
        JOY_API joy_scene_manager_p joy_scene_manager_create(void);
        JOY_API void joy_scene_manager_destroy(joy_scene_manager_p mgr);
        JOY_API void joy_scene_manager_push(joy_scene_manager_p mgr, joy_scene_p scene);
        JOY_API void joy_scene_manager_replace(joy_scene_manager_p mgr, joy_scene_p scene);
        JOY_API void joy_scene_manager_pop(joy_scene_manager_p mgr);
        JOY_API void joy_scene_manager_update(joy_scene_manager_p mgr, float delta_time);
        JOY_API void joy_scene_manager_render(joy_scene_manager_p mgr, joy_const_raw_p arg);
        JOY_API void joy_scene_manager_handle_event(joy_scene_manager_p mgr, joy_const_raw_p e);
        JOY_API joy_scene_p joy_scene_manager_get_current(joy_scene_manager_p mgr);
        JOY_API int joy_scene_manager_get_count(joy_scene_manager_p mgr);

#ifdef __cplusplus
}
#endif

#endif /* JOY_SCENE_IMPL_H */
