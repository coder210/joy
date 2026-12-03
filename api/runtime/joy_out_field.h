/* ============================================================
 * 出参 bundle 的字段读取接口。
 *
 * 出参 / 多值返回的 API 在 joy_value 层只能把整包结果以句柄返回。
 * Lua / JS 适配层用这里的接口按字段名取值，脚本侧就能写
 * `local r = Joy.Api.Bindings.XxxGetSize(h); print(r.w, r.h)`。
 *
 * 只暴露标量与字节缓冲字段：句柄数组等复合形态仍由宿主代码处理。
 * ============================================================ */
#ifndef JOY_API_OUT_FIELD_H
#define JOY_API_OUT_FIELD_H

#include <stdint.h>
#include "joy_value.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef enum joy_out_field_kind {
        JOY_OUT_FIELD_NONE = 0,
        JOY_OUT_FIELD_VALUE = 1,   /* 标量 / 字符串：value 有效 */
        JOY_OUT_FIELD_BYTES = 2    /* 字节缓冲：bytes/len 有效 */
} joy_out_field_kind;

typedef struct joy_out_field {
        const char*         name;
        joy_out_field_kind  kind;
        joy_value_t         value;
        const void*         bytes;
        int                 len;
} joy_out_field_t;

/* 句柄对应的 bundle 可读字段数；非 bundle 句柄返回 0。 */
int joy_api_out_field_count(uint64_t handle);

/* 取第 index 个字段；越界或句柄不是 bundle 时返回 0。 */
int joy_api_out_field_get(uint64_t handle, int index, joy_out_field_t* out);

#ifdef __cplusplus
}
#endif
#endif /* JOY_API_OUT_FIELD_H */
