/* ============================================================
 * 自动生成，勿手改：node api/tools/gen_bindings.js --emit
 * 出参 API 的 bundle 结构：thunk 填充后以 joy 句柄返回，适配层按字段读取。
 * ============================================================ */
#ifndef JOY_OUT_TYPES_H
#define JOY_OUT_TYPES_H
#include <joy/joy.h>

typedef struct joy_out_joy_core_utils_random_get_state_t {
        int ret;
        uint32_t* o1;
        int32_t n1;
        int o3;
} joy_out_joy_core_utils_random_get_state_t;

typedef struct joy_out_joy_scene_procmap_rasterize_t {
        int ret;
        int* o1;
        int32_t n1;
} joy_out_joy_scene_procmap_rasterize_t;

typedef struct joy_out_joy_scene_procmap_sample_open_tiles_t {
        int ret;
        int* o5;
        int32_t n5;
} joy_out_joy_scene_procmap_sample_open_tiles_t;

typedef struct joy_out_joy_core_utils_strdup_t {
        char* ret;
        int32_t ret_len;
        uint64_t o1;
} joy_out_joy_core_utils_strdup_t;

typedef struct joy_out_joy_core_utils_get_current_time_t {
        joy_core_utils_get_current_time_result_t ret;
} joy_out_joy_core_utils_get_current_time_t;

typedef struct joy_out_joy_core_utils_current_datetime_t {
        char* o1;
        int32_t n1;
} joy_out_joy_core_utils_current_datetime_t;

typedef struct joy_out_joy_core_utils_read_file_t {
        char* ret;
        int32_t ret_len;
        uint64_t o1;
} joy_out_joy_core_utils_read_file_t;

typedef struct joy_out_joy_core_utils_read_script_t {
        char* ret;
        int32_t ret_len;
        uint64_t o1;
} joy_out_joy_core_utils_read_script_t;

typedef struct joy_out_joy_core_utils_short2bit_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_utils_short2bit_t;

typedef struct joy_out_joy_core_utils_int2bit_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_utils_int2bit_t;

typedef struct joy_out_joy_core_utils_wait_delay_t {
        joy_core_utils_wait_delay_result_t ret;
} joy_out_joy_core_utils_wait_delay_t;

typedef struct joy_out_joy_core_utils_md5x_t {
        int ret;
        char* o2;
        int32_t n2;
} joy_out_joy_core_utils_md5x_t;

typedef struct joy_out_joy_core_utils_des_crypt_t {
        char* ret;
        int32_t ret_len;
        uint64_t o3;
} joy_out_joy_core_utils_des_crypt_t;

typedef struct joy_out_joy_core_utils_des_decrypt_t {
        char* ret;
        int32_t ret_len;
        uint64_t o3;
} joy_out_joy_core_utils_des_decrypt_t;

typedef struct joy_out_joy_core_utf8_decode_t {
        joy_core_utf8_decode_result_t ret;
} joy_out_joy_core_utf8_decode_t;

typedef struct joy_out_joy_core_utf8_next_t {
        joy_core_utf8_next_result_t ret;
} joy_out_joy_core_utf8_next_t;

typedef struct joy_out_joy_core_utf8_decode_all_t {
        uint64_t ret;
        int32_t* o1;
        int32_t n1;
} joy_out_joy_core_utf8_decode_all_t;

typedef struct joy_out_joy_core_pack_int8_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_pack_int8_t;

typedef struct joy_out_joy_core_pack_int16_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_pack_int16_t;

typedef struct joy_out_joy_core_pack_int32_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_pack_int32_t;

typedef struct joy_out_joy_core_pack_uint32_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_pack_uint32_t;

typedef struct joy_out_joy_core_pack_int64_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_pack_int64_t;

typedef struct joy_out_joy_core_unpack_int8_t {
        joy_core_unpack_int8_result_t ret;
} joy_out_joy_core_unpack_int8_t;

