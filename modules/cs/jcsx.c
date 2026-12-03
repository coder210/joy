/* jcsx.c —— joy 的 C# 运行时宿主（CoreCLR / Godot 模式）。
 *
 * 与旧版（mono_jit_init + mono_add_internal_call）的本质差异：
 *   - 运行时：桌面用 hostfxr 启动真 CoreCLR；Android 用 libmonosgen 的
 *     coreclr_initialize（Godot fallback 路径）。全平台统一 coreclr_* 宿主 API。
 *   - native→managed：入口是 [UnmanagedCallersOnly] 静态方法，取函数指针直接调，
 *     不再用 mono_runtime_invoke 反射。
 *   - managed→native：C 侧维护 name→fn 函数指针表，只把一个 lookup(name) 函数
 *     指针交给 C#（Joy.NativeFuncs.Initialize），C# 按名字查表转成 delegate* 调用。
 *     不再用 mono_add_internal_call / MonoString / MonoArray。
 *
 * ICorDebug 诊断通道由真 CoreCLR 自动激活（VS 断点可用）；宿主侧只需
 * DOTNET_EnableDiagnostics=1（见 clr_host.cpp 的 VS 调试环境）。
 */
#ifdef ENABLED_CS_SCRIPT
#include "joy_csharp.h"
#include <joy/joy.h>
#include "../../src/joy_internal.h"
#include <SDL3/SDL_stdinc.h>   /* SDL_free：joy_core_utils_read_file 的返回缓冲归 SDL 分配器 */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "joy_cs_entry.h"
#include "jprobe.h"   /* Android 启动阶段弹窗诊断；桌面编译为空 */

/* ---- 动态库加载（跨平台）---- */
#if defined(_WIN32)
#  include <windows.h>
#  include <direct.h>
#else
#  include <unistd.h>
#endif
#if defined(_WIN32)
#  define CSX_DL_LOAD(p)      LoadLibraryA(p)
#  define CSX_DL_SYM(h, n)    GetProcAddress((HMODULE)(h), n)
#  define CSX_DL_CLOSE(h)     FreeLibrary((HMODULE)(h))
#  define CSX_CDECL           __cdecl
#else
#  include <dlfcn.h>
#  define CSX_DL_LOAD(p)      dlopen((p), RTLD_NOW | RTLD_GLOBAL)
#  define CSX_DL_SYM(h, n)    dlsym((h), n)
#  define CSX_DL_CLOSE(h)     dlclose(h)
#  define CSX_CDECL
#endif

/* ---- hostfxr / coreclr 最小类型声明（避免依赖 SDK 头文件路径）----
 * 调用约定（MSVC x64 统一，x86 关键）：
 *   hostfxr_*         -> HOSTFXR_CALLTYPE = __cdecl
 *   load_asm_get_fp   -> CORECLR_DELEGATE_CALLTYPE = __stdcall
 *   coreclr_*         -> __cdecl
 *   UCO 入口函数       -> 由 [UnmanagedCallersOnly(CallConvCdecl)] 指定 = __cdecl
 */
#if defined(_WIN32)
typedef unsigned short csx_char_t;
#else
typedef char csx_char_t;
#endif
#define CSX_UCO_METHOD        ((const csx_char_t*)-1)

/* 调用约定：MSVC 用 __cdecl/__stdcall，GCC/Clang 上这些关键字不存在，留空。
 * x64 上各平台调用约定统一，留空正确；x86 Windows 由 __cdecl 保证匹配 hostfxr。 */
#if defined(_WIN32)
#  define CSX_CC __cdecl
#else
#  define CSX_CC
#endif

/* 组件模式（框架依赖专用）：hostfxr_initialize_for_runtime_config */
typedef int (CSX_CC *csx_init_for_config_fn)(
    const csx_char_t* config_path, const void* params, void** out_ctx);
/* 命令行模式（Godot 导出版用这个，支持自包含）：hostfxr_initialize_for_dotnet_command_line。
 * argv[0] 必须是主程序集 DLL 路径（同目录需有 .runtimeconfig.json / .deps.json）。
 * 它等价于 `dotnet <argv[0]> <argv[1]...>`，但只初始化运行时、不执行 Main。 */
typedef int (CSX_CC *csx_init_for_cmdline_fn)(
    int argc, const csx_char_t** argv, const void* params, void** out_ctx);
typedef int (CSX_CC *csx_get_delegate_fn)(
    void* ctx, int type, void** out_delegate);
typedef int (CSX_CC *csx_close_fn)(void* ctx);
#if defined(_WIN32)
typedef int (__stdcall *csx_load_asm_get_fp_fn)(
    const csx_char_t* asm_path, const csx_char_t* type_name,
    const csx_char_t* method_name, const csx_char_t* delegate_type_name,
    void* reserved, void** out_delegate);
#else
typedef int (*csx_load_asm_get_fp_fn)(
    const csx_char_t* asm_path, const csx_char_t* type_name,
    const csx_char_t* method_name, const csx_char_t* delegate_type_name,
    void* reserved, void** out_delegate);
#endif

/* hdt_load_assembly_and_get_function_pointer = 5（hostfxr.h 枚举顺序：
 * com_activation=0, load_in_memory_assembly=1, winrt_activation=2,
 * com_register=3, com_unregister=4, load_assembly_and_get_function_pointer=5）。 */
