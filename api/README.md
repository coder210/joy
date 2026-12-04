# joy 绑定 API 契约（P0 / P1 / P2）

这里放**一份与脚本语言无关的接口清单**，以及维护它的工具。目标是让 Lua / JS / C#
三个后端共用同一套对象模型、方法名、参数与所有权规则。

> **边界**：本目录只产出契约、报告，以及可被三后端共用的 C 运行层 / 薄适配生成物。
> 旧的手写胶水 `modules/*/bindings/legacy/` 已整体删除，脚本层只剩这里生成的入口；
> 哪些 API 真正开放由 `joy.idl` 的 `status: on` 决定（当前 1178 / 1191，含 L2 试点、
> jmath 包装 220 条）。**开放 ≠ 业务已调用**。
> 所有生成物都提交进仓，`git diff` 随时能看清改了什么。

## 文件

| 文件 | 谁维护 | 作用 |
|---|---|---|
| `gen_bindings.js` | 人工 | 解析 11 个契约源（`include/joy/jdefs.h` + 9 个 `src/j<域>.h` + `generated/jmath_wrappers.h`）、维护 IDL、产出全部生成物。零 npm 依赖，只用 Node 内置 `fs` / `path` |
| `naming.js` | 人工 | **三端共用**的命名与句柄判定规则，避免各后端长出自己的方言 |
| `emit_thunks.js` | 人工 | 共享 thunk / 注册表生成器（纯字符串函数） |
| `emit_cs.js` | 人工 | cs 后端薄适配生成器，产出 C icall 与 C# 强类型包装 |
| `emit_vtable.js` | 人工 | C++ 后端强签名 vtable 生成器：覆盖 `status:on` 的 L0/L1 与可展开的 L2，支持标量 / `const char*` / 强句柄类型 |
| `structs.js` | 人工 | 值类型结构体布局解析（`} X_t, *X_p;` 与 `} X_t;` 两种写法都识别；`joy_ft_t`→`float`、`joy_fp_t`→`int64_t` 别名归一化）+ L2 参数按字段展开，四个生成器共用 |
| `jmath_wrap.js` | 人工 | 解析 `jmath.h`，生成 `generated/jmath_wrappers.{h,c}`；作为模块被 `--check` 直接调用 |
| `generated/jmath_wrappers.h` | 工具生成，勿手改 | 220 条全标量 `JOY_API` 声明，11 个契约源里的生成物；`joy.h` 只留一行 include |
| `generated/jmath_wrappers.c` | 工具生成，勿手改 | jmath 数学函数的外部链接包装实现，由 `cmake/JoySources.cmake` 显式收编 |
| `joy.idl` | 工具初始化 + 人工补充 | 唯一真相源。JSON 数组、**每条 API 占一行**，便于 diff |
| `coverage.md` | 工具生成，勿手改 | 分级统计、按域分布、`owns` 待裁决、L3 手写清单 |
| `thunks_generated.c` | 工具生成，勿手改 | `status: on` 的 L0/L1 及可展开的 L2 会生成 thunk、注册表与自检 |
| `generated/joy_api_vtable.h` | 工具生成，勿手改 | 1029 个强签名函数指针 + 句柄薄包装 typedef（`joy_r2d_p`→`Jr2d`，编译期不可混传）+ `abi_version` / `size`（`char*` 返回不进 vtable） |
| `generated/joy_api_vtable.c` | 工具生成，勿手改 | 每个可开放条目一个 shim（强签名 ↔ `joy_value`）、宿主侧填表 `joy_api_vtable_init()`、自检 `joy_api_vtable_selftest()` |
| `modules/cs/bindings/api/api_generated.c` | 工具生成，勿手改 | Mono 值 → `joy_value[]` → `joy_api_call()`，注册 `Joy.Api.Native::*` |
| `modules/cs/scripts/Api.generated.cs` | 工具生成，勿手改 | `Joy.Api.Bindings` / `Diagnostics` / 强类型句柄类，public API 无 `IntPtr` |
| `modules/lua/bindings/api/lapi.c` | 人工 | Lua 薄适配：遍历注册表、`joy_value` ↔ Lua 值、句柄 userdata `__gc` |
| `modules/js/bindings/api/japi.c` | 人工 | JS 薄适配：遍历注册表、`joy_value` ↔ duktape 值、句柄对象 finalizer |
| `runtime/joy_value.*` | 人工 | 统一值容器（标量 / 字符串 / 句柄） |
| `runtime/joy_obj.*` | 人工 | 句柄表、引用计数、类型 tag 校验、自动析构 |
| `runtime/joy_thunk.*` | 人工 | thunk 签名 / 三端共用注册表，以及按名调用入口 `joy_api_call()` |
| `joy_api.h` | 人工 | 对外唯一入口：`joy_api_selftest()` |

> `include/joy/compat.h`（旧名兼容层）与 `include/joy/jcont.h`（孤岛容器头）已于
> 2026-11-11 删除：前者在 P1 收尾清空宏块后已无内容，后者仅被当时的 `src/jutils.c`
> 死引用且从未使用其中符号（该文件已并入 `src/jcore.c`）。两者都不在 `joy.h` 链与生成链内。

## 公开 API 命名规范（P0 起，分阶段迁移）

**目标格式**：`joy_<域>_<动作>[_宾语]`，全小写下划线，例如
`joy_core_create_window`、`joy_net_create_server`。`joy` 是项目命名空间，
`<域>` 必须取自 `api/tools/naming.js` 的封闭白名单 `DOMAINS`（唯一真相源，
新增域要改它并评审）。

C 层保持小写下划线：既避开 Win32 的 PascalCase 全局符号（`Windows.h` 下
`CreateWindow` 是 `CreateWindowW` 宏），又让 `domainOf()` 能按 `_` 分词。
脚本层与 C++ vtable 仍是 PascalCase，由 `naming.js` 的 `methodName()` 生成 ——
**两层命名是有意分层，不是不一致**。

### 域表（85 个自发生长的 domain 归并为 9 个手写域 + 1 个生成物域）

| 域 | 吸收的历史 domain | IDL 条数 |
|---|---|---|
| `core` | env / window / log / error / ticks / quit / clipboard / event / mouse / utf8 / hash 系列 / game_timer / pack / unpack / **input(13) / 输入状态快照** | 106 |
| `math`（生成物域） | `jmath.h` 的标量/向量数学，由 `jmath_wrap.js` 生成 `joy_math_*` 包装，实现在 `api/generated/jmath_wrappers.c` | 220 |
| `collision` | collision* / gjk* / box2d / tilemap 扫掠（原 `math` 域的手写部分，2026-11-15 拆出） | 87 |
| `r2d` | r2d / font / jtext / jspine / jparticle / **image / text / animation / shape / fov(2D)** / **ui(218，2D 控件与即时模式 UI)** | 332 |
| `r3d` | r3d / jlight / jgltf / fov(3D) / 3D HUD 控件（含在这 150 条里） | 150 |
| `scene` | scene / game / jtilemap / janimator / jpm / **bt**（原 jecs 已于 2026-12 移除） | 122 |
| `net` | 网络协议与服务器：net* / tcp* / kcp* / ws* / iocp / netmessage（IOCP 三条留在本域） | 64 |
| `sys` | 跨平台 OS 原语：socket 封装 / 时间 / 崩溃处理 / 网卡枚举（原 `net` 域 `jsys` 分片，2026-11-15 拆出） | 23 |
| `audio` | audio | 20 |
| `codec` | msgpack 打包 / 解包封装（序列化编解码；原 `script` 域，插件删除后改名） | 22 |

