# 任务书：C 类型名统一为 `joy_<概念>_t` / `joy_<概念>_p`

> **状态：已完成（2026-11-11）。** 6 批全部落地，验收见文末「执行结果」。
> 前置阅读：`HANDOFF.md`（项目现状与生成链路背景）、`api/README.md`（命名域表与改名记录）。
> 本文件保留原任务书作为设计依据；实际执行口径与差异记录在文末。

## 执行结果（2026-11-11）

分 6 批提交，每批 `--check` / 全量构建 / `ctest` 4/4 均通过：

| 批 | 提交 | 内容 |
|---|---|---|
| 0 | `58126dad` | `type_rename_map.json`(229)、`handle_aliases.json`(76)、`rename_types.js`；零源文件改动 |
| 1 | `f912e434` | `private_type_map.json`(57)，`src/*.c` 内 57 个私有类型，415 处 |
| 2 | `970f256a` | 原子批：公开头 + `src` + `modules` + 生成器硬编码 + `handleClass` 冻结 + `--scan` |
| 3 | `626c9edf` | `examples/` 残留 28 处，全仓 0 旧名 |
| 4 | `a1d6cdf2` | 31 个无前缀公开宏加 `JOY_`，3 个 include guard 拼写修正 |
| 5 | 见 git log | 全量验收 + 文档 |

**与任务书的口径差异（已实测确认）**：
- 映射 **229 条**而非 231：任务书统计 239 个后只减了 8 个标准 C 类型，漏扣
  `jvector_t/p`（§3.3 明确不建条目）与注释笔误 `r3d_p`（非真实 typedef，采集时剥离注释）。
- 私有类型 **57 个**（任务书约 60），排除 17 个无后缀通用词（`client`/`server`/`v`/`e`）
  与 8 个外泄名——全词替换它们会误伤变量。
- 批 4 实际 **31 个**宏而非 52：83 个无 `JOY_` 前缀宏里，33 个已有项目 `J` 前缀
  （`JR2D_*`/`JTILEMAP_*`/`JPM_*`/`JR3D_*`/`GJK2D_*`/`JSPINE_*`）不算"无前缀"；
  另有 `jvector_*`/`rb_*`/`jVERTOR_INIT` 函数式宏按 §3.3 保持原名、`joy_fp_t`/`joy_ft_t`
  在批 2 已达标。
- **任务书 §5 漏列一处硬编码**：`gen_bindings.js` 的 `SCALARS` 里也有 `fp_t`/`ft_t`，
  已由全词替换同步为 `joy_fp_t`/`joy_ft_t`。
- **struct tag 已于 2026-11-13 补做统一**（用户强调「joy 中的结构体一定 `joy_*`」）：
  当时因「通用词 tag 全词替换会误伤变量」而一刀切未改，实测该风险只对 43 个
  通用词成立，另有 116 个 tag 无同名变量。改用 `(\bstruct\s+)tag` **定向替换**
  （只改 `struct <tag>` 这一模式，不碰同名变量/字段/参数），**147 个 tag /
  236 处 / 29 文件**全部改为 `joy_*`，含点名的
  `jevent_callbacks → joy_event_callbacks`、`jrect → joy_rect`、
  `jcolor → joy_color`、`joystick → joy_joystick`、`jsx → joy_jsx`，
  以及 `jVERTOR_INIT` 宏体的 `struct jvector_##name → struct joy_vector_##name`。
  排除：PascalCase 强句柄类名（脚本层由 `handle_aliases.json` 冻结）、
  `http_message` / `_Mono*` / `stat` 等系统与第三方 tag、以及全部生成物。
  独立审计：**161 种 tag 全部 `joy_*`，0 残留**；`--check` 零变化、生成物零
  diff、全量构建 0 错误、`ctest` 4/4。