#define CSX_HDT_LOAD_ASM_GET_FP 5

/* coreclr_initialize / coreclr_execute_assembly（Android）复用上面的 CSX_CC */
typedef int (CSX_CC *csx_coreclr_init_fn)(
    const char* exe_path, const char* friendly_name, int prop_count,
    const char** keys, const char** values, void** out_host, unsigned int* out_domain);
typedef int (CSX_CC *csx_coreclr_shutdown_fn)(void* host, unsigned int domain);

/* ---- Android: mono embedding API（迁移前验证过能跑的路径）----
 * monovm_create_delegate 在 Android 上因程序集/包装器问题返回 E_FAIL，
 * 因此 Android 改用 mono_jit_init + mono_runtime_invoke 直接调用普通
 * public static 入口（UCO 方法不能被反射调用，故 C# 另提供 *Mono 普通入口）。
 * 桌面仍走 hostfxr + UCO，完全不受影响。所有 typedef 用 void* 占位，不依赖 mono 头。 */
typedef void* (*csx_mono_jit_init_fn)(const char* name);
typedef void* (*csx_mono_get_root_domain_fn)(void);
typedef void* (*csx_mono_thread_attach_fn)(void* domain);
typedef void (*csx_mono_set_assemblies_path_fn)(const char* path);
typedef void (*csx_mono_set_dirs_fn)(const char* assembly_dir, const char* config_dir);
typedef void* (*csx_mono_domain_assembly_open_fn)(void* domain, const char* name);
typedef void* (*csx_mono_assembly_get_image_fn)(void* assembly);
/* 从内存加载程序集：Android assets 不是文件系统，必须先用 joy_core_utils_read_file
 * （走 SDL_IOStream → AAssetManager）读出字节，再由 mono 从数据创建 image/assembly。 */
typedef void* (*csx_mono_image_open_from_data_fn)(char* data, unsigned int data_size,
                                                  int need_copy, int* out_status);
typedef void* (*csx_mono_assembly_load_from_full_fn)(void* image, const char* name,
                                                     int* out_status, int refonly);
typedef void* (*csx_mono_class_from_name_fn)(void* image, const char* ns, const char* name);
typedef void* (*csx_mono_class_get_method_from_name_fn)(void* klass, const char* name, int param_count);
typedef void* (*csx_mono_runtime_invoke_fn)(void* method, void* obj, void** params, void** exc);
typedef void* (*csx_mono_object_to_string_fn)(void* obj, void* method);
typedef char* (*csx_mono_string_to_utf8_fn)(void* str);
typedef void (*csx_mono_free_fn)(void* ptr);
typedef void (*csx_mono_jit_cleanup_fn)(void* domain);

/* ---- internal call 函数指针表（name -> fn）---- */
/* 每条 status:on 的 IDL 条目注册一项，加上各模块自注册（msgpack 等）。
 * 表只在初始化阶段写入；写完后排序，托管侧 Init 的上千次查表走 bsearch，
 * 未排序（注册期间）回退线性扫描。规模上限给足，避免再出现 "table full"。 */
#define CSX_MAX_ICALLS 4096
typedef struct { const char* name; const void* fn; } csx_icall_t;
static csx_icall_t s_icalls[CSX_MAX_ICALLS];
static int s_icall_count = 0;
static int s_icalls_sorted = 0;

void csx_register_internal_call(const char* name, const void* method)
{
        if (!name || !method) return;
        if (s_icall_count >= CSX_MAX_ICALLS) {
                joy_core_log_error("internal call table full (%d)", CSX_MAX_ICALLS);
                return;
        }
        s_icalls[s_icall_count].name = name;
        s_icalls[s_icall_count].fn = method;
        s_icall_count++;
        /* 排序后仍可能有人追加注册：作废有序状态，查表自动回退线性。 */
        s_icalls_sorted = 0;
}

static int csx_icall_compare(const void* a, const void* b)
{
        const csx_icall_t* x = (const csx_icall_t*)a;
        const csx_icall_t* y = (const csx_icall_t*)b;
        return strcmp(x->name, y->name);
}

/* 注册全部完成后调用：托管侧 Init 会连续查上千个名字，排序后 bsearch 把
 * O(n) 的字符串比较降到 O(log n)。 */
static void csx_sort_icalls(void)
{
        if (s_icalls_sorted) return;
        if (s_icall_count > 1) {
                qsort(s_icalls, (size_t)s_icall_count, sizeof(s_icalls[0]), csx_icall_compare);
        }
        s_icalls_sorted = 1;
}

/* 交给 C# 的查表函数：const char* name -> void* fn（Cdecl）。*/
static void* CSX_CDECL csx_lookup_internal_call(const char* name)
{
        if (!name) return NULL;
        if (s_icalls_sorted) {
                csx_icall_t key;
                const csx_icall_t* hit;
                key.name = name;
                key.fn = NULL;
                hit = (const csx_icall_t*)bsearch(&key, s_icalls, (size_t)s_icall_count,
                        sizeof(s_icalls[0]), csx_icall_compare);
                if (hit) return (void*)hit->fn;
                joy_core_log_error("internal call not found: %s", name);
                return NULL;
        }
        for (int i = 0; i < s_icall_count; ++i) {
                if (strcmp(s_icalls[i].name, name) == 0)
                        return (void*)s_icalls[i].fn;
        }
        joy_core_log_error("internal call not found: %s", name);
        return NULL;
}