`input` 域已并回 `core`：13 个 API 统一为 `joy_core_input_*`，
声明与实现物理并入 `src/jcore.h` / `src/jcore.c`。改名时
`rename_map.json` 追加 13 条继承映射（保住 `status:on`），`api/tools/naming.js`
的 `ALIASES` 把新名钉回旧的 `JoyInput*` 脚本层方法名，四端绑定零改动。

`math` 域的手写部分拆为 `collision` 域（2026-11-15）：因为已有
`include/joy/jmath.h`（`JOY_INLINE` 标量/向量数学库），`src/joy_math.{c,h}`
再叫 math 会重复且名不副实——那 87 条 API 全是碰撞求交 / GJK / box2d /
tilemap 扫掠，没有一条标量数学。文件改名 `src/jcollision.{c,h}`，
API 统一为 `joy_collision_*`（`joy_math_collision2d_*` 剥掉重复的
collision 段变 `joy_collision_2d_*`）。纯数学的 220 条 `joy_math_*` 是
`jmath_wrap.js` 从 `jmath.h` 生成的，仍归 `math` 域，但实现在
`api/generated/jmath_wrappers.c`，不是手写 `.c`：因此 `math` 是
`audit_domain_layout.js` 的 `GENERATED_ONLY_DOMAINS`（豁免 R2，但校验
生成物存在且纯域）。`rename_map.json` 追加 87 条链式映射继承
`status` / `owns` / `note`，`naming.js` 的 `ALIASES` 只改 key 保留 value，
四端脚本层方法名零改动。

`ui` 域已并回 `r2d`（2026-11-15）：218 个 API 统一为 `joy_r2d_*`
（`joy_ui_begin/end` 与 r2d 帧起止同名，避让为 `joy_r2d_im_begin/end`），
声明与实现物理并入 `src/jr2d.h` / `src/jr2d.c`，`src/joy_ui.{h,c}` 删除。
**域边界按渲染上下文划分**：依赖 `joy_r2d_p` 的 2D 控件归 `r2d`，依赖
`joy_r3d_p` / `joy_render_mesh_p` 的 3D HUD 控件归 `r3d`；两边都不再单设 UI 文件。
改名时 `rename_map.json` 追加 218 条继承映射（保住 162 条 `status:on`），
`naming.js` 的 `ALIASES` 只改 key 保留 value，四端脚本层方法名零改动。

`jsys.c` 分片从 `net` 拆为 `sys` 域（2026-11-15）：`src/jnet.c` 里那 1212 行
是跨平台 OS 适配（WinSock2 / DbgHelp / Iphlpapi 对 execinfo / ifaddrs），与前面
2045 行的 KCP / TCP / WebSocket 协议代码是两个抽象层次，且依赖单向——`net`
调 `sys` 14 个函数，`sys` 不碰 `net` 任何符号。故把其中的 OS 原语部分搬出为
`src/jsys.{c,h}`，23 条 `joy_net_sys_*` / `joy_net_get_local_ips` 改名
`joy_sys_*`（`joy_net_` 前缀把时间 / 崩溃处理 / 网卡枚举锁在网络命名空间里，
名不副实）。3 条 `joy_net_iocp_*` 是网络服务器实现，与 KCP/TCP/WS 同层，
**留在 `jnet.c` 且不改名**；IOCP 块内的 `#ifdef JOY_WIN` 自身平衡，留在
`net` 时需在该文件头部补 `mswsock.h` / `Windows.h` / `ws2tcpip.h`。
`rename_map.json` 追加 23 条链式映射，`ALIASES` 只改 key，域白名单 8→9 手写域、
`DECL_SOURCES` 10→11。

划分原则：按「谁会一起改 / 谁依赖谁」分；一个 API 只属一个域，跨域时归被
调用方；控件、协议、碰撞维度一律合并。域清单封闭，防止再次长到 85 个
（`GENERIC_FIRST` 兜底漏出的 `min` / `raw` / `should` 等垃圾域一并收编）。

**2026-11-13 起追加一条硬规则，2026-11-15 收紧，2026-11-16 改文件名**：
一个域恰好一个 `src/j<域>.c`，必配同名 `.h`（短前缀 `j<域>` 是文件名，
公开 API 仍用长前缀 `joy_<域>_*`，域段相同即可）；`.c` 内所有 `joy_*`
函数定义的前缀必须与文件域一致（9 个手写域 + 1 个显式登记的数据分片
`src/jlut.c`）；
唯一例外是 `math` 域没有手写 `.c`，实现由 `api/generated/jmath_wrappers.c`
承担，登记在 `GENERATED_ONLY_DOMAINS`。
域边界按**渲染上下文 / 技术职责 / 抽象层次**判定，不按历史名、也不按
「控件」这个概念：纹理 / 文字 / 图元 / 动画 / 2D FOV 与依赖 `joy_r2d_p` 的
2D 控件归 `r2d`；3D 渲染 / glTF / 3D FOV 与依赖 `joy_r3d_p` 的 3D HUD 控件
归 `r3d`；行为树归 `scene`，碰撞求交 / GJK / box2d / tilemap 扫掠归
`collision`，标量 / 向量数学归 `math`；网络协议与服务器（含 IOCP）归 `net`，
跨平台 OS 原语（socket / 时间 / 崩溃 / 网卡枚举）归 `sys`，
网络打包与时间工具归 `core`。
由 `audit_domain_purity.js`（纯域）与 `audit_domain_layout.js`（一域一 `.c`、
每 `.c` 配同名 `.h`、引用方向、**声明归位 R7**、数据分片白名单）两个门禁固化；
完整文件归属表见 `cmake/JoySources.cmake` 头部。

**声明归位（R7，2026-11-16 新增）**：`src/j<域>.h` 里的函数声明，
带 `joy_<域2>_` 前缀的域段必须等于文件域；不带前缀的裸名，若其定义能在某个
手写域 `.c` 里找到，那个域也必须等于文件域。R4 只管 **`.c` 里的定义**，
头里的声明原本无人检查——`jaudio.h` 曾整块错放 17 条行为树声明
（14 条 `joy_scene_bt_*` + 3 条 `bt_*` 裸名），两个门禁都没拦住。
带不带 `JOY_API` 都查：生成链不收的内部声明同样不能放错位置。
规则不要求「声明必须有定义」——msgpack 内联、宏包装、条件编译下无实现等
26 处存量会误伤，只在能明确定位到**别域实现**时才报错。

该规则由 `node api/tools/audit_domain_purity.js` 校验（CI 的 Domain purity
gate）：只统计**函数定义**（签名后紧跟 `{`），不把跨域调用、注释提及、共享
句柄类型（`joy_image_p` 等）算作混域。退出码非 0 即存在混域，必须修掉再提交。

改公开 API 的 C 名必须同步两处，否则 `--scan` 会重置 `status:on`、脚本层
方法名会退化成 `pascal(新名)`：`api/idl/rename_map.json` 追加「当前名 → 新名」
以继承 `status` / `owns` / `note` / `borrowed`；`api/tools/naming.js` 的
`ALIASES` 同步改 key、保留 value（脚本层方法名冻结）。

### 门禁与生成链路

- `--check` 做**全量**命名校验：每个 `JOY_API` 必须匹配 `joy_<白名单域>_`，否则报错。
  豁免基线 `idl/legacy_names.txt` 已删除（1191 条存量全部合规）。
- `--check` 同时校验 `joy.idl` 的标注键白名单：顶层或参数里出现未登记键（例如把
  `byteArrayOut` 拼错）直接报错，避免 `--scan` 把这些标注静默丢掉。
