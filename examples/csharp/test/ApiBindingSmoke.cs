using System;
using System.Reflection;

namespace JoyGame
{
    /// <summary>
    /// P1 新绑定链路的 C# 侧自检，只在 --smoke 下运行。验证三件事：
    ///   1) IDL 驱动的 internal call 能从 C# 走到共享 thunk；
    ///   2) C 层创建的句柄在脚本层表现为强类型对象（public API 无 IntPtr）；
    ///   3) 对象被 GC 后 C 侧自动析构，句柄计数配平。
    /// 旧的 Joy.* 胶水与业务调用点完全不动。
    /// </summary>
    internal static class ApiBindingSmoke
    {
        internal static bool Passed { get; private set; }
        internal static string Detail { get; private set; } = "not-run";
        private static string _vec2Detail = "n/a";
        private static string _r3dDetail = "n/a";

        private static void CreateAndDrop(ulong seed)
        {
            var rng = Joy.Core.Lcg.RandomCreate(seed);
            uint a = Joy.Core.Lcg.RandomNext(rng);
            uint b = Joy.Core.Lcg.RandomNext(rng);
            if (a == b) throw new InvalidOperationException("joy_core_lcg_random_next returned identical values");
        }

        /* 粒子配置的脚本替代入口：不依赖 r2d/字体/窗口，dummy 驱动下也能跑通
         * create_default + 三个 setter 的完整 thunk → C 实现链路。 */
        private static void CreateParticleAndDrop()
        {
            var p = Joy.R2d.Jparticle.CreateDefault();
            Joy.R2d.Jparticle.SetField(p, 1, 45f);          // direction
            Joy.R2d.Jparticle.SetColor(p, 0xFF8800FFu);
            Joy.R2d.Jparticle.SetGravity(p, true);
        }

        /* 真正调用已开放的 L0 API 并校验返回值，而不只是「注册成功 + argc 守卫」。
         * 这些都是纯标量、无句柄、无窗口上下文，可在 dummy 驱动下稳定复现；
         * Jmath* 三条用于确认 jmath.h 的包装层确实能被脚本调用。 */
        private static bool CheckRealCalls()
        {
            // joy_scene_procmap_wave_seed(base, wave) = base + wave * 1000003（jprocmap.c:285）
            uint seed = Joy.Scene.Jpm.WaveSeed(12345u, 2);
            bool seedOk = seed == 2012351u;

            ulong h1 = Joy.Core.App.Murmur3Hash("joy");
            ulong h2 = Joy.Core.App.Murmur3Hash("joy");
            ulong h3 = Joy.Core.App.Murmur3Hash("Joy");
            bool hashOk = h1 != 0 && h1 == h2 && h1 != h3;

            // jmath.h 的 vec2_add / vec2_dot：{1,2} + {3,4} == {4,6}，点积 11
            float vx = Joy.Jmath.Vec2.AddX(1f, 2f, 3f, 4f);
            float vy = Joy.Jmath.Vec2.AddY(1f, 2f, 3f, 4f);
            float dot = Joy.Jmath.Vec2.Dot(1f, 2f, 3f, 4f);
            _vec2Detail = vx + "," + vy + " dot=" + dot;
            bool vec2Ok = System.Math.Abs(vx - 4f) < 0.001f
                       && System.Math.Abs(vy - 6f) < 0.001f
                       && System.Math.Abs(dot - 11f) < 0.001f;

            // r3d L3 手写适配：7 个 internal call 用空句柄跑通（headless 安全，不碰 GPU）
            bool r3dOk = Joy.R3d.R3dExt.SelfTest(out _r3dDetail);

            // r3d L3/L2 手写适配第二批：18 个 internal call 空句柄自检
            string r3dPlusDetail;
            bool r3dPlusOk = Joy.R3d.R3dExtPlus.SelfTest(out r3dPlusDetail);
            _r3dDetail += " | plus=" + r3dPlusDetail;
            r3dOk = r3dOk && r3dPlusOk;

            // 多值返回：托管结果结构体按值返回，字段直接读（不再是一串 out 参数）。
            var wait = Joy.Core.Utils.WaitDelay(0UL, 0UL, 100UL);
            bool resultStructOk = wait.Fired && wait.Time == 100UL;

            // 返回值 + 字节缓冲出参：摘要长度与内容都在同一个结构体里。
            var md5 = Joy.Core.Utils.Md5x("joy", 3UL, 33);
            bool structBufferOk = md5.Ret == 32 && md5.Output != null && md5.Output.Length == 32;

            // strLen 标注：脚本只传字符串，thunk 用 strlen 补 UTF-8 字节数。
            // utf8_decode 只解首个码点，"中" 消耗 3 字节；若错按字符数传 len=2，
            // 长度校验会失败并返回 consumed=0。
            var dec = Joy.Core.Utf8.Decode("中文");
            bool strLenOk = dec.Consumed == 3UL && dec.Code == 0x4E2D;

            return seedOk && hashOk && vec2Ok && r3dOk && resultStructOk && structBufferOk && strLenOk;
        }