/* ---- 宿主状态 ---- */
struct joy_csx {
        void* host_handle;        /* 未用（保留 ABI）*/
        unsigned int domain_id;   /* 未用（保留 ABI）*/
        void* fxr_ctx;            /* hostfxr context（桌面）*/
        void* runtime_lib;        /* hostfxr / coreclr / libmonosgen 动态库句柄 */
        csx_load_asm_get_fp_fn load_asm_get_fp;  /* load_assembly_and_get_function_pointer（桌面）*/
        csx_close_fn fxr_close;                  /* hostfxr_close（桌面）*/
        bool android;
        char asm_dir[1024];       /* 程序集所在目录（绝对路径，用于拼接 dll）*/
        /* Android mono embedding 状态 */
        void* mono_domain;
        void* mono_image;         /* JoyGame.dll 的 MonoImage */
        csx_mono_thread_attach_fn mono_thread_attach;
        csx_mono_domain_assembly_open_fn mono_domain_assembly_open;
        csx_mono_assembly_get_image_fn mono_assembly_get_image;
        csx_mono_image_open_from_data_fn mono_image_open_from_data;
        csx_mono_assembly_load_from_full_fn mono_assembly_load_from_full;
        csx_mono_class_from_name_fn mono_class_from_name;
        csx_mono_class_get_method_from_name_fn mono_class_get_method;
        csx_mono_runtime_invoke_fn mono_runtime_invoke;
        csx_mono_object_to_string_fn mono_object_to_string;
        csx_mono_string_to_utf8_fn mono_string_to_utf8;
        csx_mono_free_fn mono_free;
        csx_mono_jit_cleanup_fn mono_jit_cleanup;
};

/* 桌面：UCO 方法的函数指针可直接调用。
 * Android：fn 存 MonoMethod*，由 csx_invoke_method 用 mono_runtime_invoke 调用。 */
struct joy_csx_method {
        void* fn;
        int param_count;
        void* mono_klass;         /* Android: 方法所属 MonoClass（诊断用）*/
};

/* ---- 工具：取 exe 所在目录（CWD 已被 clr_host 对齐到 exe 目录）---- */
static void csx_get_cwd(char* buf, size_t n)
{
#if defined(_WIN32)
        if (!_getcwd(buf, (int)n)) buf[0] = '\0';
#else
        if (!getcwd(buf, n)) buf[0] = '\0';
#endif
}