- 展开后的脚本参数个数按 Lua `LUAX_MAX_ARGS`、JS `JSAPI_MAX_ARGS` 与
  `emit_thunks.js` 的 `THUNK_MAX_ARGS` 三者最小值卡（当前三者都是 32）；任一端宏
  读不到也会报错。现网最大展开值是 `joy_r2d_particle_create` 的 20。
- `domainOf()` 对三段式名字取第二段；非三段式名字仍走 `GENERIC_FIRST` 旧分词兜底。
  当前 1191 条全部命中白名单域，兜底分支已不触发。
- 不再有排除清单：历史 `SKIP_PREFIXES` / `SKIP_DOMAINS` / `SKIP_NAMES` 已删除，每个声明都按真实签名分级。
- 迁移改名时在 `naming.js` 的 `ALIASES` 登记 `新C名 → 旧PascalCase名`，使
  三端方法名与 `api->R2dCreate` 保持冻结；不能用「剥掉 `joy_<域>`」自动推导
  （历史名如 `JanimatorCreate` 会坏）。
- P0 曾用 `compat.h` 放旧名 `#define` 桥接；P1 收尾已把 `src/` 与各模块里的定义与
  调用点真正改成 `joy_*` 新名，随后该文件连同 `joy.h` 的 include 一起删除。
  现在全仓不存在任何旧名兼容宏。

### 迁移顺序（P1 进行中）

**批次记录**：
- 第一批 `core/window` 子域 6 条（2026-11）。发现 `emit_vtable.js` 的
  `HANDLE_PROBE` 按名字硬编码，漏改会让强句柄自检被静默跳过。
- 第二批 `core` 剩余 39 条（hash / utf8 / lcg / env / log / event / fps /
  clipboard / local_ips），`core` 域累计 45 条。同步了 `SELFTEST_SAFE` 里
  5 个 hash 名。`src/jcore.c` / `jutils.c` / `jsys.c` 里的定义与调用点也同步
  改成 `joy_*` 新名（见 P1 收尾说明）。`push_*` / `game_timer_*` /
  `jtimer_*` 等 domain 碎片留待后续批次归并。
- 第三批 **碎片归位 30 条**：`pack/unpack` → `net`（12）、
  `jtimer/game_timer` → `scene`（15）、`push_*` → `core`（2）、
  `find_min_separation` → `math`（1）。至此 `GENERIC_FIRST` 兜底产生的
  伪域（`min` / `push` / `game` / `jtimer` / `pack` / `unpack`）全部消失，
  剩下的大域只有 `ui`（20+ 控件域）与 `net`（协议域）待合并。
- 第四批 **`net` 协议域合并 64 条**：`iocp` / `kcp*` / `tcp*` / `ws*` /
  `net*` / `netmessage` 全部并入 `net`，`net` 域累计 76 条（含上一批的
  pack/unpack）。剩下最大的就是 `ui`（约 230 条、20+ 控件域）。
- 第五批 **`ui-A1` 45 条**：即时模式 UI（`jui_*` → `joy_ui_*`）与栅格布局
  （`jlayout_grid_*` → `joy_ui_layout_grid_*`）并入 `ui`。这里开始用「剥离
  冗余前缀」而非无脑加域前缀：`jui_begin` → `joy_ui_begin`，不是
  `joy_ui_jui_begin`；`jui_process_event` 是 retained 控件的事件分发，改名
  时顺带明确为 `joy_ui_process_widget_event`（脚本名仍冻结为 `JuiProcessEvent`）。
  剩下 `ui-A2`（button / checkbox / radio / label / tooltip / popup / image /
  text，84 条）与输入类控件待迁。
- 第六批 **`ui-A2` 84 条**：image(14) / text(7) / label(5) / button(20) /
  radio(5) / checkbox(13) / popup(13) / tooltip(7) 并入 `ui`，`ui` 域累计
  129 条。`jtext_*`（jtext 域）不在这批，随 `r2d` 域一起迁。剩下输入类控件
  `inputbox`(28) / `combobox`(26) / `slider`(14) / `scrollview`(14) /
  `datagrid`(11) 约 93 条，以及 `ui` 的 `jui_im` 增量接口。
- 第七批 **`ui-B` 93 条**：`scrollview`(14) / `combobox`(26，含
  `combobox_input_*` 13) / `datagrid`(11) / `inputbox`(28) / `slider`(14) 并入
  `ui`，`ui` 域累计 222 条。至此 `ui` 主体收完，剩 `joystick`（归 `input`）、
  `jtext`（归 `r2d`）与少量 `jui_im` 增量接口。
- 第八批 **31 条**：`font`(5) / `jtext`(9) → `r2d`，`joystick`(17) → `input`。
  `r2d` 域现有 45 条（含尚未迁的 `r2d_*` 31 条），`input` 17 条。
- 第九批 **41 条**：`r2d` 本体 31 条（`r2d_create` → `joy_r2d_create`）+
  `jparticle` 10 条（→ `joy_r2d_particle_*`）并入 `r2d`，`r2d` 域累计 55 条。
  `jlight`(11) 与 `jgltf` 按域表归 `r3d`，留到下一批。
- 第十批 **30 条**：`jspine`(19，→ `joy_r2d_spine_*`) 并入 `r2d`，`jlight`(11,
  → `joy_r3d_light_*`) 并入 `r3d`。`jspine` 当时是 `JOY_USE_SPINE` 条件编译的
  有意排除项（19 条 X 级）；2026-12 取消排除后按真实签名重新分级。`jgltf` 在 IDL
  里 0 条（构建默认关），无需处理。`r2d` 域 74 条、`r3d` 146 条。
- 第十一批 **`r3d` 本体 135 条**：`r3d_*` → `joy_r3d_<动作>`（去掉重复的
  `r3d_`）。这批声明散在 `api.h` 的 334–750 共约 25 个区块，改用项目自带的
  Node 工具链按 IDL 名单做精确批量改名（字符类边界，避免 `\b` 被 shell 转义
  成退格符），改完用 `git diff` 逐项核对。`r3d` 域 146 条，`Api.generated.cs`
  零变化说明 on 条目的方法名全部冻结成功。
- 第十二批 **`scene` 域旧 domain 收敛 145 条**：`scene_*` → `joy_scene_*`，
  `jecs_*` → `joy_scene_ecs_*`（该组 API 已于 2026-12 整体删除），`jtilemap_*` → `joy_scene_tilemap_*`，
  `janimator_*` → `joy_scene_animator_*`，`animation_*` →
  `joy_scene_animation_*`，`jpm_*`（程序化地图）→ `joy_scene_procmap_*`。
  `jpm_*` 的声明在 `defs.h` 而不是 `api.h`，批量脚本必须同时扫两个文件。
  同时同步了两处生成器硬编码：`emit_vtable.js` 的 `SELFTEST_SAFE` 里的
  `jpm_wave_seed`、`gen_bindings.js` 的 `SKIP_NAMES` 里的 `jecs_test`
  （后者迁名后仍要靠白名单保住 X 级）。`scene` 域累计 160 条，旧 domain
  全部归零。2026-11-10 收尾时把已不存在的 `jecs_test` 从 `SKIP_NAMES` 清掉，
  并把 `SELFTEST_SAFE` 里漏改的 `jmath_fp_from_float` 换成
  `joy_math_fp_from_float`（这条白名单名字写旧会让该 API 完全不进自检）。
- 第十三批 **math 类 92 条**：`collision2d/2df/3d/3df`、`gjk2d/3d/3df`、
  `box2d`、`shape` 统一到 `joy_math_<旧 domain>_<动作>`，`math` 域累计 93 条
  （含第三批的 `find_min_separation`），  这些旧 domain 全部归零。