- **2026-11-13 二次补做（用户指出 `jtypes.h` 仍有残留）**：上一批工具把 `sp`
  写成了整串白名单，误把 `sphere` / `spheref` / `sparse_set` 当成 spine 第三方
  跳过；且定向替换只匹配 `struct`，漏了 `enum` / `union` 的 tag。另有一批
  **不带 `_t`/`_p` 后缀的公开类型别名**（`gjk3d_ctype_k` / `net_event_type_k` /
  `net_client_type` / `net_server_type` / `joystick_dir_mode` / `net_callback`）
  因 11-11 的「231 条只统计带后缀别名」口径而漏收。本次修正：
  - 第三方白名单改为**前缀精确匹配**（`mg_` 前缀、`sp[A-Z]` 只排 CamelCase），
    `mg_mgr` / `mg_connection` 等 mongoose 类型不再被误改。
  - `joystick` / `jsx` 的 `j` 属单词本身，用前缀保护，避免削成 `joy_oystick_*`。
  - tag 定向替换扩展到 `struct|enum|union`，补齐 **13 种 / 15 处**
    （`sphere` / `spheref` / `sparse_set` / `gjk3d(f)_ctype` / `checkbox_state` /
    `jwindow` / `log_color` / `luax*` / `iocp_operation` / `packet_format` /
    `jr3d_checkbox_state`）；公开类型别名 **7 种 / 47 处**统一为 `joy_*`。
  - 只改「类型名」位置，不动同名成员 / 变量（`packet_format` / `id_pair` /
    `client` / `server` / `e` / `v` / `as`）；`src/*.c` 的私有 typedef 别名
    不在本次范围（11-11 已评估全词替换会误伤变量）。
  - tag 带 `_t` 后缀且与 typedef 同名的历史写法（`joy_tilemap_render_t`、
    `joy_box2d_*_t`，`jtypes.h:325/489/504/516/529/537/544`）**有意保持**，
    它们已是 `joy_*` 且改动无收益。
  - 6 条相关 IDL 条目均为 `status:off`，`--scan` 只刷新自动字段（`reason` /
    `ctype`），人工字段与 `open=739` 不变；生成物仅 `coverage.md` 10 行文案变化。
  - 验证：独立审计 **178 种 `joy_*` tag / 0 残留 / 旧别名 0**、`--check` OK、
    全量构建 0 错误、`ctest` 4/4、`diff --check` 0。

**最终验收**：`--scan` 幂等（IDL 字节不变）、1157 条 / 721 `on`、level 分布不变、
人工字段 `borrowed`/`owns`/`note` 全保留、vtable 与 C# 各 57 个类名逐字一致且无
`Joy*` 泄漏、全仓手写源与生成物 0 处旧类型名/旧宏名、`git diff --check` 0、
`ctest` 4/4、GitHub Actions 三工作流 success。

## 0. 一句话目标

把所有公开 C 类型名（`_t` / `_p`）统一成 `joy_` 前缀；**脚本层（C# / Lua / JS）的
类名与方法名保持不变**，四份示例的游戏逻辑零改动。

## 1. 命名规则（唯一一条，不留例外）

```
j<概念>   →  joy_<概念>
<概念>    →  joy_<概念>
后缀 _t / _p 保持不变
```

| 改前 | 改后 |
|---|---|
| `jr2d_p` | `joy_r2d_p` |
| `jwindow_p` | `joy_window_p` |
| `jrect_t` | `joy_rect_t` |
| `vec2_t` | `joy_vec2_t` |
| `font_p` | `joy_font_p` |
| `image_p` | `joy_image_p` |
| `jtilemap_p` | `joy_tilemap_p` |
| `box2d_world_t` | `joy_box2d_world_t` |
| `joystick_p` | `joy_joystick_p` |

**不插域名。** 不要做成 `joy_r2d_font_p` 这种形式——类型的命名空间是扁平的，插域会把
平均长度从 12.0 拉到 19.4（+68%），且 231 个类型里有 120 个无法从 IDL 推断归属域。
这个取舍已经和用户确认过（`joy_` 前缀 + 不插域，平均 +30%）。

`struct` tag 与 typedef 同前缀：

```c
typedef struct joy_font joy_font_t, *joy_font_p;
```

## 2. 范围与实测规模（2026-11-11 统计）

| 层 | 数量 | 处理方式 |
|---|---|---|
| 公开头 `_t` / `_p` 名字 | 239 个（含 8 个标准 C 类型，须排除） | 实际改名 **231** |
| `src/` + `include/joy/` 引用 | 6533 处 / 30 文件 | 脚本替换 |
| `examples/` + `modules/` 手写源 | 2926 处 / 15 文件（含生成物） | 脚本替换，手改量更少 |
| `api/idl/` + `api/generated/` | 7959 处 / 7 文件 | **不手改**，`--emit` 重新生成 |
| `.c` 内私有类型 | 约 60 个 | 一并统一（生成器不扫 `src/*.c`，零风险） |

效果：平均长度 12.0 → 15.7（**+30%**），最长 26 字符（`joy_tilemap_object_layer_p`），
新名冲突 **0**。对照上一版「带域」方案（+68%、最长 32、120 条需人工裁定）。

## 3. 四类必须单独处理的例外

### 3.1 `joystick_p` → `joy_joystick_p`

`j` 是单词本身的一部分，不是项目前缀。全仓仅此一例，加白名单。

### 3.2 排除 8 个标准 C 类型

