/*
 * P1 thunk 生成器（纯字符串函数，不写文件）
 *
 * 输入：api/idl/joy.idl 里 status:on 的条目（只支持 L0 / L1）
 * 输出：api/generated/thunks_generated.c 的完整文本
 *
 * 生成的每个 thunk 都是「joy_value[] 进、joy_value 出」的纯 C 函数，
 * 不含任何 VM 类型；句柄由 joy_obj 管理，析构由 IDL 的 owns 驱动。
 */
'use strict';

const SCALAR = {
  'bool':          { kind: 'JOY_V_BOOL', acc: 'as.b',    cast: '(bool)',           wrap: 'joy_v_bool', sample: '1' },
  'char':          { kind: 'JOY_V_I32',  acc: 'as.i32',  cast: '(char)',           wrap: 'joy_v_i32',  sample: '0' },
  'int':           { kind: 'JOY_V_I32',  acc: 'as.i32',  cast: '(int)',            wrap: 'joy_v_i32',  sample: '0' },
  'int8_t':        { kind: 'JOY_V_I32',  acc: 'as.i32',  cast: '(int8_t)',         wrap: 'joy_v_i32',  sample: '0' },
  'int16_t':       { kind: 'JOY_V_I32',  acc: 'as.i32',  cast: '(int16_t)',        wrap: 'joy_v_i32',  sample: '0' },
  'short':         { kind: 'JOY_V_I32',  acc: 'as.i32',  cast: '(short)',          wrap: 'joy_v_i32',  sample: '0' },
  'unsigned short':{ kind: 'JOY_V_U32',  acc: 'as.u32',  cast: '(unsigned short)', wrap: 'joy_v_u32',  sample: '0' },
  'int32_t':       { kind: 'JOY_V_I32',  acc: 'as.i32',  cast: '(int32_t)',        wrap: 'joy_v_i32',  sample: '0' },
  'uint8_t':       { kind: 'JOY_V_U32',  acc: 'as.u32',  cast: '(uint8_t)',        wrap: 'joy_v_u32',  sample: '0' },
  'unsigned char': { kind: 'JOY_V_U32',  acc: 'as.u32',  cast: '(unsigned char)',  wrap: 'joy_v_u32',  sample: '0' },
  'uint16_t':      { kind: 'JOY_V_U32',  acc: 'as.u32',  cast: '(uint16_t)',       wrap: 'joy_v_u32',  sample: '0' },
  'uint32_t':      { kind: 'JOY_V_U32',  acc: 'as.u32',  cast: '(uint32_t)',       wrap: 'joy_v_u32',  sample: '0' },
  'unsigned int':  { kind: 'JOY_V_U32',  acc: 'as.u32',  cast: '(unsigned int)',   wrap: 'joy_v_u32',  sample: '0' },
  'int64_t':       { kind: 'JOY_V_I64',  acc: 'as.i64',  cast: '(int64_t)',        wrap: 'joy_v_i64',  sample: '0' },
  'uint64_t':      { kind: 'JOY_V_U64',  acc: 'as.u64',  cast: '(uint64_t)',       wrap: 'joy_v_u64',  sample: '12345' },
  'size_t':        { kind: 'JOY_V_U64',  acc: 'as.u64',  cast: '(size_t)',         wrap: 'joy_v_u64',  sample: '0' },
  'unsigned long': { kind: 'JOY_V_U64',  acc: 'as.u64',  cast: '(unsigned long)',  wrap: 'joy_v_u64',  sample: '0' },
  'float':         { kind: 'JOY_V_F64',  acc: 'as.f64',  cast: '(float)',           wrap: 'joy_v_f64',  sample: '0.0' },
  'double':        { kind: 'JOY_V_F64',  acc: 'as.f64',  cast: '(double)',         wrap: 'joy_v_f64',  sample: '0.0' },
  /* jmath.h 的宏别名（#define joy_ft_t float / #define joy_fp_t int64_t）：
   * 分级表 SCALARS 早已收录，生成表也必须收录，否则会出现「判成 L0/L1、
   * 生成时又报不支持参数类型」的自相矛盾。 */
  'joy_ft_t':      { kind: 'JOY_V_F64',  acc: 'as.f64',  cast: '(joy_ft_t)',       wrap: 'joy_v_f64',  sample: '0.0' },
  'joy_fp_t':      { kind: 'JOY_V_I64',  acc: 'as.i64',  cast: '(joy_fp_t)',       wrap: 'joy_v_i64',  sample: '0' },
  /* 枚举：底层是 int，thunk 按 JOY_V_I32 传递。vtable 头只 include stdint/stdbool，
   * 看不到枚举类型，故 vtable 里退化成 int32_t（ABI 相同）。 */
  'joy_checkbox_state_t':     { kind: 'JOY_V_I32', acc: 'as.i32', cast: '(joy_checkbox_state_t)',     wrap: 'joy_v_i32', sample: '0', vtable: 'int32_t' },
  'joy_r3d_checkbox_state_t': { kind: 'JOY_V_I32', acc: 'as.i32', cast: '(joy_r3d_checkbox_state_t)', wrap: 'joy_v_i32', sample: '0', vtable: 'int32_t' },
  'joy_net_client_type':      { kind: 'JOY_V_I32', acc: 'as.i32', cast: '(joy_net_client_type)',      wrap: 'joy_v_i32', sample: '0', vtable: 'int32_t' },
  'joy_net_server_type':      { kind: 'JOY_V_I32', acc: 'as.i32', cast: '(joy_net_server_type)',      wrap: 'joy_v_i32', sample: '0', vtable: 'int32_t' },
  'char*':         { kind: 'JOY_V_STR',  acc: 'as.str',  cast: '(const char*)',    wrap: 'joy_v_str',  sample: '""' },
};

