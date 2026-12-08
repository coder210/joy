using System;
using System.Runtime.InteropServices;

// joy 唯一的手写 C# 绑定文件。
//
// 除本文件外，所有 Joy.<域>.<类>.<方法> 都来自 IDL 生成（Api.generated.cs，
// 由 api/tools/gen_bindings.js 产出）。这里只保留生成链路覆盖不了的两类：
//   1. 启动基础设施：NativeFuncs（lookup 函数指针 + UTF-8 编组）
//   2. 平台集成：Input（键鼠 / IME）、Host（日志 / 退出）
// 对应的 C 实现位于 modules/cs/bindings/host/csclib_{input,host}.c。
//
// 类必须是 public：业务程序集通过 ProjectReference 引用本程序集。
namespace Joy
{
    /// <summary>
    /// CoreCLR 函数指针表基础设施（Godot 模式）。
    ///
    /// C 侧把全部 internal call 按名字注册到一张表（排序后 bsearch），只把一个查找函数
    /// lookup(name_utf8) -> fn_ptr 作为唯一的 callback 传给 C#。C# 侧在本类
    /// 里按名字查到每个函数的 native 指针，转成 delegate* unmanaged 调用。
    /// 顺序无关：增改绑定不会导致函数指针错位。
    /// </summary>
    public static unsafe class NativeFuncs
    {
        // lookup: const char* name -> void* fn。由 C 侧 coreclr 宿主在启动时传入。
        private static delegate* unmanaged[Cdecl]<byte*, void*> s_lookup;

        private static bool s_inited;

        /// <summary>由 JoyEntry.Bootstrap (UCO) 转调，传入 C 侧 lookup 函数指针。
        /// 本方法不标记 UCO：UCO 方法不能被 C# 直接调用，须由 Bootstrap 转发。</summary>
        public static void Initialize(IntPtr lookupFn)
        {
            if (s_inited) return;
            s_lookup = (delegate* unmanaged[Cdecl]<byte*, void*>)lookupFn;
            if (s_lookup == null) throw new InvalidOperationException("Joy.NativeFuncs: null lookup fn");

            // 逐个绑定类解析自己的函数指针（生成链路 + 2 组手写绑定）。
            Internal.Native.Init();
            Input.Init();
            Host.Init();

            s_inited = true;
        }

        /// <summary>按注册名查 native 函数指针；缺失时抛异常（ fail fast，便于定位漏注册的绑定）。</summary>
        internal static void* Lookup(string name)
        {
            // C 侧用 strcmp，必须传 null 结尾的 UTF-8；Encoding.GetBytes 不带终止符。
            byte* p = (byte*)Marshal.StringToCoTaskMemUTF8(name);
            try
            {
                void* fn = s_lookup(p);
                if (fn == null) throw new EntryPointNotFoundException("Joy internal call not registered: " + name);
                return fn;
            }
            finally
            {
                Marshal.FreeCoTaskMem((IntPtr)p);
            }
        }

        // ---- string / 数组 / 指针编组辅助 ----

        /// <summary>C# string -> UTF-8 (CoTaskMem)。调用方必须 FreeUtf8。</summary>
        internal static byte* Utf8(string s)
        {
            return s == null ? null : (byte*)Marshal.StringToCoTaskMemUTF8(s);
        }

        internal static void FreeUtf8(byte* p)
        {
            if (p != null) Marshal.FreeCoTaskMem((IntPtr)p);
        }

        /// <summary>native 返回的 UTF-8 指针 -> C# string（约定由 C 侧静态缓冲持有，无需释放）。</summary>
        internal static string Str(IntPtr p)
        {
            return p == IntPtr.Zero ? null : Marshal.PtrToStringUTF8(p);
        }
    }

    // ---- 平台集成：输入（标量参数，避免跨 ABI 传递结构体）----
    public static unsafe class Input
    {
        // C 侧签名：bool w_key_down(int)（C bool = 1 字节，用 byte 表达）
        private static delegate* unmanaged[Cdecl]<int, byte> s_key_down;
        private static delegate* unmanaged[Cdecl]<int, byte> s_mouse_button;
        private static delegate* unmanaged[Cdecl]<float> s_mouse_x;
        private static delegate* unmanaged[Cdecl]<float> s_mouse_y;
        private static delegate* unmanaged[Cdecl]<byte*> s_text_input;
        private static delegate* unmanaged[Cdecl]<void> s_start_text_input;
        private static delegate* unmanaged[Cdecl]<void> s_stop_text_input;

        internal static void Init()
        {
            s_key_down = (delegate* unmanaged[Cdecl]<int, byte>)NativeFuncs.Lookup("Joy.Input::key_down");
            s_mouse_button = (delegate* unmanaged[Cdecl]<int, byte>)NativeFuncs.Lookup("Joy.Input::mouse_button");
            s_mouse_x = (delegate* unmanaged[Cdecl]<float>)NativeFuncs.Lookup("Joy.Input::mouse_x");
            s_mouse_y = (delegate* unmanaged[Cdecl]<float>)NativeFuncs.Lookup("Joy.Input::mouse_y");
            s_text_input = (delegate* unmanaged[Cdecl]<byte*>)NativeFuncs.Lookup("Joy.Input::text_input");
            s_start_text_input = (delegate* unmanaged[Cdecl]<void>)NativeFuncs.Lookup("Joy.Input::start_text_input");
            s_stop_text_input = (delegate* unmanaged[Cdecl]<void>)NativeFuncs.Lookup("Joy.Input::stop_text_input");
        }

        public static bool key_down(int scancode) => s_key_down(scancode) != 0;
        public static bool mouse_button(int button) => s_mouse_button(button) != 0;
        public static float mouse_x() => s_mouse_x();
        public static float mouse_y() => s_mouse_y();

        /// <summary>本帧 IME/软键盘提交的文字（C 侧静态缓冲，已拷贝）；无输入时返回空串。</summary>
        public static string text_input()
        {
            byte* p = s_text_input();
            return p == null ? string.Empty : (Marshal.PtrToStringUTF8((IntPtr)p) ?? string.Empty);
        }

        /// <summary>拉起软键盘 / IME（Android 必须调用才会弹出输入法）。</summary>
        public static void start_text_input() => s_start_text_input();

        /// <summary>收起软键盘 / IME。</summary>
        public static void stop_text_input() => s_stop_text_input();
    }

    // ---- 平台集成：宿主服务（日志 / 退出）----
    public static unsafe class Host
    {
        // C 侧签名：void w_log(const char*) / void w_quit() / void w_set_exit_code(int)
        private static delegate* unmanaged[Cdecl]<byte*, void> s_log;
        private static delegate* unmanaged[Cdecl]<void> s_quit;
        private static delegate* unmanaged[Cdecl]<int, void> s_set_exit_code;

        internal static void Init()
        {
            s_log = (delegate* unmanaged[Cdecl]<byte*, void>)NativeFuncs.Lookup("Joy.Host::log");
            s_quit = (delegate* unmanaged[Cdecl]<void>)NativeFuncs.Lookup("Joy.Host::quit");
            s_set_exit_code = (delegate* unmanaged[Cdecl]<int, void>)NativeFuncs.Lookup("Joy.Host::set_exit_code");
        }

        public static void log(string message)
        {
            byte* p = NativeFuncs.Utf8(message ?? "(null)");
            try { s_log(p); } finally { NativeFuncs.FreeUtf8(p); }
        }

        public static void quit() => s_quit();
        public static void set_exit_code(int code) => s_set_exit_code(code);
    }
}