`int8_t`、`int16_t`、`int32_t`、`int64_t`、`uint8_t`、`uint32_t`、`uint64_t`、`size_t`

不排除会生成 `joy_uint32_t`、`joy_core_size_t` 这类名字。采集正则必须显式排除。

### 3.3 `jvector_t` / `jvector_p` 是**宏函数**，不是类型

```c
/* include/joy/jdefs.h:143-144 */
#define jvector_t(name) jvector_##name##_t
#define jvector_p(name) jvector_##name##_p
```

真类型原本在 `include/joy/jcont.h:72-77`（`typedef struct vector { ... } vector_t;`）。
**该头已于 2026-11-11 删除**（孤岛头、无人使用），所以这个类型本身也不复存在；
`jvector_t(name)` 宏展开出的 `jvector_##name##_t` 由 `defs.h` 的 `jVERTOR_INIT`
宏自行定义，与 jcont 无关。

处理方式（本任务实际采用）：

- 批 2 曾把 `vector_t` 改成 `joy_vector_t`；随后 `jcont.h` 删除，该类型随之移除
- **宏保持原名** `jvector_t` / `jvector_p` —— 宏会被预处理直接替换，改成
  `joy_vector_t` 会和类型名撞车。2026-11-13 的 tag 统一只把**宏体里的
  `struct jvector_##name`** 改成 `struct joy_vector_##name`，宏名与宏展开出的
  typedef 名（`jvector_##name##_t` / `_p`）保持不变，所有使用点不受影响。
- 映射表里**不给** `jvector_t` / `jvector_p` 建条目，这是假冲突

### 3.4 `fp_t` / `ft_t` 是 `#define` 标量宏

```c
/* include/joy/jmath.h:38-39 */
#define fp_t int64_t
#define ft_t float
```

它们不是结构体，但既然要「统一」，一并改成 `joy_fp_t` / `joy_ft_t`。
**必须同步两处硬编码**（见 §5），否则生成的 `jmath_wrappers.c` 会引用不存在的类型。

## 4. 关键设计：冻结脚本层类名（否则四份示例会炸）

`api/tools/naming.js` 的 `handleClass()` 当前是：

```js
function handleClass(ret) { return pascal(ret.replace(/_p$/, '')); }
```

`font_p → Font`。改名后会变成 `joy_font_p → JoyFont`，波及 **57 个 C# 句柄类**、
**56 个 C++ vtable 强句柄 typedef**、以及四份示例源码。

**做法**：新建 `api/idl/handle_aliases.json`，key 用**新类型名**、value 是**当前类名基线**：

1. 从 `api/generated/joy_api_vtable.h` 提取 `typedef struct X { uint64_t h; } X;` 的 X（56 个）
2. 从 `modules/cs/scripts/Api.generated.cs` 提取 `public sealed class X`（57 个）
3. `handleClass()` 优先查表，查不到才 fallback 到 `pascal()`

**验收**：改名前后两个类名集合**逐字相同**。这与 P1 用 `ALIASES` 冻结脚本方法名是同一套已验证的思路。

## 5. 必须同步的生成器硬编码（漏一个就编译失败）

| 位置 | 内容 | 处理 |
|---|---|---|
| `api/tools/jmath_wrap.js` 约 L176 | 硬编码 `vec2_t _r;` | 改 `joy_vec2_t` |
| `api/tools/jmath_wrap.js` 约 L39-40 | `fp_t` / `ft_t` 标量映射表 | 同步新名 |
| `api/tools/structs.js` 约 L25 | `TYPE_ALIASES = { 'ft_t': 'float' }` | 同步新名 |
| `api/tools/structs.js` 约 L51-54 | 正则只收「收尾单个、以 `_t` 结尾」的别名 | **新名必须保持 `_t` 结尾** |
| `api/tools/naming.js` 约 L1166-1168 | `isOpaque()` 只认 `_p` 结尾 | **新名必须保持 `_p` 结尾** |
| `api/tools/naming.js` 约 L1178 | `handleClass()` | 加冻结表（§4） |
| `api/tools/gen_bindings.js` `inferOwns()` | 靠 `params[0].ctype === ret` 比较 | 两边同时改名仍相等，**无需改** |

## 6. 映射表与替换工具

### 6.1 `api/idl/type_rename_map.json`（新建）

约 231 条 `"旧名": "新名"`。按 §1 规则**纯规则生成**，再逐条确认 §3 的四类例外。
不要手敲 231 条。

### 6.2 `api/tools/rename_types.js`（新建）

硬性要求：