const { isOpaque, methodName } = require('./naming');
const { collectStructs, canExpand, expandParams } = require('./structs');
const LAYOUTS = collectStructs();
function typeInfo(t) { return SCALAR[t] || null; }
function valueKind(t) {
  if (isOpaque(t)) return 'JOY_V_HANDLE';
  const ti = typeInfo(t);
  return ti ? ti.kind : 'JOY_V_NULL';
}
function retKind(e) { return e.ret === 'void' ? 'JOY_V_NULL' : valueKind(e.ret); }
function q(s) { return '"' + s + '"'; }

/* 所有权校验：dtor 的参数类型必须与 create 的返回类型严格一致。
 * 只看「是不是指针」不够：owns=joy_r2d_destroy 配 ret=void* 会把错误类型的
 * 指针交给析构函数，运行时才崩，必须在生成阶段拦住。 */
function ownsIssue(e, byName) {
  if (!isOpaque(e.ret)) return null;
  /* 借用句柄：IDL 人工标记 borrowed 后不需要 owns；thunk 用 dtor=NULL 注册，
   * joy_obj_release 只减引用、不调用析构（api/runtime/joy_obj.c:115）。 */
  if (e.borrowed) {
    if (e.owns) return '借用句柄不能同时填 owns：' + e.name;
    return null;
  }
  if (!e.owns) return '返回句柄但缺 owns';
  const f = byName.get(e.owns);
  if (!f) return 'owns 指向不存在的函数：' + e.owns;
  if (!f.params || f.params.length !== 1) return 'owns 目标不是单参数：' + e.owns;
  if (!isOpaque(f.params[0].ctype)) return 'owns 目标参数不是句柄：' + e.owns;
  if (f.params[0].ctype !== e.ret) return 'owns 类型不匹配：' + e.ret + ' -> ' + f.params[0].ctype;
  return null;
}

/* Lua 适配层 modules/lua/bindings/api/lapi.c 的 LUAX_MAX_ARGS 是运行期硬上限：
 * joy_value_t args[16]，argc 超过 16 的 thunk 永远调不通。把同一约束前移到
 * 生成阶段，--enable 和 --check 都会在开放前拦住，不必再靠人工名单绕开。
 * 改动这个值时必须同步 lapi.c 的 #define。 */
const THUNK_MAX_ARGS = 32;

/* --enable / --check 用：这条 API 现在能不能安全地自动生成 thunk。 */
function canThunk(e, byName) {
  if (hasOutBundle(e)) return canOutThunk(e, outSlots(e, LAYOUTS) || [], byName);
  const l2 = e.level === 'L2' && canExpand(e, LAYOUTS);
  if (e.level !== 'L0' && e.level !== 'L1' && !l2) return '仅 L0/L1';
  if (!e.params) return '复杂签名需手写 thunk';
  const own = ownsIssue(e, byName);
  if (own) return own;
  if (e.ret !== 'void' && !isOpaque(e.ret) && !typeInfo(e.ret)) return '不支持返回类型：' + e.ret;
  const flat = expandParams(e, LAYOUTS);
  if (flat.length > THUNK_MAX_ARGS) {
    return '展开后参数 ' + flat.length + ' 个，超过 LUAX_MAX_ARGS=' + THUNK_MAX_ARGS;
  }
  for (const p of flat) {
    if (!isOpaque(p.ctype) && !typeInfo(p.ctype)) return '不支持参数类型：' + p.ctype;
    if (p.ctype === 'char*' && !p.isConst) return '非 const char* 输出缓冲';
  }
  return null;
}