- 第十四批 **42 条**：`sys`（网络环境，22 条）→ `joy_net_sys_*`、
  `audio`（20 条）→ `joy_audio_*`。`sys` 是 `net` 域的子命名空间，按
  `joy_net_sys_*` 收敛；`audio` 自成一个白名单域。`net` 域 98 条、`audio`
  域 20 条，旧 `sys`/`audio` domain 归零。
- 第十五批 **`jmath` 220 条**：这 220 条不是手写在 `api.h` 里，而是
  `jmath.h` 的 134 个 `JOY_INLINE` 内联函数，由 `jmath_wrap.js` 套 `jmath_`
  前缀生成 `jmath_wrappers.h/.c` 后被扫进 IDL（全部 L0 公开 API，会进
  vtable）。改名点是 `jmath_wrap.js` 里 3 处 `jmath_' + f.name` →
  `joy_math_' + f.name`，重生成后 IDL 名变成 `joy_math_*`，按 `math` 域收敛
  （顺带把原本不在白名单里的 `jmath` 域也纠正成 `math`）。脚本层名用 ALIASES
  冻结为 `Jmath*`，`jmath_wrappers.c/.h` 已用新名重生成；`src/jgjk.c` /
  `jbox2d.c` / `jcollision.c` 等旧名调用点也同步改名。`math` 域 313 条。
- **P1 收尾（真正改名）**：前 15 批只改了 `api.h` / `defs.h` / 生成物里的声明，
  `src/*.c` 与各模块定义、调用点仍写旧名，靠 `compat.h` 的 `#define` 在预处理期
  切到新符号——等于"只重定义了名字、没改源码"。收尾阶段用字符边界批量替换，把
  `src/`（jui.c 538、jr3d.c 281、jnetwork.c 187、jr2d.c 143 …）、`examples/`、
  `modules/` 共 57 个手写源文件里的 1881 处旧名全部改成 `joy_*` 新名；改写后
  手写源零旧名残留，且**不再需要兼容宏**即可编译通过；`compat.h` 当时清空宏块
  留作占位，2026-11-11 已连同 include 一并删除。
- **`script`（33 条）与 `utils`（20 条）收尾**：二者都曾因带函数指针参数 / 属于有意排除项
  而留在跳过清单里（当时 X 级，不进 thunk/vtable/C# 绑定）。按同样方式把它们的
  定义与调用点真正改名——`script` → `joy_script_*`（仍归 `script` 域、X 级），
  `utils` → `joy_core_utils_*`（归 `core` 域，当时靠跳过清单维持 X 级）；
  旧 `utils`/`jspine`/`modules`/`module` 等死域从跳过清单里清掉。

映射见 `idl/rename_map.json`（累加式）。

`rename_map.json` 只写**本批**的旧名 → 新名，可以换成下一批也可以累加
（`mergeIdl` 在旧条目已消费时会回退按本名匹配，重复 `--scan` 不会把
`status:on` 清掉）。

0. 改名前先搜 `api/tools/` 里的硬编码旧名（`SELFTEST_SAFE`、`HANDLE_PROBE`、
   `SKIP_NAMES` 等）——`--check` 只比对生成物，这类漏改查不出来。
1. 每批一个域：`--scan → --enable domain:<域> → --check` → 四语言 `ctest`
   → Desktop / Android / Web CI 全绿 → 下一个 commit。
2. 先 `core` / `audio` / `input` 小域试通，再合并 `ui`（20 域 → 1）、`net`，
   最后 `math` / `r3d` 大域；`jmath_wrappers.h` 的 220 条走 `jmath_wrap.js`。
3. **改名必须原位替换**，不要增删 `api.h` / `defs.h` 的行，否则 IDL 的
   `source` 行号整体漂移（见 `HANDOFF.md`）。
4. 命名门禁已无豁免名单：`legacy_names.txt` 已删除，`joy_fov_*` / `joy_tilemap_sweep_*`
   等历史例外早已改名归位，新增名字必须落在白名单域内。`compat.h` 已删除。

### vtable 的自检边界

`joy_api_vtable_selftest()` **只**对 `emit_vtable.js` 里 `SELFTEST_SAFE` 列出的
确定性纯函数（hash 系列、`joy_scene_procmap_wave_seed`、
`joy_math_fp_from_float`）做「强签名调用 vs 直接 C 调用」数值比对，另用
`joy_core_window_get_fullscreen({0})` 验证强句柄的无效值会被 thunk 拒绝而不是
崩溃。表里其余 690+ 条 API（`joy_core_create_window` / `joy_sys_bind` /
`joy_audio_create_*` / `joy_core_quit_env` 等有副作用或依赖外部状态）
**不参与运行时调用**，由编译期签名、`joy_api_vtable_init()` 填表和
`--check` 生成物一致性保证。新增纯函数到白名单前请确认它无副作用、结果确定。

`status:on` 的 L2（`joy_r2d_text_printx` / `joy_r2d_shape_draw_rectangle` /
`joy_r2d_text_printf` 等 30 条）已按 `structs.js` 的字段布局展开成标量进表，
与 thunk 表 argc 一致；`structs.js` 会把 `jmath.h` 的 `#define joy_ft_t float` /
`#define joy_fp_t int64_t` 归一化，否则 `vec2_t` / `mat22_t` / `vec2f_t` 之类会被判成
不可展开。L3 里「出参可打包 / 结构体按值返回」的条目已开放并生成 thunk，但不进
vtable（强签名表只收 L0/L1 与可展开 L2）；图片绘制改由全标量 L1
`joy_r2d_image_draw_rect` 绕开 `jrect_t*`，四份示例已恢复真实贴图。文字测量
`joy_r2d_text_measurex` 的 `int*` 出参已打包成 `out int out_w, out int out_h`，
可以拿真实度量而不是按字号估算。

## 命令

在任意目录执行（路径都相对脚本自身）：

```powershell
node third_party/joy/api/tools/gen_bindings.js            # 重生成报告 + thunks + vtable + cs glue
node third_party/joy/api/tools/gen_bindings.js --emit     # 同上（显式写法）
node third_party/joy/api/tools/gen_bindings.js --scan     # 从 DECL_SOURCES 十一个契约头更新 joy.idl + 重生成全部产物
node third_party/joy/api/tools/jmath_wrap.js              # 改过 jmath.h 后先跑：重生成 jmath_wrappers.{h,c}
node third_party/joy/api/tools/gen_bindings.js --enable L0|L1|L2|all|domain:<名>|name:<API>
node third_party/joy/api/tools/gen_bindings.js --disable <同样的选择子>
node third_party/joy/api/tools/gen_bindings.js --check    # 只校验不写文件，CI 门禁用
```

默认生成 6 个入库产物：`coverage.md`、`thunks_generated.c`、
`generated/joy_api_vtable.{h,c}`、
`modules/cs/bindings/api/api_generated.c`、`modules/cs/scripts/Api.generated.cs`。
另有 `jmath_wrap.js` 单独生成 `generated/jmath_wrappers.{h,c}`：先跑它再跑
`--scan`，因为 `.h` 是契约输入。`--check` 直接调用该模块的 `check()` 汇总错误，
不再起子进程；改过 `jmath.h` 后两个生成物任一过期、或 `joy.h` 少了那行 include，
都会让门禁失败。`--scan` 是幂等的：同一份契约头连续跑两次，产物字节不变。

### 声明归属地与 `--scan` 顺序稳定