/* ---- 桌面：用 hostfxr 启动真 CoreCLR，拿 load_assembly_and_get_function_pointer ---- */
#if !defined(__ANDROID__)
static bool csx_init_desktop(csx_p csx)
{
        /* 两种部署模式（按优先级探测）：
         *  1) 自包含（self-contained）：exe 目录带 hostfxr.dll + coreclr.dll + BCL。
         *     用 exe 目录的 hostfxr，从同目录加载运行时，不需要系统 DOTNET_ROOT。
         *  2) 框架依赖（framework-dependent）：exe 目录无 hostfxr，用 CMake 探测到的
         *     系统 hostfxr 绝对路径 + DOTNET_ROOT，framework 解析到系统 .NET。
         * 环境变量 JOY_HOSTFXR_PATH / JOY_RUNTIMECONFIG 可覆盖，便于排障。 */
        const char* env_fxr = getenv("JOY_HOSTFXR_PATH");
        char local_fxr[1200];
        csx_get_cwd(local_fxr, sizeof(local_fxr));
        if (local_fxr[0]) {
                size_t n = strlen(local_fxr);
                if (local_fxr[n - 1] != '/' && local_fxr[n - 1] != '\\') strcat(local_fxr, "/");
        }
#if defined(_WIN32)
        strcat(local_fxr, "hostfxr.dll");
#elif defined(__APPLE__)
        strcat(local_fxr, "libhostfxr.dylib");
#else
        strcat(local_fxr, "libhostfxr.so");
#endif
        bool self_contained = false;
        FILE* probe = fopen(local_fxr, "rb");
        if (probe) { fclose(probe); self_contained = true; }

        const char* fxr_path = (env_fxr && *env_fxr) ? env_fxr
                             : (self_contained ? local_fxr :
#if defined(JOY_HOSTFXR_PATH_MACRO)
                               JOY_HOSTFXR_PATH_MACRO
#else
                               "hostfxr.dll"
#endif
                               );
        /* 仅框架依赖模式才需要系统 DOTNET_ROOT；自包含模式设了反而干扰。 */
        if (!self_contained && !(env_fxr && *env_fxr)) {
#if defined(JOY_DOTNET_ROOT)
                if (!getenv("DOTNET_ROOT") || !*getenv("DOTNET_ROOT")) {
#  if defined(_WIN32)
                        _putenv_s("DOTNET_ROOT", JOY_DOTNET_ROOT);
#  else
                        setenv("DOTNET_ROOT", JOY_DOTNET_ROOT, 1);
#  endif
                }
#endif
        }
        const char* runtimeconfig = getenv("JOY_RUNTIMECONFIG");
        if (!runtimeconfig || !*runtimeconfig) runtimeconfig = "JoyGame.runtimeconfig.json";
        joy_core_log_info("hostfxr mode: %s, path=%s", self_contained ? "self-contained" : "framework-dependent", fxr_path);

        void* lib = CSX_DL_LOAD(fxr_path);
        if (!lib) {
                joy_core_log_error("load hostfxr failed: %s", fxr_path);
                return false;
        }
        csx_init_for_cmdline_fn init_for_cmdline =
                (csx_init_for_cmdline_fn)CSX_DL_SYM(lib, "hostfxr_initialize_for_dotnet_command_line");
        csx_init_for_config_fn init_for_config =
                (csx_init_for_config_fn)CSX_DL_SYM(lib, "hostfxr_initialize_for_runtime_config");
        csx_get_delegate_fn get_delegate =
                (csx_get_delegate_fn)CSX_DL_SYM(lib, "hostfxr_get_runtime_delegate");
        csx_close_fn close_fn =
                (csx_close_fn)CSX_DL_SYM(lib, "hostfxr_close");
        if (!get_delegate || !close_fn || (!init_for_cmdline && !init_for_config)) {
                joy_core_log_error("hostfxr symbols missing");
                CSX_DL_CLOSE(lib);
                return false;
        }

        /* Windows 下 hostfxr 需要 UTF-16 字符串。 */
#if defined(_WIN32)
        #define CSX_WSTR(dst, src, cap) \
                wchar_t dst[cap]; MultiByteToWideChar(CP_ACP, 0, (src), -1, dst, (cap))
#else
        #define CSX_WSTR(dst, src, cap) const char* dst = (src)
#endif

        void* ctx = NULL;
        int rc = -1;
        const char* mode = "component";

        if (init_for_cmdline) {
                /* 命令行模式（Godot 导出版的做法）：argv[0] = 主程序集 DLL 完整路径。
                 * 需要 exe 目录有 JoyGame.runtimeconfig.json（自包含版无 framework 节点）。
                 * 只初始化运行时，不执行 Main——UCO 入口由 load_asm_get_fp 单独取。 */
                char main_asm[1200];
                csx_get_cwd(main_asm, sizeof(main_asm));
                if (main_asm[0]) {
                        size_t n = strlen(main_asm);
                        if (main_asm[n - 1] != '/' && main_asm[n - 1] != '\\') strcat(main_asm, "/");
                }
                strcat(main_asm, JOY_CS_ASSEMBLY_FILE);
                CSX_WSTR(wasm, main_asm, 1200);
                const csx_char_t* argv[1] = { (const csx_char_t*)wasm };
                rc = init_for_cmdline(1, argv, NULL, &ctx);
                if (rc == 0 && ctx) {
                        mode = "command-line";
                        joy_core_log_info("hostfxr command-line mode OK (argv[0]=%s)", main_asm);
                } else {
                        joy_core_log_error("hostfxr_initialize_for_dotnet_command_line failed: 0x%x (fallback to component)", rc);
                        ctx = NULL;
                }
        }

        /* 回退：组件模式（框架依赖，旧行为）。命令行模式失败时才走这里。 */
        if ((!ctx || rc != 0) && init_for_config) {
                CSX_WSTR(wcfg, runtimeconfig, 1024);
                rc = init_for_config((const csx_char_t*)wcfg, NULL, &ctx);
                if (rc == 0 && ctx) mode = "component";
        }
        if (rc < 0 || !ctx) {
                joy_core_log_error("hostfxr init failed: 0x%x", rc);
                CSX_DL_CLOSE(lib);
                return false;
        }

        void* delegate = NULL;
        rc = get_delegate(ctx, CSX_HDT_LOAD_ASM_GET_FP, &delegate);
        if (rc < 0 || !delegate) {
                joy_core_log_error("hostfxr_get_runtime_delegate failed: 0x%x", rc);
                close_fn(ctx);
                CSX_DL_CLOSE(lib);
                return false;
        }
        csx->runtime_lib = lib;
        csx->fxr_ctx = ctx;
        csx->fxr_close = close_fn;
        csx->load_asm_get_fp = (csx_load_asm_get_fp_fn)delegate;
        csx->android = false;
        joy_core_log_info("CoreCLR initialized via hostfxr (%s mode)", mode);
        return true;
#undef CSX_WSTR
}
#endif

/* ---- Android：libmonosgen 的 mono embedding API（迁移前验证过的路径）----
 * 不用 coreclr_create_delegate：MonoVM 的实现在 Android 上取 UCO 入口
 * 返回 E_FAIL（dotnet/runtime#59815，移动端 hosting API 仍不完整）。
 * 改用 mono_jit_init + mono_runtime_invoke 调 C# 的普通 public static 入口。 */
#if defined(__ANDROID__)
#define CSX_MONO_SYM(m, h, n)  (m = (typeof(m))CSX_DL_SYM(h, n))