function emitThunk(e, dtorName) {
  const L = [];
  const n = e.params.length;
  const retHandle = isOpaque(e.ret);
  const retInfo = e.ret === 'void' ? null : typeInfo(e.ret);
  const args = e.params.map((p, i) => 'p' + i).join(', ');

  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  e.params.forEach((p, i) => L.push('        '
    + (p.ctype === 'char*' ? 'const char*' : p.ctype) + ' p' + i + ';'));
  if (e.ret !== 'void') L.push('        ' + (e.ret === 'char*' ? 'const char*' : e.ret) + ' _r;');
  if (retHandle) L.push('        uint64_t _h;');
  L.push('        if (n != ' + n + ') return joy_v_err(st, JOY_ERR_ARGC, ' + q(e.name) + ');');
  e.params.forEach((p, i) => {
    const kind = isOpaque(p.ctype) ? 'JOY_V_HANDLE' : typeInfo(p.ctype).kind;
    L.push('        if (a[' + i + '].kind != ' + kind + ')'
      + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + i) + ');');
  });
  e.params.forEach((p, i) => {
    if (isOpaque(p.ctype)) {
      L.push('        p' + i + ' = (' + p.ctype + ')joy_obj_deref(a[' + i + '].as.handle, '
        + q(p.ctype) + ', st);');
      L.push('        if (!p' + i + ') return joy_v_err(st, *st, '
        + q(e.name + '.arg' + i) + ');');
    } else {
      L.push('        p' + i + ' = ' + typeInfo(p.ctype).cast + 'a[' + i + '].'
        + typeInfo(p.ctype).acc + ';');
    }
  });
  if (e.ret === 'void') {
    L.push('        ' + e.name + '(' + args + ');');
    L.push('        return joy_v_null();');
  } else {
    L.push('        _r = ' + e.name + '(' + args + ');');
    if (retHandle) {
      L.push('        if (!_r) return joy_v_err(st, JOY_ERR_CREATE, ' + q(e.name) + ');');
      L.push('        _h = joy_obj_register((void*)_r, ' + q(e.ret) + ', '
        + dtorName + ', ' + q(e.name) + ');');
      /* 借用句柄没有 dtor，注册失败时也不能释放 _r（所有权仍归引擎）。 */
      L.push('        if (!_h) { ' + (e.borrowed ? '' : e.owns + '(_r);')
        + ' return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + '); }');
      L.push('        return joy_v_handle(_h);');
    } else {
      L.push('        return ' + retInfo.wrap + '(' + retInfo.cast + '_r);');
    }
  }
  L.push('}');
  L.push('');
  return L.join('\n');
}

/* L2 试点：结构体按值参数展开成「按字段顺序排列的标量序列」。
 * 注册表 argc / arg_kinds 用展开后的序列，因此 lua / js / cs 三端适配层
 * 无需改动；thunk 里把字段重新组装成 C 结构体再调用真正的 joy API。 */
