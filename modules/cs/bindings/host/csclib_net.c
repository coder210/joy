/* C# -> joy glue: hand-written net byte I/O.
 *
 * The IDL generator can only express `const char*` as a managed string, which
 * is not byte-safe (msgpack payloads are arbitrary bytes). These four calls
 * keep the binary path typed as byte[] on the C# side while still going
 * through the same joy net API.
 *
 * ASCII-only comments: MSVC reads UTF-8-without-BOM as the local codepage.
 */
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include "joy_csharp.h"
#include <joy/joy.h>
#include "joy/api/runtime/joy_obj.h"

static joy_netserver_p deref_server(uint64_t h)
{
        joy_status_t st = JOY_OK;
        return h ? (joy_netserver_p)joy_obj_deref(h, "joy_netserver_p", &st) : NULL;
}

static joy_netclient_p deref_client(uint64_t h)
{
        joy_status_t st = JOY_OK;
        return h ? (joy_netclient_p)joy_obj_deref(h, "joy_netclient_p", &st) : NULL;
}

static joy_net_message_p deref_message(uint64_t h)
{
        joy_status_t st = JOY_OK;
        return h ? (joy_net_message_p)joy_obj_deref(h, "joy_net_message_p", &st) : NULL;
}

static int32_t w_send_server(uint64_t h, int32_t conv, const uint8_t* data, int32_t len)
{
        joy_netserver_p ns = deref_server(h);
        if (!ns || !data || len <= 0) return -1;
        joy_net_netserver_send(ns, conv, (const char*)data, len);
        return len;
}

static int32_t w_send_client(uint64_t h, const uint8_t* data, int32_t len)
{
        joy_netclient_p nc = deref_client(h);
        if (!nc || !data || len <= 0) return -1;
        return joy_net_netclient_send(nc, (const char*)data, len);
}

static void w_broadcast(uint64_t h, const uint8_t* data, int32_t len)
{
        joy_netserver_p ns = deref_server(h);
        if (!ns || !data || len <= 0) return;
        joy_net_netserver_broadcast(ns, (const char*)data, len);
}

/* Copy the polled payload into a managed buffer. Returns the full length
 * (may exceed cap, caller can treat it as truncation) or -1 when invalid. */
static int32_t w_copy_message_data(uint64_t h, uint8_t* out, int32_t cap)
{
        joy_net_message_p msg = deref_message(h);
        if (!msg) return -1;

        int32_t len = joy_net_netmessage_get_len(msg);
        const char* data = joy_net_netmessage_get_data(msg);
        if (out && cap > 0 && data && len > 0)
        {
                int32_t n = len < cap ? len : cap;
                memcpy(out, data, (size_t)n);
        }
        return len;
}

void csopen_net(void)
{
        csx_register_internal_call("Joy.Net::send_server", (const void*)w_send_server);
        csx_register_internal_call("Joy.Net::send_client", (const void*)w_send_client);
        csx_register_internal_call("Joy.Net::broadcast", (const void*)w_broadcast);
        csx_register_internal_call("Joy.Net::copy_message_data", (const void*)w_copy_message_data);
}