static bool csx_init_android(csx_p csx)
{
        JPROBE("P1 enter csx_init_android (mono embedding)");
        void* lib = CSX_DL_LOAD("libmonosgen-2.0.so");
        JPROBE("P2 after dlopen libmonosgen");
        if (!lib) {
                JPROBE("P2-FAIL dlopen libmonosgen returned NULL");
                joy_core_log_error("load libmonosgen failed");
                return false;
        }

        csx_mono_jit_init_fn mono_jit_init = NULL;
        csx_mono_get_root_domain_fn mono_get_root_domain = NULL;
        csx_mono_set_assemblies_path_fn mono_set_assemblies_path = NULL;
        csx_mono_set_dirs_fn mono_set_dirs = NULL;
        CSX_MONO_SYM(mono_jit_init, lib, "mono_jit_init");
        CSX_MONO_SYM(mono_get_root_domain, lib, "mono_get_root_domain");
        CSX_MONO_SYM(mono_set_assemblies_path, lib, "mono_set_assemblies_path");
        CSX_MONO_SYM(mono_set_dirs, lib, "mono_set_dirs");
        CSX_MONO_SYM(csx->mono_thread_attach, lib, "mono_thread_attach");
        CSX_MONO_SYM(csx->mono_domain_assembly_open, lib, "mono_domain_assembly_open");
        CSX_MONO_SYM(csx->mono_assembly_get_image, lib, "mono_assembly_get_image");
        CSX_MONO_SYM(csx->mono_image_open_from_data, lib, "mono_image_open_from_data");
        CSX_MONO_SYM(csx->mono_assembly_load_from_full, lib, "mono_assembly_load_from_full");
        CSX_MONO_SYM(csx->mono_class_from_name, lib, "mono_class_from_name");
        CSX_MONO_SYM(csx->mono_class_get_method, lib, "mono_class_get_method_from_name");
        CSX_MONO_SYM(csx->mono_runtime_invoke, lib, "mono_runtime_invoke");
        CSX_MONO_SYM(csx->mono_object_to_string, lib, "mono_object_to_string");
        CSX_MONO_SYM(csx->mono_string_to_utf8, lib, "mono_string_to_utf8");
        CSX_MONO_SYM(csx->mono_free, lib, "mono_free");
        CSX_MONO_SYM(csx->mono_jit_cleanup, lib, "mono_jit_cleanup");
        JPROBE("P3 after dlsym mono embedding symbols");
        if (!mono_jit_init || !csx->mono_thread_attach || !csx->mono_runtime_invoke ||
            !csx->mono_class_from_name || !csx->mono_class_get_method ||
            !csx->mono_image_open_from_data || !csx->mono_assembly_load_from_full) {
                JPROBE("P3-FAIL mono symbols missing");
                joy_core_log_error("mono embedding symbols missing on Android libmonosgen");
                CSX_DL_CLOSE(lib);
                return false;
        }

        /* 程序集目录：main.cpp 已把 BCL + JoyGame.dll + Joy.Bindings.dll
         * 解到 SDL_GetPrefPath，并把路径放进 JOY_CLR_LIB_DIR。
         * 迁移前经验：必须显式 mono_set_assemblies_path，否则 mono 只按 CWD("/")
         * 找 CoreLib，mono_jit_init 直接 abort（Android 启动闪退）。 */
        const char* libdir = getenv("JOY_CLR_LIB_DIR");
        if (!libdir || !*libdir) libdir = ".";
        if (mono_set_dirs) mono_set_dirs(libdir, libdir);
        if (mono_set_assemblies_path) mono_set_assemblies_path(libdir);
        char _pb[512];
        snprintf(_pb, sizeof(_pb), "P4 before mono_jit_init dir=%s", libdir);
        JPROBE(_pb);

        void* domain = mono_jit_init("joy");
        JPROBE("P5 after mono_jit_init");
        if (!domain) {
                JPROBE("P5-FAIL mono_jit_init returned NULL");
                joy_core_log_error("mono_jit_init failed (Android)");
                CSX_DL_CLOSE(lib);
                return false;
        }
        csx->mono_domain = domain;
        csx->mono_thread_attach(domain);
        csx->runtime_lib = lib;
        csx->android = true;
        snprintf(csx->asm_dir, sizeof(csx->asm_dir), "%s", libdir);
        (void)mono_get_root_domain;
        joy_core_log_info("MonoVM initialized via mono_jit_init (Android)");
        JPROBE("P6 mono embedding init OK");
        return true;
}
#endif

/* ---- 生命周期 ---- */
csx_p csx_create(void)
{
        csx_p csx = (csx_p)calloc(1, sizeof(csx_t));
        if (!csx) return NULL;

        /* 函数指针表由各 csopen_* 填充（与 CLR 无关），必须在初始化 Runtime 前完成。 */
        csopen_input();
        csopen_host();
        csopen_api();
        csopen_borrow();
        csopen_r3d();
        csopen_r3d_plus();
        csopen_crypto();
        csopen_collision();
        csopen_net();
        csopen_sys();

#if defined(__ANDROID__)
        bool ok = csx_init_android(csx);
#else
        bool ok = csx_init_desktop(csx);
#endif
        if (!ok) {
                free(csx);
                return NULL;
        }
        return csx;
}

#if defined(__ANDROID__)
/* 加载 JoyGame.dll。
 * 关键：Android 的 assets 打包在 APK 内，不是文件系统路径，mono 的
 * mono_domain_assembly_open("JoyGame.dll") 一定返回 NULL（P7-FAIL）。
 * 必须先用 joy_core_utils_read_file（内部 SDL_LoadFile → AAssetManager）
 * 把文件读进内存，再用 mono_image_open_from_data + mono_assembly_load_from_full
 * 从内存加载——这正是迁移前验证过能跑的做法。 */