公开 API 声明按域归属在 `src/j<域>.h`（`j<域>.c` 的配套头），
`include/joy/japi.h` 只是逐个 `#include "../../src/j<域>.h"` 的聚合入口，
自身不含任何 `JOY_API` 声明。每个域头自带 include guard、`extern "C"` 与
`<joy/jtypes.h>`，**不得**反过来 include `joy.h`，否则形成循环包含；
`audit_domain_layout.js` 的 R5 会把方向错误拦在 CI 外；R6 单独管理
`DATA_SHARDS` 白名单里的纯数据分片（当前只有 `src/jlut.c`），
它们不参与「一域一 .c」，但必须配同名 `.h` 且不含任何函数定义。

`DECL_SOURCES` 共 11 个来源：`include/joy/jdefs.h` + 9 个手写域头
（`src/j<域>.h`，域名为 `core collision r2d r3d scene net sys codec audio`）+
`api/generated/jmath_wrappers.h`（生成物域 `math` 的声明，由 `joy.h` 聚合）。
`--scan` 从它们解析出全部 1201 条声明。

`mergeIdl()` 让已有条目沿用旧 IDL 顺序、全新条目追加末尾，因此声明在文件之间
搬迁只会刷新 `source` 等自动字段，不会重排 `joy.idl` 及下游生成物。

### 批量开放

`--enable` 不是「把选择到的全改成 on」，而是**逐条过闸**：

1. `all` 覆盖 L0/L1/L2（`L2` 也是独立选择子），跳过 `orphan`
2. 参数 / 返回类型必须能被 thunk 与 cs 适配生成（`fp_t`、枚举、结构体一律跳过）
3. 返回句柄的条目，`owns` 目标的唯一参数类型必须与返回类型**严格相同**；
   `inferOwns()` 初次生成时也按同一硬校验过滤候选，`--scan` 不会覆盖人工修正后的 `owns`
4. `void*` 入参没有脚本层裸缓冲语义，跳过
5. 返回 `char*` 的所有权未标注，跳过
6. 返回句柄的条目批量模式一律跳过（可能是借用指针），只能 `name:` 点名开放

命令会打印 `changed / skipped` 与每条跳过原因，写回 IDL 后重生成 4 个产物；
`git diff` 里每条 `status` 变化都可审查。`--disable` 是对称的回退手段。

## IDL 字段

```json
{"name":"joy_r2d_font_create","domain":"r2d","level":"L1","reason":"不透明指针 → 句柄 / 所有权","status":"on",
 "owns":"joy_r2d_font_destroy","ret":"font_p","params":[{"name":"filename","ctype":"char*","isConst":true},
 {"name":"fontsize","ctype":"int","isConst":false}],
 "source":"src/jr2d.h:190","note":""}
```

| 字段 | 归属 | 说明 |
|---|---|---|
| `name` / `domain` / `level` / `reason` / `ret` / `params` / `source` | **自动** | 每次 `--scan` 从 11 个 `DECL_SOURCES` 契约头重新解析并覆盖，不要手改 |
| `status` | **人工** | `off` / `on`。可手改，也可用 `--enable` / `--disable` 批量改 |
| `owns` | **人工** | 配对析构函数名。`--scan` 首次会推断填充，之后永不覆盖；推断错的会进「所有权待裁决」清单 |
| `borrowed` | **人工** | `true` = 返回值是借用：句柄时 thunk 用 `dtor=NULL` 注册，`joy_obj_release` 只减引用、不释放底层对象；`char*` 时表示字符串归库方所有，C# 侧立即拷贝。与 `owns` 互斥，`--scan` 不覆盖 |
| `textCodepoints` / `byteArrayIn` / `strLen` | **人工** | 入参形态标注：前者把 `const int*+count` 收成 UTF-8 `string`，`byteArrayIn` 把 `const char*+len` 收成 `byte[]`，`strLen` 把文本接口的 `len` 收成脚本不可见的派生参数（thunk 内 `strlen`）；C ABI 不变，`--scan` 不覆盖 |
| `note` | **人工** | 备注，永不覆盖 |

`--scan` 按 `name` 合并：自动字段刷新，`status` / `owns` / `borrowed` / `textCodepoints` / `byteArrayIn` / `strLen` / `note` 原样保留。

### 借用句柄（`borrowed`）

`borrowed: true` 只用于返回 `*_p` 句柄、但所有权仍归引擎的函数（getter / find /
unwrap 等）。`emit_thunks.js` 的 `ownsIssue()` 会放行这类条目而不要求 `owns`，
生成的 thunk 用 `joy_obj_register(ptr, tag, NULL, name)` 注册，注册失败时也不
释放指针。`api/runtime/joy_obj.c` 的 `joy_obj_release()` 只在 `dtor != NULL` 时
调用析构，所以脚本层 GC 不会 double free。

`--check` 校验 `borrowed` 必须配句柄或 `char*` 返回、且不能与 `owns` 同时存在。返回**字面量**
`void*` 的条目仍然不能开放：C# 强句柄（`emit_cs.js` 的 `canEmitCs`）与 C++ vtable
（`emit_vtable.js` 的 `okHandle`）都排除 `void*`，否则会生成非法的 `Void*` 类名，
且所有 `void*` 共用 tag 失去类型安全。需要借用语义的裸指针请先按下一节改成
`joy_raw_p` 再标 `borrowed`。当前 43 条借用条目全部已开放。

**借用字符串（`borrowed` + `char*` 返回）**：`joy_scene_node_get_name`、`joy_core_get_error`
这类 getter 返回库内缓冲，所有权不转移。thunk 把指针原样封进 `JOY_V_STR`；C# 的
`Native.*` 在返回前用 `Marshal.PtrToStringUTF8` 拷成托管 `string`，`Bindings` 的
public 签名只有 `string`，不出现 `byte*` / `IntPtr`。vtable 不收录 `char*` 返回
（`isRetType` 排除），与 `const char*` 入参的处理一致。两条暂未开放：
`joy_core_get_clipboard_text`（返回 `malloc` 内存但没有配套 free，绑定层无法表达
所有权）、`joy_r2d_spine_asset_data`（返回 spine-c 的 `spSkeletonData*`，没有
任何 joy API 消费它）。

### 无类型指针（`joy_raw_p` / `joy_const_raw_p`）

SDL 事件、GPU 对象、回调透传的 `userdata` 在语义上是"库不解释内容的指针"，写
字面量 `void*` 会被 `canEmitCs` / `okHandle` 挡在门外（非法返回类型，或被当成
无法表达的缓冲参数）。`include/joy/jtypes.h` 因此提供两个与 `void*` **完全等价**的
具名句柄：

```c
typedef void*       joy_raw_p;        /* 可写裸指针 */
typedef const void* joy_const_raw_p;  /* 只读裸指针 */
```

ABI 不变、现有调用点无需修改；`naming.js` 的 `isOpaque()` 只按名字判 `_p` 后缀，
于是它们按强句柄进 thunk / vtable / C#（类名 `JoyRaw` / `JoyConstRaw`）。
新写或改声明时用别名替代字面量 `void*`，`--scan` 就会把类型带进 IDL。

`void**`（例如 `joy_r2d_process_widget_event` 的 `widgets`）是 out 参数，不在覆盖范围。
SDL GPU 对象的创建函数也返回 `joy_raw_p`：释放要带创建时的 `device`，凑不出
`owns` 要求的单参数 dtor，因此这些条目在 IDL 里标 `borrowed`（不注册析构），
由调用方显式配对 `joy_r3d_release_{shader,pipeline,texture,sampler,buffer}(device, obj)`；
`device` 用 `joy_r3d_get_device(r)` 取得。`joy_r3d_load_texture_png` 另有两个
`int*` 输出宽高，已随出参打包一起开放（`out int w, out int h`）。

### 枚举类型

