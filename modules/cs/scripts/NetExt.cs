using System;
using System.Runtime.InteropServices;

namespace Joy.Net
{
    /// <summary>
    /// 网络字节流桥：IDL 生成链路把 `const char*` 映射成 C# string，
    /// 而 msgpack 载荷是任意字节（负数、长度前缀都会出现 &gt;127 的字节），
    /// 走 string 会被 UTF-8 重新编码而损坏。这组 internal call 让收发保持 byte[]。
    /// </summary>
    public static unsafe class NetExt
    {
        // C 侧签名（csclib_net.c）：
        //   int32_t send_server(uint64_t h, int32_t conv, const uint8_t* data, int32_t len)
        //   int32_t send_client(uint64_t h, const uint8_t* data, int32_t len)
        //   void    broadcast(uint64_t h, const uint8_t* data, int32_t len)
        //   int32_t copy_message_data(uint64_t h, uint8_t* out, int32_t cap)
        private static delegate* unmanaged[Cdecl]<ulong, int, byte*, int, int> s_send_server;
        private static delegate* unmanaged[Cdecl]<ulong, byte*, int, int> s_send_client;
        private static delegate* unmanaged[Cdecl]<ulong, byte*, int, void> s_broadcast;
        private static delegate* unmanaged[Cdecl]<ulong, byte*, int, int> s_copy_message_data;

        internal static void Init()
        {
            s_send_server = (delegate* unmanaged[Cdecl]<ulong, int, byte*, int, int>)NativeFuncs.Lookup("Joy.Net::send_server");
            s_send_client = (delegate* unmanaged[Cdecl]<ulong, byte*, int, int>)NativeFuncs.Lookup("Joy.Net::send_client");
            s_broadcast = (delegate* unmanaged[Cdecl]<ulong, byte*, int, void>)NativeFuncs.Lookup("Joy.Net::broadcast");
            s_copy_message_data = (delegate* unmanaged[Cdecl]<ulong, byte*, int, int>)NativeFuncs.Lookup("Joy.Net::copy_message_data");
        }

        /// <summary>发给单个连接；返回发送长度，失败 -1。</summary>
        public static int SendServer(Netserver ns, int conv, byte[] data)
        {
            if (ns == null) throw new ArgumentNullException(nameof(ns));
            if (data == null || data.Length == 0) return -1;
            fixed (byte* p = data) return s_send_server(ns.Handle, conv, p, data.Length);
        }

        /// <summary>客户端发送；返回发送长度，失败 -1。</summary>
        public static int SendClient(Netclient nc, byte[] data)
        {
            if (nc == null) throw new ArgumentNullException(nameof(nc));
            if (data == null || data.Length == 0) return -1;
            fixed (byte* p = data) return s_send_client(nc.Handle, p, data.Length);
        }

        /// <summary>服务端广播给所有连接。</summary>
        public static void Broadcast(Netserver ns, byte[] data)
        {
            if (ns == null) throw new ArgumentNullException(nameof(ns));
            if (data == null || data.Length == 0) return;
            fixed (byte* p = data) s_broadcast(ns.Handle, p, data.Length);
        }

        /// <summary>把轮询到的消息载荷拷进 buffer；返回完整长度（可能被截断），无效 -1。</summary>
        public static int CopyMessageData(NetMessage msg, byte[] buffer)
        {
            if (msg == null) throw new ArgumentNullException(nameof(msg));
            if (buffer == null || buffer.Length == 0) return -1;
            fixed (byte* p = buffer) return s_copy_message_data(msg.Handle, p, buffer.Length);
        }
    }
}