static bool csx_mono_ensure_image(csx_p csx)
{
        if (csx->mono_image) return true;

        size_t data_size = 0;
        char* data = joy_core_utils_read_file(JOY_CS_ASSEMBLY_FILE, &data_size);
        if (!data || data_size == 0) {
                JPROBE("P7-FAIL joy_core_utils_read_file(JoyGame.dll) NULL");
                joy_core_log_error("read JoyGame.dll via SDL failed");
                if (data) SDL_free(data);
                return false;
        }

        int status = 0; /* MonoImageOpenStatus: 0 = MONO_IMAGE_OK */
        /* need_copy=1：mono 自己复制字节，读完即可 SDL_free 原始缓冲。 */
        void* image = csx->mono_image_open_from_data(data, (unsigned int)data_size, 1, &status);
        SDL_free(data);
        if (!image || status != 0) {
                char pb[256];
                snprintf(pb, sizeof(pb), "P7-FAIL mono_image_open_from_data status=%d", status);
                JPROBE(pb);
                joy_core_log_error("mono_image_open_from_data(JoyGame.dll) failed: status=%d", status);
                return false;
        }

        void* assembly = csx->mono_assembly_load_from_full(image, "joy_asm", &status, 0);
        if (!assembly || status != 0) {
                char pb[256];
                snprintf(pb, sizeof(pb), "P7-FAIL mono_assembly_load_from_full status=%d", status);
                JPROBE(pb);
                joy_core_log_error("mono_assembly_load_from_full failed: status=%d", status);
                return false;
        }
        csx->mono_image = csx->mono_assembly_get_image(assembly);
        if (!csx->mono_image) {
                JPROBE("P7-FAIL mono_assembly_get_image NULL");
                return false;
        }
        JPROBE("P7 JoyGame.dll loaded from memory via SDL + mono");
        return true;
}

/* 在 JoyGame.dll 的 namespace.class 中按名字找方法，返回 MonoMethod*。 */
static void* csx_mono_find_method(csx_p csx, const char* ns, const char* klass,
                                  const char* method, int param_count)
{
        if (!csx_mono_ensure_image(csx)) return NULL;
        void* k = csx->mono_class_from_name(csx->mono_image, ns, klass);
        if (!k) {
                char pb[256];
                snprintf(pb, sizeof(pb), "mono class not found: %s.%s", ns, klass);
                JPROBE(pb);
                joy_core_log_error("mono class not found: %s.%s", ns, klass);
                return NULL;
        }
        void* m = csx->mono_class_get_method(k, method, param_count);
        if (!m) {
                char pb[256];
                snprintf(pb, sizeof(pb), "mono method not found: %s.%s::%s", ns, klass, method);
                JPROBE(pb);
                joy_core_log_error("mono method not found: %s.%s::%s", ns, klass, method);
        }
        return m;
}
#endif