typedef struct joy_out_joy_core_unpack_int16_t {
        joy_core_unpack_int16_result_t ret;
} joy_out_joy_core_unpack_int16_t;

typedef struct joy_out_joy_core_unpack_int32_t {
        joy_core_unpack_int32_result_t ret;
} joy_out_joy_core_unpack_int32_t;

typedef struct joy_out_joy_core_unpack_uint32_t {
        joy_core_unpack_uint32_result_t ret;
} joy_out_joy_core_unpack_uint32_t;

typedef struct joy_out_joy_core_unpack_int64_t {
        joy_core_unpack_int64_result_t ret;
} joy_out_joy_core_unpack_int64_t;

typedef struct joy_out_joy_core_pack_string_t {
        int ret;
        char* o0;
        int32_t n0;
} joy_out_joy_core_pack_string_t;

typedef struct joy_out_joy_core_unpack_string_t {
        int ret;
        char* o1;
        int32_t n1;
} joy_out_joy_core_unpack_string_t;

typedef struct joy_out_joy_core_get_mouse_pos_t {
        joy_core_get_mouse_pos_result_t ret;
} joy_out_joy_core_get_mouse_pos_t;

typedef struct joy_out_joy_core_get_clipboard_text_t {
        char* ret;
        int32_t ret_len;
        uint64_t o0;
} joy_out_joy_core_get_clipboard_text_t;

typedef struct joy_out_joy_sys_accept_t {
        int64_t ret;
        char* o1;
        int32_t n1;
        int o3;
} joy_out_joy_sys_accept_t;

typedef struct joy_out_joy_sys_recv_t {
        int ret;
        char* o1;
        int32_t n1;
} joy_out_joy_sys_recv_t;

typedef struct joy_out_joy_sys_recvfrom_t {
        int ret;
        char* o1;
        int32_t n1;
        char* o3;
        int32_t n3;
        int o5;
} joy_out_joy_sys_recvfrom_t;

typedef struct joy_out_joy_r2d_coordinates_from_window_t {
        joy_vec2_t ret;
} joy_out_joy_r2d_coordinates_from_window_t;

typedef struct joy_out_joy_r2d_get_color_t {
        joy_r2d_get_color_result_t ret;
} joy_out_joy_r2d_get_color_t;

typedef struct joy_out_joy_r2d_get_logical_presentation_t {
        joy_r2d_get_logical_presentation_result_t ret;
} joy_out_joy_r2d_get_logical_presentation_t;

typedef struct joy_out_joy_r2d_get_size_t {
        joy_r2d_get_size_result_t ret;
} joy_out_joy_r2d_get_size_t;

typedef struct joy_out_joy_r2d_get_colorf_t {
        joy_r2d_get_colorf_result_t ret;
} joy_out_joy_r2d_get_colorf_t;

typedef struct joy_out_joy_r2d_get_clip_rect_t {
        joy_r2d_get_clip_rect_result_t ret;
} joy_out_joy_r2d_get_clip_rect_t;

typedef struct joy_out_joy_r2d_image_get_size_t {
        joy_r2d_image_get_size_result_t ret;
} joy_out_joy_r2d_image_get_size_t;

typedef struct joy_out_joy_r2d_frect_t {
        joy_rect_t ret;
} joy_out_joy_r2d_frect_t;

typedef struct joy_out_joy_r2d_fpx_t {
        joy_r2d_fpx_result_t ret;
} joy_out_joy_r2d_fpx_t;

typedef struct joy_out_joy_r2d_text_measurex_t {
        joy_r2d_text_measurex_result_t ret;
} joy_out_joy_r2d_text_measurex_t;

typedef struct joy_out_joy_r3d_mat44_to_float16_t {
        int ret;
        float* o1;
        int32_t n1;
} joy_out_joy_r3d_mat44_to_float16_t;

typedef struct joy_out_joy_r3d_load_texture_png_t {
        joy_r3d_load_texture_png_result_t ret;
} joy_out_joy_r3d_load_texture_png_t;

