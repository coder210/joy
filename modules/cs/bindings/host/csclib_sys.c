/* C# -> joy glue: hand-written sys socket adapters.
 *
 * joy.idl keeps joy_sys_accept / joy_sys_recv / joy_sys_recvfrom status:on and
 * generates Joy.Api.Sys.Sys* wrappers, but those take a capacity ulong and hand
 * back a result bundle. Managed network code instead needs to pass its own
 * byte[] buffer plus out params, so the adapters below stay hand-written and
 * call the same joy sys API with explicit capacities, following the
 * csclib_net.c precedent.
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
        char buf[JOY_MAX_BUFFER];
        int32_t n = (int32_t)joy_sys_recv(sockfd, buf, (uint64_t)sizeof(buf));
        if (n <= 0) return n;
        if (n > (int32_t)sizeof(buf)) n = (int32_t)sizeof(buf);
        if (out && cap > 0) {
                int32_t m = n < cap ? n : cap;
                memcpy(out, buf, (size_t)m);
        }
        return n;
}

static int32_t w_recvfrom(int64_t sockfd, uint8_t* out, int32_t cap,
                          uint8_t* ip, int32_t ipcap, int32_t* port)
{
        char buf[JOY_MAX_BUFFER];
        char ipbuf[JOY_MAX_IP];
        int peer_port = 0;
        int32_t n = (int32_t)joy_sys_recvfrom(sockfd, buf, (uint64_t)sizeof(buf),
                                              ipbuf, (uint64_t)sizeof(ipbuf), &peer_port);

        if (port) *port = 0;
        if (n < 0) return n;
        if (n > (int32_t)sizeof(buf)) n = (int32_t)sizeof(buf);
        if (out && cap > 0) {
                int32_t m = n < cap ? n : cap;
                memcpy(out, buf, (size_t)m);
        }
        copy_text(ip, ipcap, ipbuf);
        if (port) *port = peer_port;
        return n;
}

static int64_t w_accept(int64_t sockfd, uint8_t* ip, int32_t ipcap, int32_t* port)
{
        char ipbuf[JOY_MAX_IP];
        int peer_port = 0;
        int64_t fd = joy_sys_accept(sockfd, ipbuf, (uint64_t)sizeof(ipbuf), &peer_port);

        if (port) *port = 0;
        /* joy_sys_accept fills ip only when accept() succeeds. */
        if (fd >= 0) {
                copy_text(ip, ipcap, ipbuf);
                if (port) *port = peer_port;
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
        char buf[JOY_MAX_IP];
        int32_t n;
        if (index < 0 || !out || cap <= 0) return 0;
        n = (int32_t)joy_sys_get_local_ip(index, buf, (uint64_t)sizeof(buf));
        if (n <= 0) { out[0] = 0; return 0; }
        if (n > cap - 1) n = cap - 1;
        memcpy(out, buf, (size_t)n);
        out[n] = 0;
        return n;
}

void csopen_sys(void)
{
        csx_register_internal_call("Joy.Sys::recv", (const void*)w_recv);
        csx_register_internal_call("Joy.Sys::recvfrom", (const void*)w_recvfrom);
        csx_register_internal_call("Joy.Sys::accept", (const void*)w_accept);
        csx_register_internal_call("Joy.Sys::local_ip_count", (const void*)w_local_ip_count);
        csx_register_internal_call("Joy.Sys::copy_local_ip", (const void*)w_copy_local_ip);
}
