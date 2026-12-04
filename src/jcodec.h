/******************************************************************************
 * src/jcodec.h —— codec 域声明头（jcodec.c 的配套头）
 * 职责：msgpack 打包 / 解包封装（序列化编解码）
 * 方向：本头是该域声明的归属地，由 include/joy/japi.h 聚合包含；
 *       本头只依赖基础类型头，不再 include 聚合门面 joy.h，避免循环包含。
 * 生成链：本头是 gen_bindings.js 的 DECL_SOURCES 之一，改动声明后必须跑 --scan。
 ******************************************************************************/
#ifndef JOY_CODEC_IMPL_H
#define JOY_CODEC_IMPL_H

#include <joy/jtypes.h>

#ifdef __cplusplus
extern "C" {
#endif

        /* ---- 库自建 packer：内部持有输出缓冲，脚本侧只见强句柄 ---- */
        JOY_API joy_msgpack_packer_p joy_codec_msgpack_packer_create(void);
        JOY_API void joy_codec_msgpack_packer_destroy(joy_msgpack_packer_p pk);
        JOY_API uint64_t joy_codec_msgpack_packer_size(joy_msgpack_packer_p pk);
        JOY_API uint8_t joy_codec_msgpack_packer_byte_at(joy_msgpack_packer_p pk, uint64_t index);

        JOY_API int joy_codec_msgpack_pack_nil(joy_msgpack_packer_p pk);
        JOY_API int joy_codec_msgpack_pack_bool(joy_msgpack_packer_p pk, int value);
        JOY_API int joy_codec_msgpack_pack_int(joy_msgpack_packer_p pk, int d);
        JOY_API int joy_codec_msgpack_pack_int64(joy_msgpack_packer_p pk, int64_t d);
        JOY_API int joy_codec_msgpack_pack_uint64(joy_msgpack_packer_p pk, uint64_t d);
        JOY_API int joy_codec_msgpack_pack_array(joy_msgpack_packer_p pk, uint64_t n);
        JOY_API int joy_codec_msgpack_pack_str(joy_msgpack_packer_p pk, uint64_t l);
        JOY_API int joy_codec_msgpack_pack_str_body(joy_msgpack_packer_p pk, const char* b, uint64_t l);
        JOY_API int joy_codec_msgpack_pack_bin(joy_msgpack_packer_p pk, uint64_t l);
        JOY_API int joy_codec_msgpack_pack_bin_body(joy_msgpack_packer_p pk, const char* b, uint64_t l);
        JOY_API int joy_codec_msgpack_pack_f64(joy_msgpack_packer_p pk, double d);

        /* ---- 库自建 unpacked：destroy 同时释放内部 zone ---- */
        JOY_API joy_msgpack_unpacked_p joy_codec_msgpack_unpacked_create(void);
        JOY_API void joy_codec_msgpack_unpacked_destroy(joy_msgpack_unpacked_p result);
        /* 返回值: >0 成功, 0 需要更多数据, <0 错误。 */
        JOY_API int joy_codec_msgpack_unpacked_parse(joy_msgpack_unpacked_p result,
                                                     const char* data, uint64_t len);

        /* ---- joy_msgpack_object_t 不透明访问器，句柄由 unpacked 持有（borrowed） ---- */
        JOY_API joy_msgpack_const_object_p joy_codec_msgpack_unpacked_data(joy_msgpack_unpacked_p u);
        JOY_API joy_msgpack_object_type_t joy_codec_msgpack_object_type(joy_msgpack_const_object_p o);
        JOY_API uint32_t joy_codec_msgpack_object_array_size(joy_msgpack_const_object_p o);
        JOY_API joy_msgpack_const_object_p joy_codec_msgpack_object_array_at(joy_msgpack_const_object_p o,
                                                                            uint32_t i);
        JOY_API uint32_t joy_codec_msgpack_object_map_size(joy_msgpack_const_object_p o);
        JOY_API joy_msgpack_const_object_p joy_codec_msgpack_object_map_key_at(joy_msgpack_const_object_p o,
                                                                              uint32_t i);
        JOY_API joy_msgpack_const_object_p joy_codec_msgpack_object_map_value_at(joy_msgpack_const_object_p o,
                                                                                uint32_t i);
        JOY_API uint32_t joy_codec_msgpack_object_str_size(joy_msgpack_const_object_p o);
        JOY_API uint8_t joy_codec_msgpack_object_str_byte_at(joy_msgpack_const_object_p o, uint32_t i);
        JOY_API uint32_t joy_codec_msgpack_object_bin_size(joy_msgpack_const_object_p o);
        JOY_API uint8_t joy_codec_msgpack_object_bin_byte_at(joy_msgpack_const_object_p o, uint32_t i);
        JOY_API uint64_t joy_codec_msgpack_object_u64(joy_msgpack_const_object_p o);
        JOY_API int64_t joy_codec_msgpack_object_i64(joy_msgpack_const_object_p o);
        JOY_API bool joy_codec_msgpack_object_boolean(joy_msgpack_const_object_p o);
        JOY_API double joy_codec_msgpack_object_f64(joy_msgpack_const_object_p o);

        /* C-only 兼容入口：回调式 packer / 流式 unpack_next 不适合脚本绑定，
         * 不进 IDL；保留给需要自带写回调或流式解析的 C/C++ 调用方。
         * 签名跟随 vendored msgpack（size_t），不套用 IDL 侧的 uint64_t 定宽规则。 */
        void joy_codec_msgpack_packer_init(joy_msgpack_packer_p pk, void* data, joy_msgpack_write_fn cb);
        void joy_codec_msgpack_unpacked_init(joy_msgpack_unpacked_p result);
        int joy_codec_msgpack_unpack_next(joy_msgpack_unpacked_p result,
                                          const char* data, size_t len, size_t* off);

#ifdef __cplusplus
}
#endif

#endif /* JOY_CODEC_IMPL_H */