typedef struct joy_out_joy_r3d_get_window_size_t {
        joy_r3d_get_window_size_result_t ret;
} joy_out_joy_r3d_get_window_size_t;

typedef struct joy_out_joy_r3d_world_to_screen_t {
        joy_r3d_world_to_screen_result_t ret;
} joy_out_joy_r3d_world_to_screen_t;

typedef struct joy_out_joy_r3d_get_logical_presentation_t {
        joy_r3d_get_logical_presentation_result_t ret;
} joy_out_joy_r3d_get_logical_presentation_t;

typedef struct joy_out_joy_r3d_window_to_logical_t {
        joy_r3d_window_to_logical_result_t ret;
} joy_out_joy_r3d_window_to_logical_t;

typedef struct joy_out_joy_r3d_logical_to_window_t {
        joy_r3d_logical_to_window_result_t ret;
} joy_out_joy_r3d_logical_to_window_t;

typedef struct joy_out_joy_r3d_fov_compute_radii_t {
        int ret;
        float* o8;
        int32_t n8;
} joy_out_joy_r3d_fov_compute_radii_t;

typedef struct joy_out_joy_collision_2d_get_ray_circle_t {
        joy_ray2d_collision_t ret;
} joy_out_joy_collision_2d_get_ray_circle_t;

typedef struct joy_out_joy_collision_2d_get_ray_rectangle_t {
        joy_ray2d_collision_t ret;
} joy_out_joy_collision_2d_get_ray_rectangle_t;

typedef struct joy_out_joy_collision_2d_get_ray_rectanglex_t {
        joy_ray2d_collision_t ret;
} joy_out_joy_collision_2d_get_ray_rectanglex_t;

typedef struct joy_out_joy_collision_2d_get_ray_polygon_t {
        joy_ray2d_collision_t ret;
} joy_out_joy_collision_2d_get_ray_polygon_t;

typedef struct joy_out_joy_collision_2d_check_lines_t {
        joy_collision_2d_check_lines_result_t ret;
} joy_out_joy_collision_2d_check_lines_t;

typedef struct joy_out_joy_collision_2d_get_circles_t {
        joy_collision_2d_get_circles_result_t ret;
} joy_out_joy_collision_2d_get_circles_t;

typedef struct joy_out_joy_collision_2d_get_rectangles_t {
        joy_collision_2d_get_rectangles_result_t ret;
} joy_out_joy_collision_2d_get_rectangles_t;

typedef struct joy_out_joy_collision_2d_get_polygons_t {
        joy_collision_2d_get_polygons_result_t ret;
} joy_out_joy_collision_2d_get_polygons_t;

typedef struct joy_out_joy_collision_3d_get_ray_triangle_t {
        joy_ray3d_collision_t ret;
} joy_out_joy_collision_3d_get_ray_triangle_t;

typedef struct joy_out_joy_collision_3d_get_ray_quad_t {
        joy_ray3d_collision_t ret;
} joy_out_joy_collision_3d_get_ray_quad_t;

typedef struct joy_out_joy_collision_3d_get_ray_sphere_t {
        joy_ray3d_collision_t ret;
} joy_out_joy_collision_3d_get_ray_sphere_t;

typedef struct joy_out_joy_collision_3d_get_ray_box_t {
        joy_ray3d_collision_t ret;
} joy_out_joy_collision_3d_get_ray_box_t;

typedef struct joy_out_joy_collision_2df_get_ray_circle_t {
        joy_ray2d_collisionf_t ret;
} joy_out_joy_collision_2df_get_ray_circle_t;

typedef struct joy_out_joy_collision_2df_get_ray_rectangle_t {
        joy_ray2d_collisionf_t ret;
} joy_out_joy_collision_2df_get_ray_rectangle_t;