`joy_checkbox_state_t` / `joy_r3d_checkbox_state_t` / `joy_net_client_type` /
`joy_net_server_type` 的底层类型都是 `int`，四张类型表各登记一次：
`gen_bindings.js` 的 `SCALARS`、`emit_thunks.js` 的 `SCALAR`、`emit_cs.js` 的
`MAP`、`emit_vtable.js` 的 `cType`（vtable 字段 `vtable: 'int32_t'`）。thunk 按
`JOY_V_I32` 传递，C# 侧暴露为 `int`；vtable 头只 include stdint，看不到枚举类型，
签名里退化成 `int32_t`（ABI 相同）。新增枚举必须同时补这四处，否则会出现
「分级判成 L0/L1、生成时又报未知类型」的自相矛盾。

### 单参数 dtor 包装（`owns` 的另一条出路）

3D mesh 原本只能靠 `joy_r3d_mesh_destroy(jr3d_p, render_mesh_p)` 双参数销毁，
不满足 `ownsIssue()` 的「单参数、参数类型与 `ret` 严格相同」硬校验。引擎侧
（`src/jr3d.c`）给 `render_mesh` 加了 `owner` 回指，11 处网格分配统一走
`r3d_mesh_alloc(r)`，并新增公开 API
`void joy_r3d_mesh_destroy_one(render_mesh_p)` 转调双参数版本（复用延迟释放队列，
避免释放仍被 GPU 引用的 buffer）。15 条 mesh 的 `owns` 全部指向它，13 条已开放。

**生命周期约束**：mesh 句柄不得比创建它的 r3d 上下文活得久，否则 `owner`
悬空；脚本层需保证先销毁 mesh 再销毁 r3d。

SDL GPU 对象（`load_shader` / `create_pipeline` / `create_*_texture` / `create_sampler` /
`upload_buffer`）走的是另一条路：返回 `joy_raw_p` + `borrowed`，释放交给
`joy_r3d_release_*` 手动配对（双参数，`owns` 表达不了）。`mesh_custom*` 的顶点缓冲
改成 `joy_const_raw_p` 后已开放，语义是"调用期借用，函数返回即可失效"。
`include/joy/{defs,api}.h` 里删掉的条目不会丢，会保留并标 `orphan: true`，在报告里单列。

## P1 / P2：共享运行层与 thunk

`runtime/` 是三后端共用的 C 层，`thunks_generated.c` 是 IDL 驱动的生成物：

```text
脚本 VM 值  →  lapi.c / japi.c（各后端唯一语言相关层）  →  joy_value[]
                                              ↓
                                     thunks_generated.c
                                              ↓
                    joy_obj（句柄 / refcount / dtor）→ 真正的 joy C API
```

**1178 条 `status:on`**（`joy.idl` 共 1191 条，`--scan` 的 `open` 即 on 的条数）：
每条都逐条过闸生成，剩下 13 条 `off` 见「P2 收尾」。分级与计数以
`api/generated/coverage.md` 为准，本段不再列举逐批累计数，避免文档随接口增长漂移。

`joy_thunk_entry` 除 `name` / `domain` / `argc` / `fn` 外，还带
`arg_kinds[]` 与 `ret_kind`：Lua / JS 的 `lapi.c` / `japi.c` 直接读这张表就知道第 j 个脚本值
该转成哪种 `joy_value`，不必各解析一遍 IDL；方法名统一由 `naming.js` 生成。

`joy_api_selftest()` 对**每一条**开放的 API 故意传错 `argc` 调一次
`joy_api_call()`，验证它确实注册在表里且参数守卫生效。thunk 第一行就返回，
不会执行任何 joy 业务函数，因此批量开放有副作用 / 需要上下文的 API 也不会在
自检里被真的调用。此外保留 L0 标量往返、create→句柄、句柄参数解引用、错误
type tag 被拒绝、`release` 后自动析构与计数配平、失效句柄不可复用等深度自检。
宿主只在 `--smoke` 时调用它，输出 `[api] selftest PASS`。

主仓 CMake 显式把 `runtime/*.c` + `thunks_generated.c` 编入宿主，并用
`joy_add_sources(... MODULES cs lua js)` 启用三个后端；各后端的 `bindings/*.c`
由模块自己的 GLOB 收集。它们都只依赖 `runtime/joy_thunk.c` 的 `joy_api_call()`
和 `joy_thunks_table()`，不需要各自解析 IDL。

### 三端已接通（P1 第二刀 / P2 第三刀）

三个后端都在旧注册入口之后多调一次新入口，旧胶水与业务调用点一行未改：

| 后端 | 入口 | 脚本侧写法 | 句柄生命周期 |
|---|---|---|---|
| C# | `csopen_api()` | `Joy.Api.Bindings.GetTicks()` | finalizer → `Native.Release()` |
| Lua | `luax_open_api(L)` | `Joy.Api.Bindings.GetTicks()` | userdata `__gc` |
| JS | `jsopen_api(ctx)` | `Joy.Api.Bindings.GetTicks()` | object finalizer |

```text
Joy.Api.Bindings.GetTicks()   ← 三端同名、同参数顺序
  → 后端薄适配（cs: api_generated.c / lua: lapi.c / js: japi.c）
  → joy_api_call() / e->fn（按注册表）
  → thunks_generated.c：真正的 joy C API + joy_obj 句柄
```

Lua / JS 的适配层遍历 `joy_thunks_table()` 直接注册，**不需要为每条 API 生成
后端代码**：新增 API 只重新生成 `thunks_generated.c`，两个后端自动跟随。
参数按 `arg_kinds[]` 转换、返回值按 `ret_kind` 转回；句柄只以不透明对象出现，
脚本拿不到 `uint64_t`，GC 时自动 `joy_obj_release()`。

`--smoke` 依次打印 `[api] selftest PASS`（C 层）、`[api] lua selftest PASS`、
`[api] js selftest PASS`、`[api.cs] PASS ... destroyed=1`（C# 层），后两者计入
`[smoke] PASS` 断言。三端自检都验证：调用、句柄创建、传错句柄被拒、
GC 后 live 归零且 destroyed +1。

**当前边界**：`--check` 放行「字段全是已知标量」的可展开 L2，以及「出参能打包 /
数组出参 / 只读结构体入参 / 结构体按值返回 / 文本码点转字符串 / 二进制入参」的 L3；未标注数组入参、
`char*` 输出缓冲、非 const 结构体指针、回调、varargs 仍拒绝。生成 thunk 覆盖标量、
`const char*`、不透明句柄、按字段展开的 POD 结构体（含 `const T*` 只读入参）、
单值出参包（bundle 句柄 + 字段 accessor）、数组出参（`arrayOut` + 容量参数）、
入/出双语义参数（`inout`）、结构体按值返回。
`jmath.h` 的 134 个数学函数里 114 个经 `jmath_wrap.js` 生成 220 条全标量包装
（结构体入参展开、结构体返回拆分量），声明与实现都在 `generated/`，主头
`joy.h` 只留一行 include；20 个 mat44 函数因 16 分量超限未接。
三端都能调用这 1178 条（`joy.idl` 共 1191 条，13 条 `status:off` 见下节），
主仓业务代码已通过 `Joy.Api.Bindings.*` 接入其中一部分（含 codec 域）。

### P2 收尾：定宽返回 / 参数上限 / 主题 / 自检

- **hash 返回定宽**：`joy_core_{sdbm,fnv1a,jenkins,murmur3,kr}_hash` 由 `unsigned long`
  改为 `uint32_t`（Windows 32 位、LP64 平台 64 位，ABI 跨平台不一致；这些值只用于
  取模选桶）。入参为空或 `size <= 0` 返回 0，调用方不必新增错误分支。
