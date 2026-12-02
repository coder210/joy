# joy 绑定 API 覆盖率报告

> 自动生成，勿手改：由 `api/tools/gen_bindings.js` 从 `include/joy/{defs,api}.h` + `api/idl/joy.idl` 产出。
> 生成物（共享 thunk 与 cs 薄适配）覆盖 `status: on` 的 L0/L1，
> 以及按字段展开成标量序列的 L2 条目；
> 注册表同时携带参数 / 返回类型，供 lua / js / cs 三端 vm.c 共用；
> `modules/*/bindings/legacy/` 旧手写胶水已删除，IDL 驱动层是唯一入口。

## 总览

| 项 | 数量 |
|---|---|
| `joy.h` 中 `JOY_API` 声明 | 1179 |
| `joy.h` 中值类型 `typedef struct` | 64 |
| IDL 条目 | 1179 |
| 已开放（`status: on`） | 1159 |
| 借用句柄（`borrowed`，不注册析构） | 47（已开放 47） |
| 待人工确认 `owns` | 0 |
| 所有权待裁决（类型不匹配 / 缺 `owns`） | 0 |
| orphan（`joy.h` 中已消失） | 0 |

| 级别 | 含义 | 数量 |
|---|---|---|
| L0 | 纯标量 + const char*，可直接生成 | 293 |
| L1 | 不透明指针 → 句柄，需所有权测试 | 649 |
| L2 | 结构体按值 → P2-A 试点按字段展开成标量序列 | 93 |
| L3 | 复杂签名 → 必须手写 thunk，不自动生成 | 144 |
| X | 历史级别：早期有意排除，现已取消（不再产生） | 0 |

开放由 `joy.idl` 的 `status` 控制。`--enable` 只放行通过类型、所有权与
缓冲校验的条目，被跳过的原因会在命令输出和下面各节列出；**开放 ≠ 业务已调用**。

## 按域分布

| domain | L0 | L1 | L2 | L3 | X | 合计 |
|---|---|---|---|---|---|---|
| audio | 6 | 14 | 0 | 0 | 0 | 20 |
| codec | 0 | 33 | 0 | 0 | 0 | 33 |
| collision | 0 | 8 | 42 | 37 | 0 | 87 |
| core | 31 | 43 | 0 | 33 | 0 | 107 |
| math | 232 | 0 | 0 | 0 | 0 | 232 |
| net | 0 | 64 | 0 | 0 | 0 | 64 |
| r2d | 4 | 273 | 35 | 40 | 0 | 352 |
| r3d | 0 | 124 | 14 | 15 | 0 | 153 |
| scene | 1 | 90 | 2 | 15 | 0 | 108 |
| sys | 19 | 0 | 0 | 4 | 0 | 23 |

## 待办：返回句柄但缺 `owns`

这些函数返回 `*_p` / `void*`，却没推断出配对的析构函数。
`owns` 是**唯一无法自动发现**的语义，必须人工核对后填进 IDL。

（无）

## 待办：所有权待裁决（`owns` 不可信）

返回句柄但没有可通过硬校验的 `owns`：借用指针、dtor 参数不匹配，
或压根没有合规的单参数 dtor。`note` 列是逐条人工核对后的所有权裁决。
批量开放会跳过它们；`--check` 也禁止把这类条目设成 `on`，
否则 dtor 会把错误类型的指针交给析构函数，运行时才崩。

（无）

## L3 清单（必须手写 thunk）