- 读映射表，按**字符类边界**全词替换：`(^|[^A-Za-z0-9_])old(?=$|[^A-Za-z0-9_])`
  - 不要用 `\b`，不要用子串 `replaceAll`（P1 踩过这个坑）
- 保留每个文件原有换行风格（`src/jr3d.c` 是 **CRLF**，`HANDOFF.md` 是 LF）
- **原位替换、不增删行** —— 保住 IDL 的 `source` 行号
- 先 `--dry-run` 打印每个名字的命中数与文件清单，确认后再 `--write`
- 排除目录：`SDL/`、`msgpack/`、`spine/`、`build/`
- 排除生成物：`api/generated/*`、`modules/cs/scripts/Api.generated.cs`

## 7. 分 6 批执行（每批一个可 revert 的提交）

| 批 | 内容 | 验收 |
|---|---|---|
| 0 | 映射表 + 工具 + `handle_aliases.json`；**不改任何现有源文件** | dry-run 报告；231 条映射 + 例外逐条确认 |
| 1 | `.c` 内私有类型（约 60 个，不外泄） | `--check` 应 **0 变化**、构建 0 错误、`ctest` 4/4 |
| 2 | **原子批**：公开头 + `src/` 定义 + §5 硬编码 + `handleClass` 冻结表 + `--scan` + `--emit` | 中途不可编译，**不许拆开验收**；完成后全量构建 + `ctest` + `--check` |
| 3 | `examples/` / `modules/` 手写源残留 | 构建 + `ctest` + 全仓全词审计 0 旧名 |
| 4 | 公开头 52 个无前缀短宏加 `JOY_`（含把 `CONIFG_H` 拼写改对） | 构建 + `ctest` |
| 5 | 全量验收 + 推送 + CI 三工作流 | 见 §8 |

## 8. 验收门禁

每批至少：

- `node api/tools/gen_bindings.js --check` OK
- `cmake --build build --config Debug` 0 错误
- `ctest --test-dir build -C Debug --timeout 25` **4/4**
- `git --no-pager diff --check` 0、lint 0

最终追加：

- `--scan` 幂等（IDL 字节不变），人工字段 `status` / `owns` / `borrowed` / `note` 全部保留
- `status:on` 仍是 **721** 条；`level` 分布（L0/L1/L2/L3/X）不变
- 脚本层类名集合逐字相同（§4）
- 全仓全词审计：0 处旧类型名（改名记录 / 历史留档除外）
- GitHub Actions 三工作流 `success`

## 9. 风险

1. **批 2 中间态不可编译**（生成物仍引用旧名）→ 必须原子完成。
2. `jvector_t` 是宏，误当类型改名会撞车（§3.3）。
3. `ft_t` / `fp_t` 漏同步会让 `jmath_wrappers.c` 编译失败（§5）。
4. `_t` 是 POSIX 保留后缀 —— 现状如此，本次不改变这个事实。
5. 生成物一律由 `--emit` 重生成、**绝不手改**，保证 `git revert` 干净。

## 10. 开工顺序

1. 读 `HANDOFF.md` §10 确认基线（`--check` / 全量构建 / `ctest`）。
2. 批 0：生成映射表 + 工具 + 冻结表，`--dry-run` 核对命中数。
3. 批 1 独立验收后先提交（风险最低，可单独回滚）。
4. 批 2 一次做完再验收，不要中途编译。
5. 每批提交信息按 `HANDOFF.md` §8 的风格写（中文、`type(scope): 摘要`、正文列改动点、末行写验证）。

## 11. 后续决议（2026-12-09）：脚本层句柄类名去 J

§4 的“冻结脚本层类名”只为保证类型改名期间四份示例零改动，该任务已完成。此后做了一次性统一：

- `handle_aliases.json`：29 个 `J*` 句柄别名去掉 J；`joy_r2d_p` / `joy_r3d_p` 命名为 `R2dRenderer` / `R3dRenderer`（不能叫 `R2d` / `R3d`：与命名空间 `Joy.R2d` / `Joy.R3d` 同名，C# 会解析成命名空间并报 CS0118）。
- `joy.idl`：265 条 `class` 字段与 6 条 `"class":"Jpm"` 同步改为新类名（`Jpm` → `Pm`）。
- 四份示例（C# / Lua / JS / C++）、`api/README.md`、`docs/HANDOFF.md` 已同步；生成物由 `--emit` 重建，`--check` 通过。
- 验证：全量 Debug 构建 0 error、`--smoke 120`、`--net-smoke 60` 通过。
- 现行规则：**脚本层公开类型名不带 `J` 前缀；句柄类名与 IDL `class` 函数组名必须同名**，否则静态方法会落到旧类名下。