- **jmath 打包返回关闭**：`vec2_negate` / `vec2_cross2|3` / `vec2_add|sub|scale|abs|
  normalize|normal|rotate|lerp` / `mat22_mul_vec2` 把两个 float 塞进一个 `uint64`，
  脚本无法解包，12 条改 `status:off`。脚本请用对应的 `*_x` / `*_y` 分量接口。
- **主题按字段读写**：`joy_r2d_set_theme` 的 16 个颜色按字段展开是 65 个位置参数，
  脚本读不懂顺序，改 `status:off`；新增 `joy_r2d_set_theme_u32(ctx, field, rgba)` 与
  `joy_r2d_get_theme_u32(ctx, field)`（脚本名 `JuiSetThemeColor` / `JuiGetThemeColor`），
  `field` 取 `joy_ui_theme_field_t`（0..15，顺序同 `joy_ui_theme_t` 成员），`rgba`
  打包为 `0xRRGGBBAA`（r 在高位）。C/C++ 仍可直接传结构体。
- **参数上限回落 32**：三端上限原本为容纳上面那 65 个参数抬到 96；现在回落到 32，
  Lua/JS 每次派发的 `joy_value_t args[]` 栈帧随之缩小。当前最大展开值 20。
- **容量参数命名统一**：`joy_core_utils_current_datetime` / `short2bit` / `int2bit` 与
  `joy_core_pack_*` 的 `cap`/`len` 统一为 `buf_cap`，`joy.idl` 的 `byteArrayOut`
  引用同步改名。`joy_core_unpack_string` 的 `type_size` 是入/出双语义，保持原名。
- **Lua/JS 自检进 CI**：`luax_api_selftest()` / `jsopen_api_selftest()` 此前没有调用方，
  现在由 `examples/{lua,js}` 的 `--smoke` 分支在建主 VM 之前各跑一次（连同 C 层的
  `joy_api_selftest()`），失败即 `SDL_APP_FAILURE`，ctest 因此覆盖绑定层。

### ABI 复核（P2 之后的一轮）

- **粒子配置按字段改**：`joy_particle_cfg_t` 的 20 个字段展开成 20 个位置参数，
  `joy_r2d_particle_create` 仍是全仓最大的脚本签名。C/C++ 原接口保留，新增
  `joy_r2d_particle_create_default()` 与 `set_field(int field, float value)` /
  `set_color_u32(p, 0xRRGGBBAA)` / `set_gravity(p, bool)`；字段索引取
  `joy_particle_field_t`（0..12），位置仍走原有的 `set_position`。C# 冒烟用这四条
  走一遍完整 thunk 链路，句柄计数配平。
- **容量命名收尾**：`joy_sys_get_local_ip` 的 `buf_capacity` 改 `buf_cap`，
  `byteArrayOut` 引用同步改名；改参数名后必须同时改 IDL 标注引用，否则
  `hasOutBundle()` 判定失效，C# glue 生成会报「仅 L0/L1」。
- **文本长度不再手传**：新增 `"strLen":[str, len]` 标注（19 条文本/UTF-8 接口），
  `effectiveEntry` 把 `len` 从脚本签名里移除，thunk 在调用 C API 前用 `strlen`
  补回（C ABI 不变）；thunk / vtable / C# glue 三端共用同一份 effective 参数，
  `JtextPrintx` 的脚本 argc 从 10 降到 9，四份示例调用点同步去掉长度参数。
  其余 `const char*+len` 有意保留：二进制数据可能含 NUL、hash 允许只取前缀、
  `font_create(filename, fontsize)` 的第二个参数根本不是长度。
- **公开 ABI 去掉 `size_t`**：`src/*.h` 的 25 处声明、`include/joy/jdefs.h` 的
  `joy_core_utf8_{decode,next}_result_t` 字段，以及 `jtypes.h` 里
  `joy_msgpack_packer_t` 的数据字段，全部改为定宽 `uint64_t`；两个类型在生成表里
  都映射 `JOY_V_U64` / C# `ulong`，所以脚本签名不变；生成器里按长度/容量和
  `retBytes` 判定类型的白名单同步加上 `uint64_t`。现在 32/64 位构建的 IDL 可见
  签名与结构体布局一致。
  例外：`joy_msgpack_write_fn` 与 C-only 的 `joy_codec_msgpack_unpack_next` 必须保留
  `size_t`——它们直接对接 vendored msgpack 的函数指针 / 偏移量，macOS Clang 会把
  `uint64_t` 与 `size_t` 的回调签名判为不兼容（构建错误）。这两条不进 IDL，
  脚本侧见不到，因此不套用定宽规则。

### ABI 复核（容量 / 替代入口 / 分类型句柄）

- **容量参数定宽**：`short2bit` / `int2bit` / `md5x` / `sys_accept` / `sys_recv` /
  `sys_recvfrom`（buf 与 ip 两个）/ `collision_2df_swept_obb` / `sys_get_local_ip`
  共 9 个容量参数从 `int` 改 `uint64_t`，脚本类型由 `JOY_V_I32` 变 `JOY_V_U64`、
  C# 由 `int` 变 `ulong`；`byteArrayOut` / `arrayOut` 按参数名引用，不受影响。
  `recv` / `recvfrom` 内部把容量夹到 `INT_MAX` 后再传给 socket API，避免 64 位容量
  被截断；`strncpy` 的目标下标统一按 `size_t` 计算。
- **超大签名替代入口**：新增 `joy_collision_{3d,3df}_get_ray_quad_from_points`
  （4 个点走 `arrayIn`，脚本签名 18 → 7；少于 4 点返回未命中结果）与
  `joy_r2d_slider_set_color_u32` / `joy_r3d_slider_set_color_u32`
  （`slot` 0..3 对应 track/fill/thumb/hover，脚本签名 17 → 3）；原 18/17 参数
  C 接口保留，脚本新增 `Collision3dGetRayQuadFromPoints` / `SliderSetColorU32` 等名字。
- **分类型裸句柄**：`jtypes.h` 新增 9 个纯 typedef（`gpu_device/shader/pipeline/
  texture/sampler/buffer`、`sdl_event/window/renderer`），IDL 共 97 处参数/返回
  改用具名句柄，生成类名见 `handle_aliases.json`。底层仍是 `void*` / `const void*`，
  C ABI 与现有调用点不变。像素缓冲、userdata、legacy widget 与渲染上下文仍保留
  `JoyRaw` / `JoyConstRaw`（12 处）。

## 分级

| 级别 | 含义 | 处理方式 |
|---|---|---|
| L0 | 纯标量 + `const char*` | 可直接生成 |
| L1 | 不透明指针 `*_p` / `void*` | 转句柄，需所有权测试 |
| L2 | 结构体按值 | 全标量 POD 按字段展开成标量序列（入参）或 `out` 参数（返回值） |
| L3 | 出参 / 结构体指针 / 数组 / 输出缓冲 / 回调 / varargs | 出参可打包（含数组）、结构体按值返回可拆字段、`const T*` 只读入参与文本码点可展开；其余**不自动生成**，必须手写 thunk |
| X | 历史级别 | 2026-12 起取消全部排除规则，不再产生 X 级；spine / codec / utils / 测试符号按真实签名归入 L0-L3 |

## 三种常见操作

### 1. 开放 API 给脚本

批量：`node third_party/joy/api/tools/gen_bindings.js --enable L0`（或 `L1` / `all` /
`domain:lcg`），看 `changed / skipped` 与 `git diff`，一起提交 IDL + 4 个生成物。

逐条裁决（返回句柄、缺 `owns`、类型不匹配等）：先在 `coverage.md` 的
「所有权待裁决」一节核对，修正 IDL 的 `owns` 后用
`--enable name:<API>` 点名开放。硬校验（类型匹配）不能靠点名绕过。