bool csx_load_assembly(csx_p csx, const char* filename)
{
        if (!csx) return false;
        (void)filename; /* 入口在 csx_find_method 里按固定程序集名加载，这里只用 filename 建路径 */

        /* 取绑定初始化入口并调用。必须从 JoyGame.dll 取 JoyEntry.Bootstrap，
         * 让它内部的 NativeFuncs.Initialize 与 Initialize/Update/Shutdown 落在同一个
         * AssemblyLoadContext 实例上——否则绑定填在 A、业务调用落在 B（函数指针全 NULL）。 */
        void* initialize_fn = NULL;
#if defined(__ANDROID__)
        /* Android：从 JoyGame.dll 找普通方法 BootstrapMono(IntPtr) 并用
         * mono_runtime_invoke 调用，把 lookup 函数指针交给 C# 建立绑定表。 */
        {
                void* bootstrap = csx_mono_find_method(csx, JOY_CS_NAMESPACE, JOY_CS_ENTRY_CLASS,
                                                       JOY_CS_BOOTSTRAP_MONO, 1);
                if (!bootstrap) {
                        JPROBE("P8-FAIL BootstrapMono not found");
                        return false;
                }
                void* lookup = (void*)&csx_lookup_internal_call;
                void* params[1] = { &lookup };
                void* exc = NULL;
                {
                        /* 决定性诊断：直接验证 C 侧注册表本身是否可用。
                         * count=0 → csopen_* 没执行（架构/链接问题）；
                         * lookup=NULL → 名字对不上；
                         * 两者都 OK → 异常来自 C# 内部（BCL/类型解析）。 */
                        void* probe = csx_lookup_internal_call("Joy.Api.Native::LcgRandomCreate");
                        char pb[320];
                        snprintf(pb, sizeof(pb),
                                 "P9a C侧表 count=%d 首项lookup=%s asm_dir=%s",
                                 s_icall_count, probe ? "OK" : "NULL", csx->asm_dir);
                        JPROBE(pb);
                }
                csx->mono_runtime_invoke(bootstrap, NULL, params, &exc);
                if (exc) {
                        /* 把托管异常全文弹出来：NativeFuncs.Lookup 缺失名字时抛
                         * EntryPointNotFoundException("Joy internal call not registered: X")，
                         * 消息里直接带缺失的绑定名，是定位的关键。 */
                        char* msg = csx->mono_string_to_utf8
                                        ? (char*)csx->mono_string_to_utf8(csx->mono_object_to_string(exc, NULL))
                                        : NULL;
                        char pb[1024];
                        snprintf(pb, sizeof(pb), "P9-FAIL BootstrapMono 异常:\n%s",
                                 msg ? msg : "(ToString 返回 NULL)");
                        JPROBE(pb);
                        joy_core_log_error("BootstrapMono exception: %s", msg ? msg : "?");
                        if (msg) csx->mono_free(msg);
                        return false;
                }
                JPROBE("P10 after BootstrapMono (bindings registered)");
        }
        joy_core_log_info("Managed bindings initialized (mono), %d native calls registered", s_icall_count);
        return true;
#else
        if (csx->load_asm_get_fp) {
                char bindings_path[1200];
                csx_get_cwd(bindings_path, sizeof(bindings_path));
                if (bindings_path[0]) {
                        size_t n = strlen(bindings_path);
                        if (bindings_path[n - 1] != '/' && bindings_path[n - 1] != '\\')
                                strcat(bindings_path, "/");
                }
                strcat(bindings_path, JOY_CS_ASSEMBLY_FILE);
#if defined(_WIN32)
                wchar_t wpath[1200], wtype[256], wmethod[128];
                MultiByteToWideChar(CP_ACP, 0, bindings_path, -1, wpath, 1200);
                MultiByteToWideChar(CP_ACP, 0, JOY_CS_ENTRY_QUALIFIED, -1, wtype, 256);
                MultiByteToWideChar(CP_ACP, 0, JOY_CS_BOOTSTRAP, -1, wmethod, 128);
                int rc = csx->load_asm_get_fp((csx_char_t*)wpath, (csx_char_t*)wtype,
                                             (csx_char_t*)wmethod, CSX_UCO_METHOD, NULL, &initialize_fn);
                if (rc < 0 || !initialize_fn) {
                        joy_core_log_error("load JoyEntry.Bootstrap from %s failed: 0x%x", bindings_path, rc);
                        return false;
                }
#else
                int rc = csx->load_asm_get_fp((csx_char_t*)bindings_path,
                                             (csx_char_t*)JOY_CS_ENTRY_QUALIFIED,
                                             (csx_char_t*)JOY_CS_BOOTSTRAP, CSX_UCO_METHOD, NULL, &initialize_fn);
                if (rc < 0 || !initialize_fn) {
                        joy_core_log_error("load JoyEntry.Bootstrap from %s failed: 0x%x", bindings_path, rc);
                        return false;
                }
#endif
        }
#endif
        if (!initialize_fn) {
                joy_core_log_error("no way to load NativeFuncs.Initialize");
                return false;
        }

        /* 托管侧 Init 会为每个包装查一次表：先排序，之后走 bsearch。 */
        csx_sort_icalls();
        /* UCO 签名：void Initialize(IntPtr lookupFn)，Cdecl。 */
        JPROBE("P9 before calling Bootstrap (managed NativeFuncs.Initialize)");
        typedef void (CSX_CDECL *init_bindings_fn)(void*);
        ((init_bindings_fn)initialize_fn)((void*)&csx_lookup_internal_call);
        JPROBE("P10 after calling Bootstrap (bindings registered)");
        joy_core_log_info("Managed bindings initialized, %d native calls registered", s_icall_count);
        return true;
}

MonoClass* csx_find_class(csx_p csx, const char* namespace_name, const char* class_name)
{
        /* CoreCLR 模式不再按名字反射类；此 API 保留仅为 ABI 兼容，返回 NULL。 */
        (void)csx; (void)namespace_name; (void)class_name;
        return NULL;
}

MonoObject* csx_invoke_static_method(csx_p csx, const char* namespace_name,
        const char* class_name, const char* method_name, void** args)
{
        (void)csx; (void)namespace_name; (void)class_name; (void)method_name; (void)args;
        joy_core_log_error("csx_invoke_static_method not supported in CoreCLR mode");
        return NULL;
}

