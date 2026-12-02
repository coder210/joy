using System;
using System.Runtime.InteropServices;

namespace Joy.Api
{
    /// <summary>
    /// sys 域 L3 适配：带输出缓冲 / 出参的 socket API（joy_sys_recv /
    /// joy_sys_recvfrom / joy_sys_accept / joy_sys_get_local_ips）无法用
    /// joy_value thunk 表达，IDL 里保持 status:off。这组 internal call
    /// （C 侧见 csclib_sys.c）让 C# 用 byte[] + out 参数调用同一套 joy sys API。
    /// </summary>
    public static unsafe class SysExt
    {
        /// <summary>JOY_MAX_IP（127）留一个结尾 NUL。</summary>
        public const int IpBufferSize = 128;

        // C 侧签名（csclib_sys.c）：
        //   int32_t recv(uint64_t sockfd, uint8_t* out, int32_t cap)
        //   int32_t recvfrom(uint64_t sockfd, uint8_t* out, int32_t cap,
        //                    uint8_t* ip, int32_t ipcap, int32_t* port)
        //   int64_t accept(uint64_t sockfd, uint8_t* ip, int32_t ipcap, int32_t* port)
        //   int32_t local_ip_count(void)
        //   int32_t copy_local_ip(int32_t index, uint8_t* out, int32_t cap)
        private static delegate* unmanaged[Cdecl]<long, byte*, int, int> s_recv;
        private static delegate* unmanaged[Cdecl]<long, byte*, int, byte*, int, int*, int> s_recvfrom;
        private static delegate* unmanaged[Cdecl]<long, byte*, int, int*, long> s_accept;
        private static delegate* unmanaged[Cdecl]<int> s_local_ip_count;
        private static delegate* unmanaged[Cdecl]<int, byte*, int, int> s_copy_local_ip;

        internal static void Init()
        {
            s_recv = (delegate* unmanaged[Cdecl]<long, byte*, int, int>)NativeFuncs.Lookup("Joy.Sys::recv");
            s_recvfrom = (delegate* unmanaged[Cdecl]<long, byte*, int, byte*, int, int*, int>)NativeFuncs.Lookup("Joy.Sys::recvfrom");
            s_accept = (delegate* unmanaged[Cdecl]<long, byte*, int, int*, long>)NativeFuncs.Lookup("Joy.Sys::accept");
            s_local_ip_count = (delegate* unmanaged[Cdecl]<int>)NativeFuncs.Lookup("Joy.Sys::local_ip_count");
            s_copy_local_ip = (delegate* unmanaged[Cdecl]<int, byte*, int, int>)NativeFuncs.Lookup("Joy.Sys::copy_local_ip");
        }

        /// <summary>TCP 收包；返回字节数，超时/断线 -1。</summary>
        public static int Recv(long sockfd, byte[] buffer)
        {
            if (buffer == null || buffer.Length == 0) return -1;
            fixed (byte* p = buffer) return s_recv(sockfd, p, buffer.Length);
        }

        /// <summary>UDP 收包并返回来源地址；返回字节数，超时/失败 -1，ip 为空。</summary>
        public static int Recvfrom(long sockfd, byte[] buffer, out string ip, out int port)
        {
            if (buffer == null || buffer.Length == 0)
            {
                ip = "";
                port = 0;
                return -1;
            }
            byte* ipbuf = stackalloc byte[IpBufferSize];
            int peerPort;
            int n;
            fixed (byte* p = buffer)
            {
                n = s_recvfrom(sockfd, p, buffer.Length, ipbuf, IpBufferSize, &peerPort);
            }
            if (n < 0)
            {
                ip = "";
                port = 0;
                return -1;
            }
            ip = Marshal.PtrToStringUTF8((IntPtr)ipbuf) ?? "";
            port = peerPort;
            return n;
        }

        /// <summary>接受 TCP 连接；返回新 socket，失败 -1。</summary>
        public static long Accept(long sockfd, out string ip, out int port)
        {
            byte* ipbuf = stackalloc byte[IpBufferSize];
            int peerPort;
            long fd = s_accept(sockfd, ipbuf, IpBufferSize, &peerPort);
            ip = fd < 0 ? "" : (Marshal.PtrToStringUTF8((IntPtr)ipbuf) ?? "");
            port = fd < 0 ? 0 : peerPort;
            return fd;
        }

        /// <summary>本机 IPv4 地址数量。</summary>
        public static int LocalIpCount()
        {
            return s_local_ip_count();
        }

        /// <summary>第 index 个本机 IPv4 地址；越界返回空串。</summary>
        public static string CopyLocalIp(int index)
        {
            if (index < 0) return "";
            byte* p = stackalloc byte[IpBufferSize];
            s_copy_local_ip(index, p, IpBufferSize);
            return Marshal.PtrToStringUTF8((IntPtr)p) ?? "";
        }
    }
}