typedef struct joy_out_joy_collision_2df_get_ray_rectanglex_t {
        joy_ray2d_collisionf_t ret;
} joy_out_joy_collision_2df_get_ray_rectanglex_t;

typedef struct joy_out_joy_collision_2df_get_ray_polygon_t {
        joy_ray2d_collisionf_t ret;
} joy_out_joy_collision_2df_get_ray_polygon_t;

typedef struct joy_out_joy_collision_2df_check_lines_t {
        joy_collision_2df_check_lines_result_t ret;
} joy_out_joy_collision_2df_check_lines_t;

typedef struct joy_out_joy_collision_2df_get_circles_t {
        joy_collision_2df_get_circles_result_t ret;
} joy_out_joy_collision_2df_get_circles_t;

typedef struct joy_out_joy_collision_2df_get_rectangles_t {
        joy_collision_2df_get_rectangles_result_t ret;
} joy_out_joy_collision_2df_get_rectangles_t;

typedef struct joy_out_joy_collision_find_min_separation_t {
        joy_collision_find_min_separation_result_t ret;
} joy_out_joy_collision_find_min_separation_t;

typedef struct joy_out_joy_collision_2df_get_polygons_t {
        joy_collision_2df_get_polygons_result_t ret;
} joy_out_joy_collision_2df_get_polygons_t;

typedef struct joy_out_joy_collision_2df_swept_obb_t {
        int ret;
        joy_fp_t* o6;
        int32_t n6;
} joy_out_joy_collision_2df_swept_obb_t;

typedef struct joy_out_joy_collision_tilemap_sweep_x_t {
        joy_collision_tilemap_sweep_x_result_t ret;
} joy_out_joy_collision_tilemap_sweep_x_t;

typedef struct joy_out_joy_collision_tilemap_sweep_y_t {
        joy_collision_tilemap_sweep_y_result_t ret;
} joy_out_joy_collision_tilemap_sweep_y_t;

typedef struct joy_out_joy_collision_3df_get_ray_triangle_t {
        joy_ray3d_collisionf_t ret;
} joy_out_joy_collision_3df_get_ray_triangle_t;

typedef struct joy_out_joy_collision_3df_get_ray_quad_t {
        joy_ray3d_collisionf_t ret;
} joy_out_joy_collision_3df_get_ray_quad_t;

typedef struct joy_out_joy_collision_3df_get_ray_sphere_t {
        joy_ray3d_collisionf_t ret;
} joy_out_joy_collision_3df_get_ray_sphere_t;

typedef struct joy_out_joy_collision_3df_get_ray_box_t {
        joy_ray3d_collisionf_t ret;
} joy_out_joy_collision_3df_get_ray_box_t;

typedef struct joy_out_joy_collision_3df_get_ray_obb_t {
        joy_ray3d_collisionf_t ret;
} joy_out_joy_collision_3df_get_ray_obb_t;

typedef struct joy_out_joy_r2d_spine_instance_bounds_t {
        joy_r2d_spine_instance_bounds_result_t ret;
} joy_out_joy_r2d_spine_instance_bounds_t;

typedef struct joy_out_joy_r2d_button_get_position_t {
        joy_vec2_t ret;
} joy_out_joy_r2d_button_get_position_t;

typedef struct joy_out_joy_r2d_layout_grid_cell_t {
        joy_r2d_layout_grid_cell_result_t ret;
} joy_out_joy_r2d_layout_grid_cell_t;

typedef struct joy_out_joy_r2d_layout_grid_label_t {
        joy_r2d_layout_grid_label_result_t ret;
} joy_out_joy_r2d_layout_grid_label_t;

typedef struct joy_out_joy_r2d_layout_grid_button_row_t {
        int ret;
        uint64_t* o4;
        int32_t n4;
} joy_out_joy_r2d_layout_grid_button_row_t;

typedef struct joy_out_joy_r2d_joystick_get_direction_t {
        joy_vec2_t ret;
} joy_out_joy_r2d_joystick_get_direction_t;