| 函数 | 原因 | 位置 |
|---|---|---|
| `joy_core_utils_random_get_state` | 非不透明指针 / 输出参数：uint32_t* | include/joy/jdefs.h:170 |
| `joy_core_utils_random_set_state` | 非不透明指针 / 输出参数：uint32_t* | include/joy/jdefs.h:171 |
| `joy_core_lcg_random_get_state` | 非不透明指针 / 输出参数：uint64_t* | include/joy/jdefs.h:183 |
| `joy_scene_procmap_config_default` | 结构体指针参数 | include/joy/jdefs.h:239 |
| `joy_scene_procmap_generate_seed` | 结构体指针参数 | include/joy/jdefs.h:245 |
| `joy_scene_procmap_generate` | 结构体指针参数 | include/joy/jdefs.h:247 |
| `joy_scene_procmap_rasterize` | 数组参数 | include/joy/jdefs.h:249 |
| `joy_scene_procmap_bfs` | 数组参数 | include/joy/jdefs.h:252 |
| `joy_scene_procmap_sample_open_tiles` | 结构体指针参数 | include/joy/jdefs.h:255 |
| `joy_core_utils_strdup` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:20 |
| `joy_core_utils_get_current_time` | 非不透明指针 / 输出参数：uint64_t* | src/jcore.h:21 |
| `joy_core_utils_current_datetime` | 非 const char* 输出缓冲 | src/jcore.h:22 |
| `joy_core_utils_read_file` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:23 |
| `joy_core_utils_read_script` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:26 |
| `joy_core_utils_bit2short` | 非不透明指针 / 输出参数：uint8_t* | src/jcore.h:27 |
| `joy_core_utils_short2bit` | 非不透明指针 / 输出参数：uint8_t* | src/jcore.h:28 |
| `joy_core_utils_bit2int` | 非不透明指针 / 输出参数：uint8_t* | src/jcore.h:30 |
| `joy_core_utils_int2bit` | 非不透明指针 / 输出参数：uint8_t* | src/jcore.h:32 |
| `joy_core_utils_wait_delay` | 结构体指针参数 | src/jcore.h:33 |
| `joy_core_utils_md5x` | 非 const char* 输出缓冲 | src/jcore.h:34 |
| `joy_core_utils_des_crypt` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:35 |
| `joy_core_utils_des_decrypt` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:36 |
| `joy_core_utf8_decode` | 非不透明指针 / 输出参数：int32_t* | src/jcore.h:51 |
| `joy_core_utf8_next` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:61 |
| `joy_core_utf8_decode_all` | 非不透明指针 / 输出参数：int32_t* | src/jcore.h:73 |
| `joy_core_pack_int8` | 非 const char* 输出缓冲 | src/jcore.h:75 |
| `joy_core_pack_int16` | 非 const char* 输出缓冲 | src/jcore.h:76 |
| `joy_core_pack_int32` | 非 const char* 输出缓冲 | src/jcore.h:77 |
| `joy_core_pack_uint32` | 非 const char* 输出缓冲 | src/jcore.h:78 |
| `joy_core_pack_int64` | 非 const char* 输出缓冲 | src/jcore.h:79 |
| `joy_core_unpack_int8` | 非不透明指针 / 输出参数：int8_t* | src/jcore.h:80 |
| `joy_core_unpack_int16` | 非不透明指针 / 输出参数：int16_t* | src/jcore.h:81 |
| `joy_core_unpack_int32` | 非不透明指针 / 输出参数：int32_t* | src/jcore.h:82 |
| `joy_core_unpack_uint32` | 非不透明指针 / 输出参数：uint32_t* | src/jcore.h:83 |
| `joy_core_unpack_int64` | 非不透明指针 / 输出参数：int64_t* | src/jcore.h:84 |
| `joy_core_pack_string` | 非 const char* 输出缓冲 | src/jcore.h:85 |
| `joy_core_unpack_string` | 非 const char* 输出缓冲 | src/jcore.h:86 |
| `joy_core_get_mouse_pos` | 非不透明指针 / 输出参数：float* | src/jcore.h:105 |
| `joy_core_get_clipboard_text` | 非不透明指针 / 输出参数：size_t* | src/jcore.h:158 |
| `joy_sys_get_local_ips` | 数组参数 | src/jsys.h:20 |
| `joy_sys_accept` | 非 const char* 输出缓冲 | src/jsys.h:34 |
| `joy_sys_recv` | 非 const char* 输出缓冲 | src/jsys.h:36 |
| `joy_sys_recvfrom` | 非 const char* 输出缓冲 | src/jsys.h:37 |
| `joy_r2d_coordinates_from_window` | 结构体按值返回 | src/jr2d.h:38 |
| `joy_r2d_get_color` | 非不透明指针 / 输出参数：uint8_t* | src/jr2d.h:41 |
| `joy_r2d_get_logical_presentation` | 非不透明指针 / 输出参数：int* | src/jr2d.h:47 |
| `joy_r2d_get_size` | 非不透明指针 / 输出参数：int* | src/jr2d.h:48 |
| `joy_r2d_get_colorf` | 非不透明指针 / 输出参数：float* | src/jr2d.h:69 |
| `joy_r2d_draw_points` | 结构体指针参数 | src/jr2d.h:72 |
| `joy_r2d_get_clip_rect` | 结构体指针参数 | src/jr2d.h:80 |
| `joy_r2d_draw_lines` | 结构体指针参数 | src/jr2d.h:89 |
| `joy_r2d_shape_draw_polygon` | 结构体指针参数 | src/jr2d.h:91 |
| `joy_r2d_image_draw1` | 结构体指针参数 | src/jr2d.h:102 |
| `joy_r2d_image_draw_ex` | 结构体指针参数 | src/jr2d.h:103 |
| `joy_r2d_image_get_size` | 非不透明指针 / 输出参数：float* | src/jr2d.h:106 |
| `joy_r2d_image_update` | 结构体指针参数 | src/jr2d.h:113 |
| `joy_r2d_text_create` | 非不透明指针 / 输出参数：int* | src/jr2d.h:118 |
| `joy_r2d_text_update` | 非不透明指针 / 输出参数：int* | src/jr2d.h:120 |
| `joy_r2d_frect` | 结构体按值返回 | src/jr2d.h:135 |
| `joy_r2d_fpx` | 非不透明指针 / 输出参数：float* | src/jr2d.h:136 |
| `joy_r2d_image_draw1_f` | 结构体指针参数 | src/jr2d.h:143 |
| `joy_r2d_text_measurex` | 非不透明指针 / 输出参数：int* | src/jr2d.h:170 |
| `joy_r3d_mat44_to_float16` | 数组参数 | src/jr3d.h:31 |
| `joy_r3d_load_texture_png` | 非不透明指针 / 输出参数：int* | src/jr3d.h:76 |
| `joy_r3d_get_window_size` | 非不透明指针 / 输出参数：int* | src/jr3d.h:115 |
| `joy_r3d_world_to_screen` | 非不透明指针 / 输出参数：float* | src/jr3d.h:133 |
| `joy_r3d_get_logical_presentation` | 非不透明指针 / 输出参数：int* | src/jr3d.h:145 |
| `joy_r3d_window_to_logical` | 非不透明指针 / 输出参数：float* | src/jr3d.h:147 |
| `joy_r3d_logical_to_window` | 非不透明指针 / 输出参数：float* | src/jr3d.h:149 |
| `joy_r3d_draw_mesh_solid_basis` | 结构体指针参数 | src/jr3d.h:407 |
| `joy_r3d_draw_wire_basis` | 结构体指针参数 | src/jr3d.h:413 |
| `joy_r3d_set_light_block` | 结构体指针参数 | src/jr3d.h:432 |
| `joy_r3d_draw_mesh_lit` | 结构体指针参数 | src/jr3d.h:434 |
| `joy_r3d_draw_mesh_lit_color` | 结构体指针参数 | src/jr3d.h:435 |
| `joy_r3d_fov_ray_dist` | 结构体指针参数 | src/jr3d.h:448 |
| `joy_r3d_fov_compute_radii` | 结构体指针参数 | src/jr3d.h:452 |
| `joy_r3d_fov_draw` | 非不透明指针 / 输出参数：float* | src/jr3d.h:458 |
| `joy_r2d_fov_draw_2d` | 非不透明指针 / 输出参数：float* | src/jr2d.h:189 |
| `joy_collision_2d_get_ray_circle` | 结构体按值返回 | src/jcollision.h:24 |
| `joy_collision_2d_get_ray_rectangle` | 结构体按值返回 | src/jcollision.h:25 |
| `joy_collision_2d_get_ray_rectanglex` | 结构体按值返回 | src/jcollision.h:26 |
| `joy_collision_2d_get_ray_polygon` | 结构体按值返回 | src/jcollision.h:27 |
| `joy_collision_2d_check_lines` | 结构体指针参数 | src/jcollision.h:33 |
| `joy_collision_2d_check_polygons` | 结构体指针参数 | src/jcollision.h:37 |
| `joy_collision_2d_check_circle_polygon` | 结构体指针参数 | src/jcollision.h:40 |
| `joy_collision_2d_get_circles` | 结构体指针参数 | src/jcollision.h:42 |
| `joy_collision_2d_get_rectangles` | 结构体指针参数 | src/jcollision.h:43 |
| `joy_collision_2d_get_polygons` | 结构体指针参数 | src/jcollision.h:44 |
| `joy_collision_3d_get_ray_triangle` | 结构体按值返回 | src/jcollision.h:46 |
| `joy_collision_3d_get_ray_quad` | 结构体按值返回 | src/jcollision.h:47 |
| `joy_collision_3d_get_ray_sphere` | 结构体按值返回 | src/jcollision.h:48 |
| `joy_collision_3d_get_ray_box` | 结构体按值返回 | src/jcollision.h:49 |
| `joy_collision_2df_get_ray_circle` | 结构体按值返回 | src/jcollision.h:54 |
| `joy_collision_2df_get_ray_rectangle` | 结构体按值返回 | src/jcollision.h:56 |
| `joy_collision_2df_get_ray_rectanglex` | 结构体按值返回 | src/jcollision.h:58 |
| `joy_collision_2df_get_ray_polygon` | 结构体按值返回 | src/jcollision.h:60 |
| `joy_collision_2df_check_lines` | 结构体指针参数 | src/jcollision.h:68 |
| `joy_collision_2df_check_polygons` | 结构体指针参数 | src/jcollision.h:74 |
| `joy_collision_2df_check_circle_polygon` | 结构体指针参数 | src/jcollision.h:77 |
| `joy_collision_2df_get_circles` | 结构体指针参数 | src/jcollision.h:79 |
| `joy_collision_2df_get_rectangles` | 结构体指针参数 | src/jcollision.h:81 |
| `joy_collision_find_min_separation` | 结构体指针参数 | src/jcollision.h:84 |
| `joy_collision_2df_get_polygons` | 结构体指针参数 | src/jcollision.h:87 |
| `joy_collision_2df_swept_obb` | 非不透明指针 / 输出参数：joy_fp_t* | src/jcollision.h:111 |
| `joy_collision_tilemap_sweep_x` | 非不透明指针 / 输出参数：joy_fp_t* | src/jcollision.h:121 |
| `joy_collision_tilemap_sweep_y` | 非不透明指针 / 输出参数：joy_fp_t* | src/jcollision.h:123 |
| `joy_collision_3df_get_ray_triangle` | 结构体按值返回 | src/jcollision.h:126 |
| `joy_collision_3df_get_ray_quad` | 结构体按值返回 | src/jcollision.h:128 |
| `joy_collision_3df_get_ray_sphere` | 结构体按值返回 | src/jcollision.h:130 |
| `joy_collision_3df_get_ray_box` | 结构体按值返回 | src/jcollision.h:132 |
| `joy_collision_3df_get_ray_obb` | 结构体按值返回 | src/jcollision.h:135 |
| `joy_collision_gjk2d_init_polygon` | 结构体指针参数 | src/jcollision.h:150 |
| `joy_collision_gjk3df_init_mesh` | 结构体指针参数 | src/jcollision.h:162 |
| `joy_collision_gjk3d_init_mesh` | 结构体指针参数 | src/jcollision.h:175 |
| `joy_r2d_spine_instance_bounds` | 非不透明指针 / 输出参数：float* | src/jr2d.h:258 |
| `joy_r2d_label_create` | 非不透明指针 / 输出参数：int* | src/jr2d.h:290 |
| `joy_r2d_label_set_text` | 非不透明指针 / 输出参数：int* | src/jr2d.h:292 |
| `joy_r2d_button_get_position` | 结构体按值返回 | src/jr2d.h:298 |
| `joy_r2d_button_set_text` | 非不透明指针 / 输出参数：int* | src/jr2d.h:307 |
| `joy_r2d_combobox_set_text` | 非不透明指针 / 输出参数：int* | src/jr2d.h:357 |
| `joy_r2d_combobox_add_itemx` | 非不透明指针 / 输出参数：int* | src/jr2d.h:361 |
| `joy_r2d_layout_grid_create` | 非不透明指针 / 输出参数：float* | src/jr2d.h:378 |
| `joy_r2d_layout_grid_cell` | 非不透明指针 / 输出参数：float* | src/jr2d.h:384 |
| `joy_r2d_layout_grid_label` | 非不透明指针 / 输出参数：float* | src/jr2d.h:386 |
| `joy_r2d_layout_grid_button_row` | 非不透明指针 / 输出参数：char** | src/jr2d.h:391 |
| `joy_r2d_datagrid_addrow` | 非不透明指针 / 输出参数：char** | src/jr2d.h:413 |
| `joy_r2d_joystick_get_direction` | 结构体按值返回 | src/jr2d.h:464 |
| `joy_r2d_process_widget_event` | 非不透明指针 / 输出参数：void** | src/jr2d.h:531 |
| `joy_r2d_set_theme` | 结构体指针参数 | src/jr2d.h:561 |
| `joy_r2d_get_mouse` | 非不透明指针 / 输出参数：float* | src/jr2d.h:575 |
| `joy_r2d_text_measure` | 非不透明指针 / 输出参数：int* | src/jr2d.h:595 |
| `joy_r2d_checkbox` | 非不透明指针 / 输出参数：bool* | src/jr2d.h:612 |
| `joy_r2d_slider` | 非不透明指针 / 输出参数：float* | src/jr2d.h:614 |
| `joy_scene_tilemap_resolve_gid` | 结构体按值返回 | src/jscene.h:52 |
| `joy_scene_tilemap_get_tile_def_size` | 非不透明指针 / 输出参数：int* | src/jscene.h:54 |
| `joy_scene_tilemap_get_tile_uv` | 数组参数 | src/jscene.h:55 |
| `joy_scene_tilemap_render_create` | 未知类型需人工标注：joy_tilemap_path_remap_t | src/jscene.h:64 |
| `joy_scene_node_get_position` | 非不透明指针 / 输出参数：float* | src/jscene.h:93 |
| `joy_scene_node_get_world_position` | 非不透明指针 / 输出参数：float* | src/jscene.h:95 |
| `joy_scene_node_get_scale` | 非不透明指针 / 输出参数：float* | src/jscene.h:99 |
| `joy_scene_find_nodes_by_tag` | 非不透明指针 / 输出参数：joy_scene_node_p* | src/jscene.h:110 |
| `joy_scene_find_nodes_by_tag_deep` | 非不透明指针 / 输出参数：joy_scene_node_p* | src/jscene.h:111 |
| `joy_r2d_particle_cfg_default` | 结构体按值返回 | src/jr2d.h:263 |
| `joy_collision_box2d_destroy_joint` | 结构体指针参数 | src/jcollision.h:186 |

## `jmath.h`

`jmath.h` 是头文件内的 `JOY_INLINE` 值类型数学库，没有 `JOY_API` 声明，
因此不在上面的解析范围内，P1 需要单独的解析与「记录」映射。

| 项 | 数量（粗统计） |
|---|---|
| 行数 | 1757 |
| `JOY_INLINE` 函数 | 146 |
| `typedef struct` 值类型 | 10 |

## 三种常见操作

见 `api/README.md`。CI 用 `node api/tools/gen_bindings.js --check` 保证本文件与 IDL 同步。
