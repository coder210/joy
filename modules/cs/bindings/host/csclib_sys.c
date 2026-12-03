/* C# -> joy glue: hand-written sys socket adapters.
 *
 * IDL L3 boundary: APIs with output buffers / out params (joy_sys_recv,
 * joy_sys_recvfrom, joy_sys_accept, joy_sys_get_local_ips) cannot be expressed
 * by the joy_value thunk ABI, so joy.idl keeps them status:off. These adapters
 * keep byte-safe managed signatures (byte[] / out) while still calling the same
 * joy sys API, following the csclib_net.c precedent.
 *
 * ASCII-only comments: MSVC reads UTF-8-without-BOM as the local codepage.
 */
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include "joy_csharp.h"
#include <joy/joy.h>

/* Copy a NUL-terminated string into a managed buffer, always terminating. */
static void copy_text(uint8_t* out, int32_t cap, const char* src)
{
        if (!out || cap <= 0) return;
        if (!src) { out[0] = 0; return; }
        size_t len = strlen(src);
        if (len > (size_t)(cap - 1)) len = (size_t)(cap - 1);
        memcpy(out, src, len);
        out[len] = 0;
}

static int32_t w_recv(int64_t sockfd, uint8_t* out, int32_t cap)
{
        joy_sys_recv_result_t r = joy_sys_recv(sockfd);
        int32_t n = r.len;
        if (n <= 0) return n;
        if (n > (int32_t)sizeof(r.buf)) n = (int32_t)sizeof(r.buf);
        if (out && cap > 0) {
                int32_t m = n < cap ? n : cap;
                memcpy(out, r.buf, (size_t)m);
        }
        return n;
}

static int32_t w_recvfrom(int64_t sockfd, uint8_t* out, int32_t cap,
                          uint8_t* ip, int32_t ipcap, int32_t* port)
{
        joy_sys_recvfrom_result_t r = joy_sys_recvfrom(sockfd);
        int32_t n = r.len;

        if (port) *port = 0;
        if (n < 0) return n;
        if (n > (int32_t)sizeof(r.buf)) n = (int32_t)sizeof(r.buf);
        if (out && cap > 0) {
                int32_t m = n < cap ? n : cap;
                memcpy(out, r.buf, (size_t)m);
        }
        copy_text(ip, ipcap, (const char*)r.ip);
        if (port) *port = r.port;
        return n;
}

static int64_t w_accept(int64_t sockfd, uint8_t* ip, int32_t ipcap, int32_t* port)
{
        joy_sys_accept_result_t r = joy_sys_accept(sockfd);
        int64_t fd = (int64_t)r.handle;

        if (port) *port = 0;
        /* joy_sys_accept fills ip only when accept() succeeds. */
        if (fd >= 0) {
                copy_text(ip, ipcap, (const char*)r.ip);
                if (port) *port = r.port;
        }
        return fd;
}

#define SYSEXT_MAX_IPS 16

static int32_t w_local_ip_count(void)
{
        return (int32_t)joy_sys_get_local_ip_count();
}

/* index is 0-based and must come from local_ip_count(); returns copied length. */
static int32_t w_copy_local_ip(int32_t index, uint8_t* out, int32_t cap)
{
        joy_sys_get_local_ip_result_t r;
        if (index < 0 || !out || cap <= 0) return 0;
        r = joy_sys_get_local_ip(index, cap);
        memcpy(out, r.buf, (size_t)r.len);
        out[r.len] = 0;
        return r.len;
}

void csopen_sys(void)
{
        csx_register_internal_call("Joy.Sys::recv", (const void*)w_recv);
        csx_register_internal_call("Joy.Sys::recvfrom", (const void*)w_recvfrom);
        csx_register_internal_call("Joy.Sys::accept", (const void*)w_accept);
        csx_register_internal_call("Joy.Sys::local_ip_count", (const void*)w_local_ip_count);
        csx_register_internal_call("Joy.Sys::copy_local_ip", (const void*)w_copy_local_ip);
}