typedef struct joy_out_joy_r2d_get_mouse_t {
        joy_r2d_get_mouse_result_t ret;
} joy_out_joy_r2d_get_mouse_t;

typedef struct joy_out_joy_r2d_text_measure_t {
        joy_r2d_text_measure_result_t ret;
} joy_out_joy_r2d_text_measure_t;

typedef struct joy_out_joy_r2d_checkbox_t {
        joy_r2d_checkbox_result_t ret;
} joy_out_joy_r2d_checkbox_t;

typedef struct joy_out_joy_r2d_slider_t {
        joy_r2d_slider_result_t ret;
} joy_out_joy_r2d_slider_t;

typedef struct joy_out_joy_scene_tilemap_resolve_gid_t {
        uint64_t ret_handle;
        int o2;
        bool o3;
        int o4;
} joy_out_joy_scene_tilemap_resolve_gid_t;

typedef struct joy_out_joy_scene_tilemap_get_tile_def_size_t {
        joy_scene_tilemap_get_tile_def_size_result_t ret;
} joy_out_joy_scene_tilemap_get_tile_def_size_t;

typedef struct joy_out_joy_scene_tilemap_get_tile_uv_t {
        int ret;
        float* o3;
        int32_t n3;
} joy_out_joy_scene_tilemap_get_tile_uv_t;

typedef struct joy_out_joy_scene_node_get_position_t {
        joy_scene_node_get_position_result_t ret;
} joy_out_joy_scene_node_get_position_t;

typedef struct joy_out_joy_scene_node_get_world_position_t {
        joy_scene_node_get_world_position_result_t ret;
} joy_out_joy_scene_node_get_world_position_t;

typedef struct joy_out_joy_scene_node_get_scale_t {
        joy_scene_node_get_scale_result_t ret;
} joy_out_joy_scene_node_get_scale_t;

typedef struct joy_out_joy_scene_find_nodes_by_tag_t {
        int ret;
        uint64_t* o2;
        int32_t n2;
} joy_out_joy_scene_find_nodes_by_tag_t;

typedef struct joy_out_joy_scene_find_nodes_by_tag_deep_t {
        int ret;
        uint64_t* o2;
        int32_t n2;
} joy_out_joy_scene_find_nodes_by_tag_deep_t;

typedef struct joy_out_joy_r2d_particle_cfg_default_t {
        joy_particle_cfg_t ret;
} joy_out_joy_r2d_particle_cfg_default_t;

typedef struct joy_out_joy_net_netmessage_copy_data_t {
        int ret;
        char* o1;
        int32_t n1;
} joy_out_joy_net_netmessage_copy_data_t;

typedef struct joy_out_joy_sys_get_local_ip_t {
        int ret;
        char* o1;
        int32_t n1;
} joy_out_joy_sys_get_local_ip_t;

typedef struct joy_out_joy_collision_3d_get_ray_quad_from_points_t {
        joy_ray3d_collision_t ret;
} joy_out_joy_collision_3d_get_ray_quad_from_points_t;

typedef struct joy_out_joy_collision_3df_get_ray_quad_from_points_t {
        joy_ray3d_collisionf_t ret;
} joy_out_joy_collision_3df_get_ray_quad_from_points_t;

typedef struct joy_out_joy_scene_tilemap_object_layer_get_t {
        joy_scene_tilemap_object_layer_get_result_t ret;
} joy_out_joy_scene_tilemap_object_layer_get_t;

typedef struct joy_out_joy_collision_gjk3df_box_box_t {
        joy_collision_gjk3df_box_box_result_t ret;
} joy_out_joy_collision_gjk3df_box_box_t;

typedef struct joy_out_joy_collision_gjk3df_mesh_box_t {
        joy_collision_gjk3df_mesh_box_result_t ret;
} joy_out_joy_collision_gjk3df_mesh_box_t;

#endif /* JOY_OUT_TYPES_H */