### 2. `joy.h` 改了签名 / 加了新 API

1. `node third_party/joy/api/tools/gen_bindings.js --scan`
2. 看 `git diff` —— 自动字段被刷新，`status` / `owns` / `note` 应保持不变
3. 新条目默认 `status: off`；需要开放的按上面操作 1 处理
4. 一起提交 IDL 与全部生成物

忘记 `--scan` 时 CI 的 `--check` 会直接报「joy.h 新增 API 未进 IDL / 签名已变更」。

### 3. 加一个脚本后端

cs / lua / js 已按此落地。新后端只需要两份东西：一个「VM 值 ↔ `joy_value`」
的转换表，和一个遍历 `joy_thunks_table()` 的注册循环（方法名取 `script_name`，
参数类型取 `arg_kinds`，返回类型取 `ret_kind`）。把入口登记到 `j<name>.h`，
在宿主创建时调用一次，`stub.c` 补空桩即可；`thunks_generated.c` 由 IDL 驱动，
**不需要为每条 API 写后端代码**。

## CI 门禁

主仓 `.github/workflows/windows-build.yml` 在构建前执行：

```yaml
node third_party/joy/api/tools/gen_bindings.js --check
```

`--check` 不写文件，会校验：IDL 字段完整、无重复 `name`、`owns` 指向存在、
**开放条目的 `owns` 类型严格匹配**、只有 L0/L1、可展开的 L2 及可打包出参 / 结构体
按值返回的 L3 被开放、`inout` / `outArray` / `outStruct` / `textCodepoints` / `byteArrayIn` / `strLen` 标注指向真实参数、11 个契约头
（`include/joy/jdefs.h` + 9 个 `src/j<域>.h` + `generated/jmath_wrappers.h`）与 IDL 同步，且 `coverage.md`、
`thunks_generated.c`、`modules/cs/bindings/api/api_generated.c`、
`modules/cs/scripts/Api.generated.cs` 四个生成物，以及
`generated/jmath_wrappers.{h,c}`、`include/joy/joy.h` 里那行 include 都是最新的。
任一项不满足即失败；
比较前会统一换行，兼容 Windows CRLF checkout。冒烟另需看到
`[api] selftest PASS`、`[api] lua selftest PASS`、`[api] js selftest PASS`
与 `[api.cs] PASS` 四条。

## 已知边界

- `jmath.h` 是头文件内 `JOY_INLINE` 的值类型数学库，没有 `JOY_API`，不在本次解析范围；
  报告里只给粗统计，需要单独解析并映射成「记录」类型。
- `level` 是保守推断：不认识的类型一律归 L3，宁可要求手写，也不冒险自动生成。
- `runtime/` 与 `thunks_generated.c` 由宿主 CMake 显式编入；三端适配层由各模块
  GLOB 收集。旧链路只多了一行 `csopen_api()` / `luax_open_api()` / `jsopen_api()` 注册。
- 38 条「所有权待裁决」已逐条人工核对实现并裁决（借用指针 / dtor 双参数 / 无合规 dtor），
  结论写在 `joy.idl` 的 `note`，并由 `coverage.md` 的两张待办表展示。它们没有可通过硬校验的
  `owns`，`--check` 仍会拦住 `status: on`；后续要开放得先手写 thunk 或引入显式 `borrowed` 标记。
- L2 及结构体返回值都按「字段展开成标量序列」处理：脚本侧传/收展开后的多个标量
  而不是单个对象，参数个数与 `joy.h` 不一致；三端仍同名、同顺序、同类型。
  展开后参数个数受 `LUAX_MAX_ARGS` / `JSAPI_MAX_ARGS`（32）限制。要恢复「脚本传一个
  对象」需引入 `JOY_V_RECORD` 与字段 schema，见主仓 `HANDOFF.md` 第 8 节。
- 出参用「bundle 句柄」：thunk 堆上分配 `joy_out_<api>_t` 并注册为 joy 句柄，
  cs 适配层逐字段读 accessor 后立刻 `Release`；脚本侧只看到普通 `out` 参数。
  标量出参（`int*` / `float*` / `uint8_t*` …）自动识别；**结构体指针出参必须用 IDL 的
  `outStruct` 人工点名**——`T*` 同样可能是只读视图（`joy_r2d_animation_draw` 的
  `camera`）或库内部句柄（`joy_collision_box2d_destroy_joint` 的 `joint`），一律当出参
  打包会把零值结构体当输入传进去，语义静默出错。入/出双语义用 `inout` 标注
  （当前只有 `joy_core_utf8_next` 的 `pos`）。
  定长数组出参（如 `random_get_state` 的 `mt[624]`）无法用长度参数识别，靠 IDL 的
  `outArray` 人工标注拦住，避免只分配 1 个元素导致越界。
- 只读结构体入参（`const T*`）与按值结构体走同一条展开路径：脚本侧传字段标量，
  thunk 在栈上拼 `T tmp = { ... }` 再传 `&tmp`，语义与直接传指针一致。
  「指针 + 后面的 count/len」判定为数组（如 `joy_r2d_draw_points` 的
  `points, count`），不展开——拼一个元素会被 API 读 count 个，属于越界。
- 数组出参用 `"arrayOut":[指针, 容量]` 标注：thunk 一次 malloc 出 bundle + 连续元素，
  调用后按实际数量截断；句柄元素注册为借用句柄（节点归场景所有，GC 只减引用）。
  C# 侧收 `T[]` / 强句柄数组，Lua/JS 侧通过带索引的 accessor 逐元素读。
  没有容量参数的定长数组仍用 `outArray` 拦住。
- 文本码点入参用 `"textCodepoints":[codepoints, count]` 标注：脚本侧只传 UTF-8
  字符串，thunk 用库自己的 `joy_core_utf8_decode_all` 两遍转换（先查长度再填充），
  不改库函数行为；无效 UTF-8 直接报 `JOY_ERR_TYPE`。
- 文本长度用 `"strLen":[str, len]` 标注：ABI 仍是 `const char* + len`，脚本侧只传
  字符串；`effectiveEntry` 把 `len` 从参数表移除，`emit_thunks` 的三种 thunk
  （L0/L1、L2 展开、出参 bundle）统一在调用 C API 前插入 `(len类型)strlen(str)`。
  vtable 与 C# glue 也走同一份 effective 参数，四端签名同步缩短；新标注必须同时
  登记到 `IDL_KEYS`、`mergeIdl` 保留字段表和 `emit_vtable.buildVtable`，否则
  `--scan` 会把它静默丢掉。
- 二进制入参用 `"byteArrayIn":[data, len]` 标注：ABI 仍是 `const char* + uint64_t`，
  C# 侧收 `byte[]` 并由生成器注入长度，Lua/JS 侧仍传可含 NUL 的字符串；codec 域的
  `pack_str_body` / `pack_bin_body` / `unpacked_parse` 走这条路径。二进制出参仍用
  标量 byte accessor 逐字节取回，不引入可写的 `char*` 缓冲。
- 仍受限制的形态：`const T*` 数组入参（`col_fracs`、`radii`、多边形顶点等，文本
  码点和二进制入参那批已用上面的标注解决）、`char*` 输出缓冲（`current_datetime` / `md5x` /
  `pack_*` / socket recv）、非 const 结构体指针入参（GJK collider、`joy_pm_config_t`）、
  `char**` / `void**`、回调与 varargs。这些需要「字节缓冲 / 记录对象」一类新的
  `joy_value` 形态、callbacks 桥接或库侧 create/free 入口，是下一阶段的主要工作。