        /* P4 前置检查：新链路 public 入口不能把 IntPtr / 裸句柄暴露给业务层。 */
        private static bool PublicApiHasNoRawPointers()
        {
            foreach (Type t in typeof(Joy.Diagnostics).Assembly.GetTypes())
            {
                if (t.Namespace == null || !t.Namespace.StartsWith("Joy", StringComparison.Ordinal)) continue;
                if (t.Namespace == "Joy.Internal") continue;
                /* 宿主互操作入口天然收/吐 IntPtr，不属于脚本公开 API。 */
                if (t == typeof(Joy.NativeFuncs) || t == typeof(Joy.HostHandles)
                    || t == typeof(Joy.R3d.R3dExt) || t == typeof(Joy.R3d.R3dExtPlus)) continue;
                foreach (MethodInfo m in t.GetMethods(
                    BindingFlags.Public | BindingFlags.Static | BindingFlags.DeclaredOnly))
                {
                    if (m.ReturnType == typeof(IntPtr)) return false;
                    foreach (ParameterInfo p in m.GetParameters())
                    {
                        if (p.ParameterType == typeof(IntPtr)) return false;
                    }
                }
            }
            return true;
        }

        internal static void Run()
        {
            try
            {
                uint live0 = Joy.Diagnostics.LiveCount;
                uint dead0 = Joy.Diagnostics.DestroyCount;

                ulong ticks = Joy.Core.App.GetTicks();
                int cached = Joy.R2d.Text.CacheGetCount();

                CreateAndDrop(12345UL);
                CreateParticleAndDrop();
                uint liveAfter = Joy.Diagnostics.LiveCount;

                GC.Collect();
                GC.WaitForPendingFinalizers();
                GC.Collect();

                uint liveNow = Joy.Diagnostics.LiveCount;
                uint deadNow = Joy.Diagnostics.DestroyCount;

                bool realOk = CheckRealCalls();
                bool opaqueOk = PublicApiHasNoRawPointers();

                Passed = liveAfter == live0 + 2
                      && liveNow == live0
                      && deadNow == dead0 + 2
                      && realOk
                      && opaqueOk;
                Detail = "ticks=" + ticks + " cache=" + cached
                       + " live=" + live0 + "->" + liveAfter + "->" + liveNow
                       + " destroyed=" + (deadNow - dead0)
                       + " real=" + realOk + " opaque=" + opaqueOk
                       + " vec2=" + _vec2Detail + " r3d=" + _r3dDetail;
                Joy.Host.log("[api.cs] " + (Passed ? "PASS " : "FAIL ") + Detail);
            }
            catch (Exception ex)
            {
                Passed = false;
                Detail = ex.GetType().Name + ": " + ex.Message;
                Joy.Host.log("[api.cs] FAIL " + Detail);
            }
        }
    }
}
