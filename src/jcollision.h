/******************************************************************************
 * src/jcollision.h —— collision 域声明头（jcollision.c 的配套头）
 * 职责：2D/3D 碰撞求交 / GJK / box2d / tilemap 扫掠的公开 API 声明。
 * 边界：纯标量数学（vec/mat/fp）在 include/joy/jmath.h，由 jmath_wrap.js
 *       生成的纯标量数学包装仍归 math 域；本文件只放几何求交类 API，归 collision 域。
 * 方向：本头是该域声明的归属地，由 include/joy/japi.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 joy.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef JOY_COLLISION_IMPL_H
#define JOY_COLLISION_IMPL_H

#include <joy/jtypes.h>

#ifdef __cplusplus
extern "C" {
#endif

        ///////////////////////////////////////////////////////////////////////
       ////////////////////////////  collision ///////////////////////////////
       ///////////////////////////////////////////////////////////////////////


        JOY_API joy_ray2d_collision_t joy_collision_2d_get_ray_circle(joy_ray2d_t ray, joy_circle_t circle);
        JOY_API joy_ray2d_collision_t joy_collision_2d_get_ray_rectangle(joy_ray2d_t ray, joy_rectangle_t rect);
        JOY_API joy_ray2d_collision_t joy_collision_2d_get_ray_rectanglex(joy_ray2d_t ray, joy_rectangle_t rect, joy_ft_t angle);
        JOY_API joy_ray2d_collision_t joy_collision_2d_get_ray_polygon(joy_ray2d_t ray,
                const joy_vec2_t* vertices, int num_vertices);
        JOY_API bool joy_collision_2d_check_point_rectangle(joy_vec2_t point, joy_rectangle_t rect);
        JOY_API bool joy_collision_2d_check_point_circle(joy_vec2_t point, joy_circle_t circle);
        JOY_API joy_ft_t joy_collision_2d_get_squared_distance_point_circle(joy_vec2_t point, joy_circle_t circle);
        JOY_API bool joy_collision_2d_check_point_triangle(joy_vec2_t point, joy_vec2_t p1, joy_vec2_t p2, joy_vec2_t p3);
        /* 结果结构体：相交标志 + 原 cp 出参摊平为标量；未相交时 cp_* 为 0 */
        typedef struct joy_collision_2d_check_lines_result {
                bool hit;
                joy_ft_t cp_x;
                joy_ft_t cp_y;
        } joy_collision_2d_check_lines_result_t;
        JOY_API joy_collision_2d_check_lines_result_t joy_collision_2d_check_lines(joy_vec2_t a1, joy_vec2_t b1, joy_vec2_t a2, joy_vec2_t b2);
        JOY_API bool joy_collision_2d_check_point_line(joy_vec2_t point, joy_vec2_t p1, joy_vec2_t p2, joy_ft_t threshold);
        JOY_API bool joy_collision_2d_check_circles(joy_circle_t a, joy_circle_t b);
        JOY_API bool joy_collision_2d_check_rectangles(joy_rectangle_t a, joy_rectangle_t b);
        JOY_API bool joy_collision_2d_check_polygons(const joy_vec2_t* a_vertices, int a_num,
                const joy_vec2_t* b_vertices, int b_num);
        JOY_API bool joy_collision_2d_check_circle_rectangle(joy_circle_t a, joy_rectangle_t b);
        JOY_API bool joy_collision_2d_check_circle_polygon(joy_circle_t a,
                const joy_vec2_t* b_vertices, int b_num);
        /* 结果结构体：原 contact 出参摊平为标量；count 为接触点个数（0/1），未接触时其余字段为 0 */
        typedef struct joy_collision_2d_get_circles_result {
                int count;
                joy_ft_t sp_x;
                joy_ft_t sp_y;
                joy_ft_t ep_x;
                joy_ft_t ep_y;
                joy_ft_t normal_x;
                joy_ft_t normal_y;
                joy_ft_t depth;
        } joy_collision_2d_get_circles_result_t;
        JOY_API joy_collision_2d_get_circles_result_t joy_collision_2d_get_circles(joy_circle_t a, joy_circle_t b);
        typedef struct joy_collision_2d_get_rectangles_result {
                int count;
                joy_ft_t sp_x;
                joy_ft_t sp_y;
                joy_ft_t ep_x;
                joy_ft_t ep_y;
                joy_ft_t normal_x;
                joy_ft_t normal_y;
                joy_ft_t depth;
        } joy_collision_2d_get_rectangles_result_t;
        JOY_API joy_collision_2d_get_rectangles_result_t joy_collision_2d_get_rectangles(joy_rectangle_t a, joy_ft_t a_angle, joy_rectangle_t b, joy_ft_t b_angle);
        typedef struct joy_collision_2d_get_polygons_result {
                int count;
                joy_ft_t sp_x;
                joy_ft_t sp_y;
                joy_ft_t ep_x;
                joy_ft_t ep_y;
                joy_ft_t normal_x;
                joy_ft_t normal_y;
                joy_ft_t depth;
        } joy_collision_2d_get_polygons_result_t;
        JOY_API joy_collision_2d_get_polygons_result_t joy_collision_2d_get_polygons(const joy_vec2_t* a_vertices, int a_num,
                const joy_vec2_t* b_vertices, int b_num);
        JOY_API joy_ray3d_collision_t joy_collision_3d_get_ray_triangle(joy_ray3d_t ray, joy_vec3_t p1, joy_vec3_t p2, joy_vec3_t p3);
        JOY_API joy_ray3d_collision_t joy_collision_3d_get_ray_quad(joy_ray3d_t ray, joy_vec3_t p1, joy_vec3_t p2, joy_vec3_t p3, joy_vec3_t p4);
        /* points 按 p1,p2,p3,p4 顺序传入；少于 4 点返回未命中结果。 */
        JOY_API joy_ray3d_collision_t joy_collision_3d_get_ray_quad_from_points(joy_ray3d_t ray, const joy_vec3_t* points, int point_count);
        JOY_API joy_ray3d_collision_t joy_collision_3d_get_ray_sphere(joy_ray3d_t ray, joy_sphere_t sphere);
        JOY_API joy_ray3d_collision_t joy_collision_3d_get_ray_box(joy_ray3d_t ray, joy_bounding_box_t box);
        JOY_API bool joy_collision_3d_check_spheres(joy_sphere_t a, joy_sphere_t b);
        JOY_API bool joy_collision_3d_check_boxes(joy_bounding_box_t a, joy_bounding_box_t b);
        JOY_API bool joy_collision_3d_check_box_sphere(joy_bounding_box_t a, joy_sphere_t b);

        JOY_API joy_ray2d_collisionf_t joy_collision_2df_get_ray_circle(joy_ray2df_t ray,
                joy_circlef_t circle);
        JOY_API joy_ray2d_collisionf_t joy_collision_2df_get_ray_rectangle(joy_ray2df_t ray,
                joy_rectanglef_t rect);
        JOY_API joy_ray2d_collisionf_t joy_collision_2df_get_ray_rectanglex(joy_ray2df_t ray,
                joy_rectanglef_t rect, joy_fp_t angle /* 旋转角, 单位: 度 */);
        JOY_API joy_ray2d_collisionf_t joy_collision_2df_get_ray_polygon(joy_ray2df_t ray,
                const joy_vec2f_t* vertices, int num_vertices);
        JOY_API bool joy_collision_2df_check_point_rectangle(joy_vec2f_t point,
                joy_rectanglef_t rect);
        JOY_API bool joy_collision_2df_check_point_circle(joy_vec2f_t point, joy_circlef_t circle);
        JOY_API joy_fp_t joy_collision_2df_get_squared_distance_point_circle(joy_vec2f_t point, joy_circlef_t circle);
        JOY_API bool joy_collision_2df_check_point_triangle(joy_vec2f_t point,
                joy_vec2f_t p1, joy_vec2f_t p2, joy_vec2f_t p3);
        /* 结果结构体：相交标志 + 原 cp 出参摊平为标量；未相交时 cp_* 为 0 */
        typedef struct joy_collision_2df_check_lines_result {
                bool hit;
                joy_fp_t cp_x;
                joy_fp_t cp_y;
        } joy_collision_2df_check_lines_result_t;
        JOY_API joy_collision_2df_check_lines_result_t joy_collision_2df_check_lines(joy_vec2f_t a1, joy_vec2f_t b1,
                joy_vec2f_t a2, joy_vec2f_t b2);
        JOY_API bool joy_collision_2df_check_point_line(joy_vec2f_t point,
                joy_vec2f_t p1, joy_vec2f_t p2, joy_fp_t threshold);
        JOY_API bool joy_collision_2df_check_circles(joy_circlef_t a, joy_circlef_t b);
        JOY_API bool joy_collision_2df_check_rectangles(joy_rectanglef_t a, joy_rectanglef_t b);
        JOY_API bool joy_collision_2df_check_polygons(const joy_vec2f_t* a_vertices, int a_num,
                const joy_vec2f_t* b_vertices, int b_num);
        JOY_API bool joy_collision_2df_check_circle_rectangle(joy_circlef_t a, joy_rectanglef_t b);
        JOY_API bool joy_collision_2df_check_circle_polygon(joy_circlef_t a,
                const joy_vec2f_t* b_vertices, int b_num);
        /* 结果结构体：原 contact 出参摊平为标量；count 为接触点个数（0/1），未接触时其余字段为 0 */
        typedef struct joy_collision_2df_get_circles_result {
                int count;
                joy_fp_t sp_x;
                joy_fp_t sp_y;
                joy_fp_t ep_x;
                joy_fp_t ep_y;
                joy_fp_t normal_x;
                joy_fp_t normal_y;
                joy_fp_t depth;
        } joy_collision_2df_get_circles_result_t;
        JOY_API joy_collision_2df_get_circles_result_t joy_collision_2df_get_circles(joy_circlef_t a, joy_circlef_t b);
        typedef struct joy_collision_2df_get_rectangles_result {
                int count;
                joy_fp_t sp_x;
                joy_fp_t sp_y;
                joy_fp_t ep_x;
                joy_fp_t ep_y;
                joy_fp_t normal_x;
                joy_fp_t normal_y;
                joy_fp_t depth;
        } joy_collision_2df_get_rectangles_result_t;
        JOY_API joy_collision_2df_get_rectangles_result_t joy_collision_2df_get_rectangles(joy_rectanglef_t a, joy_fp_t a_angle /* 度 */,
                joy_rectanglef_t b, joy_fp_t b_angle /* 度 */);
        /* 结果结构体：最小分离距离 + 原 axis/point 出参摊平为标量 */
        typedef struct joy_collision_find_min_separation_result {
                joy_fp_t separation;
                joy_fp_t axis_x;
                joy_fp_t axis_y;
                joy_fp_t point_x;
                joy_fp_t point_y;
        } joy_collision_find_min_separation_result_t;
        JOY_API joy_collision_find_min_separation_result_t joy_collision_find_min_separation(const joy_vec2f_t* a_vertices, int a_num,
                const joy_vec2f_t* b_vertices, int b_num);
        typedef struct joy_collision_2df_get_polygons_result {
                int count;
                joy_fp_t sp_x;
                joy_fp_t sp_y;
                joy_fp_t ep_x;
                joy_fp_t ep_y;
                joy_fp_t normal_x;
                joy_fp_t normal_y;
                joy_fp_t depth;
        } joy_collision_2df_get_polygons_result_t;
        JOY_API joy_collision_2df_get_polygons_result_t joy_collision_2df_get_polygons(const joy_vec2f_t* a_vertices, int a_num,
                const joy_vec2f_t* b_vertices, int b_num);

        /* OBB（旋转矩形）沿 (dx,dy) 平移的「扫掠体」-> 凸包顶点（世界坐标）。
         *
         * 注意输出一般是六边形而不是矩形：矩形斜向平移时，起点盒与终点盒的凸包
         * 有 6 个顶点；只有位移平行于矩形某条边时才退化为矩形（4 顶点）。
         *
         * center     : OBB 中心（起点位置；终点 = center + (dx,dy)）
         * axis       : 长轴单位向量（短轴取其逆时针 90°，无需三角函数）
         * half_long  : 沿长轴的半长
         * half_short : 沿短轴的半宽
         * dx, dy     : 本步位移
         * 结果 count: 实际写入 out_xy 的 joy_fp_t 个数（= 顶点数 * 2，4~16）
         *
         * 绕序：统一输出为「y 向下坐标系下的顺时针」，此时 vec2f_normal 给出外法线，
         * 与 joy_collision_find_min_separation 的约定一致 —— 绕序反了会让分离距离符号反转、
         * 判定结果完全相反。
         *
         * 典型用法：把 out_xy 按 (x,y) 成对读成 joy_polygonf_t，再交给 joy_collision_2df_check_polygons。 */
        /* out_xy 按 (x,y) 成对写入（调用方按 cap 分配），返回实际写入的 joy_fp_t 个数。 */
        JOY_API int joy_collision_2df_swept_obb(joy_vec2f_t center, joy_vec2f_t axis,
                joy_fp_t half_long, joy_fp_t half_short, joy_fp_t dx, joy_fp_t dy,
                joy_fp_t* out_xy, uint64_t cap);

        /* ---- 瓦片地图扫掠碰撞（定点数，帧同步确定）----
         * solid 是按行主序的布尔网格（solid[row * cols + col] != 0 表示不可通行），
         * solid_elems 是其元素总数；越界格一律视为墙。
         * px/py/vy 为 inout：作为值传入，更新值放入结果结构体。
         * joy_collision_tilemap_sweep_x: 沿 X 推进 dx（可负）；撞墙则把结果 px 贴到该格边界并置 hit=true。
         * joy_collision_tilemap_sweep_y: 沿 Y 推进 vy*tick（vy>0 下落、<0 上升）；撞到则把结果 py 贴到格边界、
         *                      并把结果 vy 清零，置 hit=true。 */
        typedef struct joy_collision_tilemap_sweep_x_result {
                bool hit;
                joy_fp_t px;
                joy_fp_t py;
        } joy_collision_tilemap_sweep_x_result_t;
        JOY_API joy_collision_tilemap_sweep_x_result_t joy_collision_tilemap_sweep_x(joy_fp_t px, joy_fp_t py, joy_fp_t dx, joy_fp_t w, joy_fp_t h,
                const bool* solid, int solid_elems, int cols);
        typedef struct joy_collision_tilemap_sweep_y_result {
                bool hit;
                joy_fp_t px;
                joy_fp_t py;
                joy_fp_t vy;
        } joy_collision_tilemap_sweep_y_result_t;
        JOY_API joy_collision_tilemap_sweep_y_result_t joy_collision_tilemap_sweep_y(joy_fp_t px, joy_fp_t py, joy_fp_t vy, joy_fp_t tick, joy_fp_t w, joy_fp_t h,
                const bool* solid, int solid_elems, int cols);

        JOY_API joy_ray3d_collisionf_t joy_collision_3df_get_ray_triangle(joy_ray3df_t ray,
                joy_vec3f_t p1, joy_vec3f_t p2, joy_vec3f_t p3);
        JOY_API joy_ray3d_collisionf_t joy_collision_3df_get_ray_quad(joy_ray3df_t ray,
                joy_vec3f_t p1, joy_vec3f_t p2, joy_vec3f_t p3, joy_vec3f_t p4);
        /* points 按 p1,p2,p3,p4 顺序传入；少于 4 点返回未命中结果。 */
        JOY_API joy_ray3d_collisionf_t joy_collision_3df_get_ray_quad_from_points(joy_ray3df_t ray, const joy_vec3f_t* points, int point_count);
        JOY_API joy_ray3d_collisionf_t joy_collision_3df_get_ray_sphere(joy_ray3df_t ray,
                joy_spheref_t sphere);
        JOY_API joy_ray3d_collisionf_t joy_collision_3df_get_ray_box(joy_ray3df_t ray,
                joy_bounding_boxf_t box);
        /* OBB(旋转盒)射线检测: position=中心, half_size=半边长, rotation=欧拉角(弧度) */
        JOY_API joy_ray3d_collisionf_t joy_collision_3df_get_ray_obb(joy_ray3df_t ray,
                joy_vec3f_t position, joy_vec3f_t half_size, joy_vec3f_t rotation);
        JOY_API bool joy_collision_3df_check_spheres(joy_spheref_t a, joy_spheref_t b);
        JOY_API bool joy_collision_3df_check_boxes(joy_bounding_boxf_t a,
                joy_bounding_boxf_t b);
        JOY_API bool joy_collision_3df_check_box_sphere(joy_bounding_boxf_t a,
                joy_spheref_t b);


        /* 主碰撞检测: GJK + EPA, 返回是否碰撞, contact填充法线和深度 */
        JOY_API bool joy_collision_gjk2d_collide(joy_gjk2d_collider_p c1, joy_gjk2d_collider_p c2,
                joy_vec2f_t init_dir, joy_gjk2d_contact_p contact);
        JOY_API joy_gjk2d_collider_p joy_collision_gjk2d_init_circle(joy_vec2f_t pos, joy_fp_t radius);
        JOY_API joy_gjk2d_collider_p joy_collision_gjk2d_init_box(joy_vec2f_t pos, joy_vec2f_t half_size);
        JOY_API joy_gjk2d_collider_p joy_collision_gjk2d_init_capsule(joy_vec2f_t pos, joy_vec2f_t axis, joy_fp_t height, joy_fp_t radius);
        JOY_API joy_gjk2d_collider_p joy_collision_gjk2d_init_polygon(const joy_vec2f_t* vertices, int num);
        JOY_API joy_gjk2d_collider_p joy_collision_gjk2d_init_pie(joy_vec2f_t pos, joy_fp_t radius, joy_fp_t sweep);
        JOY_API void joy_collision_gjk2d_collider_destroy(joy_gjk2d_collider_p c);
        JOY_API bool joy_collision_gjk3df_collide(joy_gjk3df_collider_p c1, joy_gjk3df_collider_p c2,
                joy_vec3f_t init_dir, joy_gjk3df_contact_p contact);
        /* 快捷初始化函数(仅设置参数,无内存分配) */
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_sphere(joy_vec3f_t pos, joy_fp_t radius);
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_box(joy_vec3f_t pos, joy_vec3f_t half_size);
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_obb(joy_vec3f_t pos, joy_vec3f_t half_size, joy_vec3f_t rotation);
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_capsule(joy_vec3f_t pos, joy_fp_t radius, joy_fp_t height, joy_vec3f_t axis);
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_cylinder(joy_vec3f_t pos, joy_fp_t radius, joy_fp_t height);
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_cone(joy_vec3f_t pos, joy_fp_t radius, joy_fp_t height);
        JOY_API joy_gjk3df_collider_p joy_collision_gjk3df_init_mesh(const joy_vec3f_t* vertices, int num);
        JOY_API void joy_collision_gjk3df_collider_destroy(joy_gjk3df_collider_p c);
        /* 组合查询: 内部创建/销毁碰撞体, 一次调用返回命中 + 接触法线/深度。
         * 供脚本绑定使用: 避免脚本层手工持有 collider 句柄与 contact 出参。
         * 未命中时 normal/depth 为 0。 */
        typedef struct joy_collision_gjk3df_box_box_result {
                bool hit;
                joy_vec3f_t normal;
                joy_fp_t depth;
        } joy_collision_gjk3df_box_box_result_t;
        JOY_API joy_collision_gjk3df_box_box_result_t joy_collision_gjk3df_box_box(
                joy_vec3f_t a_pos, joy_vec3f_t a_half_size,
                joy_vec3f_t b_pos, joy_vec3f_t b_half_size,
                joy_vec3f_t init_dir);
        /* vertices 按 num 个点传入(凸包); 未命中时 normal/depth 为 0。 */
        typedef struct joy_collision_gjk3df_mesh_box_result {
                bool hit;
                joy_vec3f_t normal;
                joy_fp_t depth;
        } joy_collision_gjk3df_mesh_box_result_t;
        JOY_API joy_collision_gjk3df_mesh_box_result_t joy_collision_gjk3df_mesh_box(
                const joy_vec3f_t* vertices, int num,
                joy_vec3f_t b_pos, joy_vec3f_t b_half_size,
                joy_vec3f_t init_dir);

        /* ============ GJK 3D 浮点版 (joy_ft_t/joy_vec3_t) ============ */
        /* 主碰撞检测: GJK + EPA, 返回是否碰撞, contact填充法线和深度 */
        JOY_API bool joy_collision_gjk3d_collide(joy_gjk3d_collider_p c1, joy_gjk3d_collider_p c2,
                joy_vec3_t init_dir, joy_gjk3d_contact_p contact);
        /* 快捷初始化函数(仅设置参数,无内存分配) */
        JOY_API joy_gjk3d_collider_p joy_collision_gjk3d_init_sphere(joy_vec3_t pos, joy_ft_t radius);
        JOY_API joy_gjk3d_collider_p joy_collision_gjk3d_init_box(joy_vec3_t pos, joy_vec3_t half_size);
        JOY_API joy_gjk3d_collider_p joy_collision_gjk3d_init_capsule(joy_vec3_t pos, joy_ft_t radius, joy_ft_t height, joy_vec3_t axis);
        JOY_API joy_gjk3d_collider_p joy_collision_gjk3d_init_cylinder(joy_vec3_t pos, joy_ft_t radius, joy_ft_t height);
        JOY_API joy_gjk3d_collider_p joy_collision_gjk3d_init_cone(joy_vec3_t pos, joy_ft_t radius, joy_ft_t height);
        JOY_API joy_gjk3d_collider_p joy_collision_gjk3d_init_mesh(const joy_vec3_t* vertices, int num);
        JOY_API void joy_collision_gjk3d_collider_destroy(joy_gjk3d_collider_p c);

        /* ==================== box2d ==================== */
        JOY_API joy_box2d_world_p joy_collision_box2d_create_world(joy_vec2f_t gravity, int iterations);
        JOY_API void joy_collision_box2d_clear_world(joy_box2d_world_p world);
        JOY_API void joy_collision_box2d_destroy_world(joy_box2d_world_p world);
        JOY_API void joy_collision_box2d_step(joy_box2d_world_p world, joy_fp_t dt);
        JOY_API joy_box2d_body_p joy_collision_box2d_create_body(joy_box2d_world_p world, joy_fp_t mass, joy_fp_t bx, joy_fp_t by);
        JOY_API void joy_collision_box2d_destroy_body(joy_box2d_world_p world, int id);
        JOY_API joy_box2d_joint_p joy_collision_box2d_create_joint(joy_box2d_world_p world, int id1, int id2, joy_vec2f_t anchor);
        JOY_API void joy_collision_box2d_destroy_joint(joy_box2d_world_p world, joy_box2d_joint_p joint);
#ifdef __cplusplus
}
#endif

#endif /* JOY_COLLISION_IMPL_H */