static void* csx_load_entry(csx_p csx, const char* asm_file, const char* type_name, const char* method_name)
{
        void* fn = NULL;
#if defined(__ANDROID__)
        if (csx->android) {
                /* Android：找 C# 的普通入口 <Name>Mono（UCO 入口不能被反射调用）。
                 * type_name 形如 "JoyGame.JoyEntry, JoyGame"，从中取 namespace/class。 */
                char pb[256];
                snprintf(pb, sizeof(pb), "P11 mono find entry %s", method_name);
                JPROBE(pb);
                /* type_name = "Namespace.Class, Assembly" */
                char q[256]; snprintf(q, sizeof(q), "%s", type_name);
                char* comma = strchr(q, ','); if (comma) *comma = '\0';
                char* dot = strrchr(q, '.');
                const char* ns = JOY_CS_NAMESPACE;
                const char* klass = q;
                if (dot) { *dot = '\0'; ns = q; klass = dot + 1; }
                char mono_name[128];
                snprintf(mono_name, sizeof(mono_name), "%sMono", method_name);
                fn = csx_mono_find_method(csx, ns, klass, mono_name, -1);
                snprintf(pb, sizeof(pb), "P12 mono find entry %s: %s", mono_name, fn ? "OK" : "NULL");
                JPROBE(pb);
                return fn;
        }
#endif
        /* 路径必须与 csx_load_assembly() 里加载 Bootstrap 时**完全一致**。
         * hostfxr 按传入的程序集路径区分实例：Bootstrap 用 cwd 绝对路径加载，
         * 这里若只传裸文件名 "JoyGame.dll"，Linux/macOS 上会被当成另一个程序集，
         * 两层各有独立的静态字段——Bootstrap 把 800 个函数指针填进 A，
         * OnInit 从 B 读到的全是 NULL，于是第一次 delegate* 调用就 rip=0x0。
         * Windows 分支原本就拼了绝对路径，所以这个坑只在 Linux 暴露。 */
        char asm_path[1200];
        csx_get_cwd(asm_path, sizeof(asm_path));
        if (asm_path[0]) {
                size_t n = strlen(asm_path);
                if (asm_path[n - 1] != '/' && asm_path[n - 1] != '\\') strcat(asm_path, "/");
        }
        strcat(asm_path, asm_file);
#if defined(_WIN32)
        wchar_t wpath[1200], wtype[256], wmethod[128];
        MultiByteToWideChar(CP_ACP, 0, asm_path, -1, wpath, 1200);
        MultiByteToWideChar(CP_ACP, 0, type_name, -1, wtype, 256);
        MultiByteToWideChar(CP_ACP, 0, method_name, -1, wmethod, 128);
        int rc = csx->load_asm_get_fp((csx_char_t*)wpath, (csx_char_t*)wtype,
                                     (csx_char_t*)wmethod, CSX_UCO_METHOD, NULL, &fn);
#else
        int rc = csx->load_asm_get_fp((csx_char_t*)asm_path, (csx_char_t*)type_name,
                                     (csx_char_t*)method_name, CSX_UCO_METHOD, NULL, &fn);
#endif
        if (rc < 0 || !fn) joy_core_log_error("load entry %s failed: 0x%x", method_name, rc);
        return fn;
}

csx_method_p csx_find_method(csx_p csx, const char* namespace_name, const char* class_name,
                             const char* method_name, int param_count)
{
        if (!csx) return NULL;
        (void)namespace_name;
        /* load_assembly_and_get_function_pointer 要求 assembly-qualified 类型名：
         * "Namespace.Type, AssemblyName"（与 spike 的 "ManagedSmoke.Entry, ManagedSmoke" 一致）。
         * class_name 形如 "JoyEntry"，namespace_name 形如 "JoyGame"。 */
        char type_name[256];
        snprintf(type_name, sizeof(type_name), "%s.%s, %s",
                 namespace_name, class_name, namespace_name);
        void* fn = csx_load_entry(csx, JOY_CS_ASSEMBLY_FILE, type_name, method_name);
        if (!fn) return NULL;
        csx_method_p m = (csx_method_p)malloc(sizeof(csx_method_t));
        if (!m) return NULL;
        m->fn = fn;
        m->param_count = param_count;
        return m;
}

MonoObject* csx_invoke_method(csx_p csx, csx_method_p method, void** args)
{
        if (!method || !method->fn) return NULL;
        if (csx && csx->android) {
                /* Android：method->fn 是 MonoMethod*，用 mono_runtime_invoke 调用。
                 * args[] 已由调用方按 param_count 排好，每个元素指向参数值，
                 * 正好符合 mono_runtime_invoke 的 void** params 约定。 */
                void* exc = NULL;
                csx->mono_runtime_invoke(method->fn, NULL, args, &exc);
                if (exc) {
                        char* s = csx->mono_string_to_utf8(csx->mono_object_to_string(exc, NULL));
                        joy_core_log_error("mono entry exception: %s", s ? s : "?");
                        if (s) csx->mono_free(s);
                }
                return NULL;
        }
        switch (method->param_count) {
        case 0:
                ((void (CSX_CDECL *)(void))method->fn)();
                break;
        case 1:
                /* 唯一 1 参入口：Update(float dt) */
                if (args && args[0])
                        ((void (CSX_CDECL *)(float))method->fn)(*(float*)args[0]);
                break;
        case 3:
                /* 唯一 3 参入口：Initialize(int,int,int) */
                if (args && args[0] && args[1] && args[2])
                        ((void (CSX_CDECL *)(int, int, int))method->fn)(
                            *(int*)args[0], *(int*)args[1], *(int*)args[2]);
                break;
        default:
                joy_core_log_error("csx_invoke_method: unsupported param_count %d", method->param_count);
                break;
        }
        return NULL; /* 入口均返回 void */
}

void csx_method_free(csx_method_p method) { free(method); }

void csx_thread_attach(csx_p csx)
{
        if (csx && csx->android && csx->mono_domain && csx->mono_thread_attach)
                csx->mono_thread_attach(csx->mono_domain);
        /* 桌面：CoreCLR 宿主管理的线程无需手动 attach */
}

void csx_release(csx_p csx)
{
        if (!csx) return;
        if (csx->fxr_ctx && csx->fxr_close) csx->fxr_close(csx->fxr_ctx);
        if (csx->android && csx->mono_domain && csx->mono_jit_cleanup)
                csx->mono_jit_cleanup(csx->mono_domain);
        if (csx->runtime_lib) CSX_DL_CLOSE(csx->runtime_lib);
        free(csx);
}

#endif // ENABLED_CS_SCRIPT

/*
 * 未启用本模块时的桩实现已统一移到 modules/cs/stub.c
 * （模块关闭时本文件不参与编译，桩必须由核心侧提供）。
 */