function emitL2Thunk(e, layouts, dtorName) {
  const L = [];
  const flat = expandParams(e, layouts);
  const groups = [];
  let idx = 0;
  for (let i = 0; i < e.params.length; i++) {
    const p = e.params[i];
    const f = layouts.has(p.ctype) ? layouts.get(p.ctype) : null;
    groups.push({ p, i, f, start: idx });
    idx += f ? f.length : 1;
  }
  const args = e.params.map((p, i) => 'p' + i).join(', ');
  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  for (const g of groups) {
    const decl = g.p.ctype === 'char*' ? 'const char*' : g.p.ctype;
    L.push('        ' + decl + ' p' + g.i + (g.f ? ' = { 0 }' : '') + ';');
  }
  if (e.ret !== 'void') L.push('        ' + (e.ret === 'char*' ? 'const char*' : e.ret) + ' _r;');
  if (isOpaque(e.ret)) L.push('        uint64_t _h;');
  L.push('        if (n != ' + flat.length + ') return joy_v_err(st, JOY_ERR_ARGC, ' + q(e.name) + ');');
  for (const g of groups) {
    if (g.f) {
      g.f.forEach((fld, k) => {
        const j = g.start + k;
        const ti = typeInfo(fld.ctype);
        L.push('        if (a[' + j + '].kind != ' + ti.kind + ')'
          + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
        L.push('        p' + g.i + '.' + fld.path.join('.') + ' = ' + ti.cast + 'a[' + j + '].' + ti.acc + ';');
      });
    } else {
      const p = g.p;
      const j = g.start;
      const kind = isOpaque(p.ctype) ? 'JOY_V_HANDLE' : typeInfo(p.ctype).kind;
      L.push('        if (a[' + j + '].kind != ' + kind + ')'
        + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
      if (isOpaque(p.ctype)) {
        L.push('        p' + g.i + ' = (' + p.ctype + ')joy_obj_deref(a[' + j + '].as.handle, '
          + q(p.ctype) + ', st);');
        L.push('        if (!p' + g.i + ') return joy_v_err(st, *st, '
          + q(e.name + '.arg' + j) + ');');
      } else {
        const ti = typeInfo(p.ctype);
        L.push('        p' + g.i + ' = ' + ti.cast + 'a[' + j + '].' + ti.acc + ';');
      }
    }
  }
  if (e.ret === 'void') {
    L.push('        ' + e.name + '(' + args + ');');
    L.push('        return joy_v_null();');
  } else {
    L.push('        _r = ' + e.name + '(' + args + ');');
    if (isOpaque(e.ret)) {
      /* L2 结构体参数 + 句柄返回：与 L1 thunk 走同一套 joy_obj 注册。 */
      L.push('        if (!_r) return joy_v_err(st, JOY_ERR_CREATE, ' + q(e.name) + ');');
      L.push('        _h = joy_obj_register((void*)_r, ' + q(e.ret) + ', '
        + dtorName + ', ' + q(e.name) + ');');
      L.push('        if (!_h) { ' + (e.borrowed ? '' : e.owns + '(_r);')
        + ' return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + '); }');
      L.push('        return joy_v_handle(_h);');
    } else {
      const ti = typeInfo(e.ret);
      L.push('        return ' + ti.wrap + '(' + ti.cast + '_r);');
    }
  }
  L.push('}');
  L.push('');
  return L.join('\n');
}

/* ================= 输出参数（非 const 指针）=================
 * 脚本层没有「传指针进来」的概念，因此把出参打包成一块堆上的「出参包」：
 *   thunk 分配 bundle → 调用 API → 把 bundle 注册成 joy 句柄返回。
 * 适配层（C#）拿到句柄后逐个读取字段，然后 Release。bundle 的析构是 free。
 * 数组形态（指针后面跟 count/len/max 参数）与字节缓冲（uint8_t*）不在这里处理，
 * 它们需要长度语义，留给后续批次。 */

const COUNT_NAME = /(^|_)(count|num|len|size|capacity|max|n)$/i;

/* 出参指针后面如果跟着 count/len/capacity 之类的参数，说明它是数组而不是单值。
 * 只看「后面」：text_measurex 的 len 描述的是输入字符串，不影响它后面的
 * out_w / out_h；而 utf8_decode_all 的 out_capacity 描述的是 out_codes 本身。 */
function hasCountAfter(e, idx) {
  for (let j = idx + 1; j < e.params.length; ++j) {
    if (COUNT_NAME.test(e.params[j].name)) return true;
  }
  return false;
}

/* 输入/输出双语义参数（如 joy_core_utf8_next 的 pos）：既当出参读回，
 * 也当入参传入。人工在 IDL 里用 "inout": ["pos"] 标注，--scan 不覆盖。
 * 脚本层多收一个 <name>_in 参数，thunk 在调用前写进 bundle 对应字段。 */
function inoutSet(e) { return new Set(e.inout || []); }

/* 返回出参槽位；null = 该签名不能按「单值出参」处理。 */
function outSlots(e, layouts) {
  if (!e.params) return null;
  const ino = inoutSet(e);
  /* 定长数组出参（如 Mersenne Twister 的 mt[624]）没有长度参数可推断，
   * 单值槽只会分配 1 个元素 → 调用即越界。人工在 IDL 用 "outArray" 标注，
   * 这里直接拒绝打包，等有定长数组能力再放开。 */
  const arr = new Set(e.outArray || []);
  /* 结构体指针出参必须人工确认：`T*` 既可能是「写回结果」，也可能是「读入的
   * 只读视图」（animation_draw 的 camera）或「库内部句柄」（destroy_joint）。
   * 一律按出参打包会把零值结构体当输入传进去，语义静默出错。 */
  const sout = new Set(e.outStruct || []);
  const slots = [];
  for (let i = 0; i < e.params.length; ++i) {
    const p = e.params[i];
    const t = p.ctype;
    if (!t.endsWith('*') || t === 'char*' || p.isConst) continue;
    if (t === 'void*' || t === 'void**') return null;
    const base = t.slice(0, -1);
    if (isOpaque(base)) return null;
    if (base === 'char') return null;                         // 字节缓冲
    if (hasCountAfter(e, i)) return null;                     // 数组形态
    if (arr.has(p.name)) return null;
    if (typeInfo(base)) { slots.push({ kind: 'scalar', key: 'o' + i, ctype: base, param: p, index: i, inout: ino.has(p.name) }); continue; }
    const f = layouts.get(base);
    if (f && f.length) {
      if (!sout.has(p.name)) return null;
      slots.push({ kind: 'struct', key: 'o' + i, ctype: base, param: p, index: i, leaf: f });
      continue;
    }
    return null;
  }
  /* inout 必须落成标量槽，否则退回「按普通参数处理」，由 canThunk 报错而不是悄悄丢掉输入。 */
  for (const nm of ino) if (!slots.some(s => s.param.name === nm)) return null;
  return slots;
}

function outBundleName(e) { return 'joy_out_' + e.name + '_t'; }

/* 结构体按值返回：bundle 里放一个结构体字段，脚本层按叶子读取。
 * 只支持能完整摊成标量的结构体（与 L2 入参共用 LAYOUTS 表）。 */
function structRetOf(e) {
  if (!e.ret || e.ret === 'void' || isOpaque(e.ret) || typeInfo(e.ret)) return null;
  const f = LAYOUTS.get(e.ret);
  return f && f.length ? f : null;
}

/* 是否走「bundle 句柄」通道：有出参槽，或结构体按值返回。
 * outSlots 返回 null 表示指针签名的形态不受支持（数组 / void* 等），此时
 * 即使返回值是结构体也不能只打包返回值，否则出参指针会被当成入参误传。 */
function hasOutBundle(e) {
  const s = outSlots(e, LAYOUTS);
  if (structRetOf(e)) return s !== null;
  return !!(s && s.length);
}

/* 脚本侧实参：结构体按值展开；出参指针不进 argc；inout 参数额外追加一个输入值。 */
function inputParams(e, layouts) {
  const slots = outSlots(e, layouts);
  if (!slots || !slots.length) return expandParams(e, layouts);
  const outNames = new Set(slots.map(s => s.param.name));
  const flat = expandParams(e, layouts).filter(p => !outNames.has(p.name));
  for (const s of slots) {
    if (!s.inout) continue;
    flat.push({ name: s.param.name + '_in', ctype: s.ctype, isConst: false, inoutSlot: s });
  }
  return flat;
}

function canOutThunk(e, slots, byName) {
  if (e.ret === 'char*') return '字符串返回 + 出参暂不支持';
  if (!isOpaque(e.ret) && e.ret !== 'void' && !typeInfo(e.ret) && !structRetOf(e)) {
    return '不支持返回类型：' + e.ret;
  }
  const own = ownsIssue(e, byName);
  if (own) return own;
  const flat = inputParams(e, LAYOUTS);
  if (flat.length > THUNK_MAX_ARGS) {
    return '展开后参数 ' + flat.length + ' 个，超过 LUAX_MAX_ARGS=' + THUNK_MAX_ARGS;
  }
  for (const p of flat) {
    if (!isOpaque(p.ctype) && !typeInfo(p.ctype)) return '不支持参数类型：' + p.ctype;
    if (p.ctype === 'char*' && !p.isConst) return '非 const char* 输出缓冲';
  }
  return null;
}

function emitOutBundle(e, slots) {
  const L = [];
  L.push('typedef struct ' + outBundleName(e) + ' {');
  if (isOpaque(e.ret)) L.push('        uint64_t ret_handle;');
  else if (e.ret !== 'void') L.push('        ' + e.ret + ' ret;');
  for (const s of slots) L.push('        ' + s.ctype + ' ' + s.key + ';');
  L.push('} ' + outBundleName(e) + ';');
  return L.join('\n');
}

function emitOutThunk(e, slots) {
  const L = [];
  const outNames = new Set(slots.map(s => s.param.name));
  const bundle = outBundleName(e);
  const retHandle = isOpaque(e.ret);
  const argc = inputParams(e, LAYOUTS).length;

  /* 参数分组：结构体按值 → 连续若干标量；出参指针 → 不占 argc。 */
  const groups = [];
  let idx = 0;
  for (const p of e.params) {
    if (outNames.has(p.name)) { groups.push({ p, isOut: true }); continue; }
    const f = LAYOUTS.has(p.ctype) ? LAYOUTS.get(p.ctype) : null;
    if (f) { groups.push({ p, f, start: idx }); idx += f.length; }
    else { groups.push({ p, start: idx }); idx += 1; }
  }
  /* inout 的输入值排在所有常规入参之后，与 inputParams() 的追加顺序一致。 */
  for (const s of slots) {
    if (s.inout) groups.push({ p: s.param, isInout: true, slot: s, start: idx++ });
  }

  L.push('static void dtor_out_' + e.name + '(void* p) { free(p); }');
  L.push('');
  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  for (const g of groups) {
    if (g.isOut) continue;
    if (g.isInout) { L.push('        ' + g.slot.ctype + ' p' + g.start + ';'); continue; }
    const decl = g.p.ctype === 'char*' ? 'const char*' : g.p.ctype;
    L.push('        ' + decl + ' p' + g.start + (g.f ? ' = { 0 }' : '') + ';');
  }
  L.push('        ' + bundle + '* b;');
  L.push('        if (n != ' + argc + ') return joy_v_err(st, JOY_ERR_ARGC, ' + q(e.name) + ');');
  for (const g of groups) {
    if (g.isOut) continue;
    if (g.isInout) {
      const j = g.start;
      const ti = typeInfo(g.slot.ctype);
      L.push('        if (a[' + j + '].kind != ' + ti.kind + ')'
        + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
      L.push('        p' + j + ' = ' + ti.cast + 'a[' + j + '].' + ti.acc + ';');
      continue;
    }
    if (g.f) {
      g.f.forEach((fld, k) => {
        const j = g.start + k;
        const ti = typeInfo(fld.ctype);
        L.push('        if (a[' + j + '].kind != ' + ti.kind + ')'
          + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
        L.push('        p' + g.start + '.' + fld.path.join('.') + ' = ' + ti.cast + 'a[' + j + '].' + ti.acc + ';');
      });
    } else {
      const p = g.p;
      const j = g.start;
      const kind = isOpaque(p.ctype) ? 'JOY_V_HANDLE' : typeInfo(p.ctype).kind;
      L.push('        if (a[' + j + '].kind != ' + kind + ')'
        + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
      if (isOpaque(p.ctype)) {
        L.push('        p' + j + ' = (' + p.ctype + ')joy_obj_deref(a[' + j + '].as.handle, '
          + q(p.ctype) + ', st);');
        L.push('        if (!p' + j + ') return joy_v_err(st, *st, ' + q(e.name + '.arg' + j) + ');');
      } else {
        L.push('        p' + j + ' = ' + typeInfo(p.ctype).cast + 'a[' + j + '].' + typeInfo(p.ctype).acc + ';');
      }
    }
  }
  L.push('        b = (' + bundle + '*)malloc(sizeof *b);');
  L.push('        if (!b) return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + ');');
  L.push('        memset(b, 0, sizeof *b);');
  for (const s of slots) {
    if (!s.inout) continue;
    const g = groups.find(x => x.isInout && x.slot === s);
    L.push('        b->' + s.key + ' = p' + g.start + ';');
  }

  const callArgs = [];
  for (let i = 0; i < e.params.length; ++i) {
    const p = e.params[i];
    if (outNames.has(p.name)) { callArgs.push('&b->o' + i); continue; }
    const g = groups.find(x => x.p === p);
    callArgs.push('p' + g.start);
  }
  const call = e.name + '(' + callArgs.join(', ') + ')';
  if (e.ret === 'void') {
    L.push('        ' + call + ';');
  } else if (retHandle) {
    L.push('        {');
    L.push('                ' + e.ret + ' _o = ' + call + ';');
    L.push('                if (!_o) { free(b); return joy_v_err(st, JOY_ERR_CREATE, ' + q(e.name) + '); }');
    L.push('                b->ret_handle = joy_obj_register((void*)_o, ' + q(e.ret) + ', '
      + (e.borrowed ? 'NULL' : 'dtor_' + e.owns) + ', ' + q(e.name) + ');');
    L.push('                if (!b->ret_handle) { ' + (e.borrowed ? '' : 'dtor_' + e.owns + '(_o); ')
      + 'free(b); return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + '); }');
    L.push('        }');
  } else {
    L.push('        b->ret = ' + call + ';');
  }
  L.push('        {');
  L.push('                uint64_t _h = joy_obj_register(b, ' + q(bundle) + ', dtor_out_' + e.name
    + ', ' + q(e.name) + ');');
  L.push('                if (!_h) { free(b); return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + '); }');
  L.push('                return joy_v_handle(_h);');
  L.push('        }');
  L.push('}');
  L.push('');
  return L.join('\n');
}

function buildOutTypes(entries, layouts) {
  const open = entries.filter(e => e.status === 'on' && !e.orphan);
  const L = [];
  L.push('/* ============================================================');
  L.push(' * 自动生成，勿手改：node api/tools/gen_bindings.js --emit');
  L.push(' * 出参 API 的 bundle 结构：thunk 填充后以 joy 句柄返回，适配层按字段读取。');
  L.push(' * ============================================================ */');
  L.push('#ifndef JOY_OUT_TYPES_H');
  L.push('#define JOY_OUT_TYPES_H');
  L.push('#include <joy/joy.h>');
  L.push('');
  let any = false;
  for (const e of open) {
    if (!hasOutBundle(e)) continue;
    const slots = outSlots(e, layouts) || [];
    L.push(emitOutBundle(e, slots));
    L.push('');
    any = true;
  }
  if (!any) L.push('/* 当前没有出参 API */');
  L.push('#endif /* JOY_OUT_TYPES_H */');
  return L.join('\n');
}

function emitSelftest(open, layouts) {
  const probe = open.find(e => e.level === 'L0' && e.params.length === 0
    && e.ret !== 'void' && typeInfo(e.ret));
  const create = open.find(e => e.owns && isOpaque(e.ret) && e.params.length <= 1
    && e.params.every(p => typeInfo(p.ctype)));
  const handleArg = create ? open.find(e => e.params.length === 1
    && e.params[0].ctype === create.ret && e.ret !== 'void' && typeInfo(e.ret)) : null;

  const l2 = open.filter(e => e.level === 'L2');
  const maxArgs = Math.max(4, ...open.map(e => inputParams(e, layouts).length));
  const L = [];
  L.push('const char* joy_api_selftest(void)');
  L.push('{');
  L.push('        joy_status_t st = JOY_OK;');
  L.push('        uint32_t live0 = joy_obj_live_count();');
  L.push('        uint32_t dead0 = joy_obj_destroy_count();');
  L.push('        joy_value_t r;');
  L.push('        joy_value_t args[' + maxArgs + '];');
  if (l2.length) L.push('        int i;');
  L.push('');
  L.push('        /* 每条开放的 API 都必须在注册表里且 argc 守卫生效。');
  L.push('         * 故意传错 argc：thunk 第一行就返回，不执行任何 joy 业务函数，');
  L.push('         * 因此批量开放有副作用 / 需要上下文的 API 也不会在这里被调用。 */');
  for (const e of open) {
    L.push('        st = JOY_OK;');
    L.push('        joy_api_call(' + q(e.name) + ', NULL, '
      + (expandParams(e, layouts).length + 1) + ', &st);');
    L.push('        if (st != JOY_ERR_ARGC) return ' + q('registry/' + e.name) + ';');
  }
  if (l2.length) {
    L.push('');
    L.push('        /* L2 试点：用展开后的参数个数调用，args 全为 NULL 值，');
    L.push('         * thunk 在类型校验处返回，不会执行任何 joy 业务函数。 */');
    L.push('        for (i = 0; i < ' + maxArgs + '; i++) args[i] = joy_v_null();');
    for (const e of l2) {
      L.push('        st = JOY_OK;');
      L.push('        joy_api_call(' + q(e.name) + ', args, '
        + expandParams(e, layouts).length + ', &st);');
      L.push('        if (st != JOY_ERR_TYPE) return ' + q('L2/' + e.name) + ';');
    }
  }
  L.push('');
  if (probe) {
    const pi = typeInfo(probe.ret);
    L.push('        /* L0：纯标量往返 */');
    L.push('        st = JOY_OK;');
    L.push('        r = t_' + probe.name + '(NULL, 0, &st);');
    L.push('        if (st != JOY_OK || r.kind != ' + pi.kind + ') return ' + q('L0/' + probe.name) + ';');
    L.push('        st = JOY_OK;');
    L.push('        t_' + probe.name + '(args, 1, &st);');
    L.push('        if (st != JOY_ERR_ARGC) return "argc-check";');
    L.push('');
  }
  if (create) {
    L.push('        /* L1：create -> 句柄 -> 类型校验 -> 自动析构 */');
    L.push('        st = JOY_OK;');
    create.params.forEach((p, i) => {
      const ti = typeInfo(p.ctype);
      L.push('        args[' + i + '] = ' + ti.wrap + '(' + ti.cast + ti.sample + ');');
    });
    L.push('        r = t_' + create.name + '(args, ' + create.params.length + ', &st);');
    L.push('        if (st != JOY_OK || r.kind != JOY_V_HANDLE) return ' + q('L1/' + create.name) + ';');
    L.push('        if (joy_obj_live_count() != live0 + 1) return "live-after-create";');
    L.push('');
    if (handleArg) {
      const hi = typeInfo(handleArg.ret);
      L.push('        st = JOY_OK;');
      L.push('        {');
      L.push('                joy_value_t h = t_' + handleArg.name + '(&r, 1, &st);');
      L.push('                if (st != JOY_OK || h.kind != ' + hi.kind + ') return "handle-arg";');
      L.push('        }');
      L.push('');
    }
    L.push('        st = JOY_OK;');
    L.push('        if (joy_obj_deref(r.as.handle, "__wrong_tag__", &st) != NULL || st == JOY_OK)');
    L.push('                return "type-tag-check";');
    L.push('');
    L.push('        joy_obj_release(r.as.handle);');
    L.push('        if (joy_obj_destroy_count() != dead0 + 1) return "auto-destroy";');
    L.push('        if (joy_obj_live_count() != live0) return "live-after-release";');
    L.push('        st = JOY_OK;');
    L.push('        if (joy_obj_deref(r.as.handle, ' + q(create.ret) + ', &st) != NULL)');
    L.push('                return "stale-handle";');
    L.push('');
  }
  if (!probe && !create) {
    L.push('        /* 当前没有可自检的 L0 / L1 条目；开放后有内容会自动生成。 */');
  }
  L.push('        return NULL;');
  L.push('}');
  return L.join('\n');
}

function buildThunks(entries) {
  const layouts = LAYOUTS;
  const open = entries.filter(e => e.status === 'on' && !e.orphan);
  const outsOf = e => outSlots(e, layouts);
  const bad = open.filter(e => {
    if (e.level === 'L0' || e.level === 'L1') return false;
    if (e.level === 'L2' && canExpand(e, layouts)) return false;
    if (hasOutBundle(e)) {
      return !!canOutThunk(e, outsOf(e) || [], new Map(entries.map(x => [x.name, x])));
    }
    return true;
  });
  if (bad.length) {
    throw new Error('只支持 L0/L1、可展开的 L2、以及可打包出参的 L3，以下条目不能 status:on：'
      + bad.slice(0, 5).map(e => e.name + '(' + e.level + ')').join(', '));
  }
  const byName = new Map(entries.map(e => [e.name, e]));
  for (const e of open) {
    if (isOpaque(e.ret)) {
      const issue = ownsIssue(e, byName);
      if (issue) throw new Error(e.name + ': ' + issue);
    }
  }
  /* borrowed 句柄不生成 dtor 包装：thunk 里直接传 NULL。 */
  const owners = [...new Set(open
    .filter(e => isOpaque(e.ret) && !e.borrowed && e.owns)
    .map(e => e.owns))];

  const L = [];
  L.push('/* ============================================================');
  L.push(' * 自动生成，勿手改：node api/tools/gen_bindings.js --emit');
  L.push(' * joy.idl 里 status:on 的 L0/L1，以及可展开的 L2 试点条目会出现在这里。');
  L.push(' * ============================================================ */');
  L.push('#include <joy/joy.h>');
  L.push('#include <stdlib.h>');
  L.push('#include <string.h>');
  L.push('#include "joy_api.h"');
  L.push('#include "runtime/joy_value.h"');
  L.push('#include "runtime/joy_obj.h"');
  L.push('#include "runtime/joy_thunk.h"');
  L.push('#include "joy_out_types.h"');
  L.push('');
  for (const o of owners) {
    const f = byName.get(o);
    L.push('static void dtor_' + o + '(void* p) { ' + o + '((' + f.params[0].ctype + ')p); }');
  }
  if (owners.length) L.push('');

  for (const e of open) {
    if (hasOutBundle(e)) { L.push(emitOutThunk(e, outsOf(e) || [])); continue; }
    const dtorName = isOpaque(e.ret) ? (e.borrowed ? 'NULL' : 'dtor_' + e.owns) : null;
    L.push(e.level === 'L2' ? emitL2Thunk(e, layouts, dtorName) : emitThunk(e, dtorName));
  }

  for (const e of open) {
    const flat = inputParams(e, layouts);
    if (flat.length) {
      L.push('static const joy_value_kind k_' + e.name + '[] = { '
        + flat.map(p => valueKind(p.ctype)).join(', ') + ' };');
    }
  }
  L.push('');
  L.push('static const joy_thunk_entry s_thunks[] = {');
  for (const e of open) {
    const flat = inputParams(e, layouts);
    const kind = hasOutBundle(e) ? 'JOY_V_HANDLE' : retKind(e);
    L.push('        { ' + q(e.domain) + ', ' + q(e.name) + ', ' + q(methodName(e.name))
      + ', t_' + e.name + ', ' + flat.length + ', '
      + (flat.length ? 'k_' + e.name : 'NULL') + ', ' + kind + ' },');
  }
  L.push('};');
  L.push('');
  L.push('const joy_thunk_entry* joy_thunks_table(int* count)');
  L.push('{');
  L.push('        if (count) *count = (int)(sizeof(s_thunks) / sizeof(s_thunks[0]));');
  L.push('        return s_thunks;');
  L.push('}');
  L.push('');
  L.push(emitSelftest(open, layouts));
  L.push('');
  return L.join('\n');
}

/* SCALAR 同时被 emit_vtable.js 复用：类型→joy_value 的映射只维护一份。 */
module.exports = { buildThunks, buildOutTypes, canThunk, ownsIssue, outSlots, inputParams, outBundleName,
  structRetOf, hasOutBundle, SCALAR, THUNK_MAX_ARGS };
