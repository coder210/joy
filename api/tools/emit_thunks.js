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
  'joy_joystick_dir_mode':    { kind: 'JOY_V_I32', acc: 'as.i32', cast: '(joy_joystick_dir_mode)',    wrap: 'joy_v_i32', sample: '0', vtable: 'int32_t' },
  'joy_msgpack_object_type_t':{ kind: 'JOY_V_I32', acc: 'as.i32', cast: '(joy_msgpack_object_type_t)', wrap: 'joy_v_i32', sample: '0', vtable: 'int32_t' },
  'char*':         { kind: 'JOY_V_STR',  acc: 'as.str',  cast: '(const char*)',    wrap: 'joy_v_str',  sample: '""' },
};

const { isOpaque, methodName, nsOf } = require('./naming');
const { collectStructs, canExpand, expandParams, structLayoutOf, effectiveEntry, arrayElemInfo,
  structTopLayout } = require('./structs');
const LAYOUTS = collectStructs();
function typeInfo(t) { return SCALAR[t] || null; }

/* 裸数组入参在 joy_value 层就是「一段裸地址」（JOY_V_STR 的指针字段），
 * 长度参数仍是普通标量；thunk 把地址 cast 回元素指针后直接传给 joy API。 */
function isRawArrayParam(p) { return !!p.rawArray; }
function rawArrayElem(p) { return arrayElemInfo(p, LAYOUTS); }
function paramValueKind(p) {
  if (p.rawArray) return 'JOY_V_STR';
  return isOpaque(p.ctype) ? 'JOY_V_HANDLE' : typeInfo(p.ctype).kind;
}
function rawArrayAssign(p, i) {
  const base = p.ctype.slice(0, -1);
  const cast = p.isConst ? '(const ' + base + '*)' : '(' + p.ctype + ')';
  return cast + 'a[' + i + '].as.str';
}
/* 形参声明类型：const char* 保持只读；const 裸数组指针也要带 const，
 * 否则把 const 地址赋给非 const 指针会触发 -Wdiscarded-qualifiers。 */
function declType(p) {
  if (p.ctype === 'char*') return 'const char*';
  if (p.rawArray && p.isConst) return 'const ' + p.ctype;
  return p.ctype;
}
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
 * joy_value_t args[LUAX_MAX_ARGS]，argc 超过该值的 thunk 永远调不通。把同一约束前移到
 * 生成阶段，--enable 和 --check 都会在开放前拦住，不必再靠人工名单绕开。
 * 改动这个值时必须同步 lapi.c 与 japi.c 的 #define。
 * 现网最大展开值是 joy_r2d_particle_create 的 20；此前为容纳 joy_r2d_set_theme 的
 * 65 个颜色分量把上限抬到 96，该接口改为按字段读写后回落 32，Lua/JS 的
 * joy_value_t args[] 栈帧也随之缩小。 */
const THUNK_MAX_ARGS = 32;

/* 签名里只有「标量 / 句柄 / 可展开结构体（按值或 const 指针）」时，
 * 即使分级是 L3 也能安全生成 thunk。结构体指针按只读视图处理：thunk 在栈上
 * 拼副本再传 &tmp，非 const 的 T* 不在此列（那三种语义必须人工标注）。 */
function structSigOk(e) {
  if (!e.params) return false;
  let found = false;
  for (let i = 0; i < e.params.length; ++i) {
    const p = e.params[i];
    if (structLayoutOf(p, LAYOUTS, e.params.slice(i + 1))) { found = true; continue; }
    if (isOpaque(p.ctype) || typeInfo(p.ctype)) continue;
    return false;
  }
  if (!found) return false;
  if (e.ret !== 'void' && !isOpaque(e.ret) && !typeInfo(e.ret)) return false;
  return true;
}

/* --enable / --check 用：这条 API 现在能不能安全地自动生成 thunk。 */
function canThunk(raw, byName) {
  const e = effectiveEntry(raw);
  if (hasOutBundle(e)) return canOutThunk(e, outSlots(e, LAYOUTS) || [], byName);
  const l2 = e.level === 'L2' && canExpand(e, LAYOUTS);
  const l3struct = e.level === 'L3' && structSigOk(e);
  const textPair = !!raw.textCodepoints;
  const arrIn = e.level === 'L3' && rawArrayOk(e);
  if (e.level !== 'L0' && e.level !== 'L1' && !l2 && !l3struct && !textPair && !arrIn) return '仅 L0/L1';
  if (!e.params) return '复杂签名需手写 thunk';
  const own = ownsIssue(e, byName);
  if (own) return own;
  if (e.ret !== 'void' && !isOpaque(e.ret) && !typeInfo(e.ret)) return '不支持返回类型：' + e.ret;
  const flat = expandParams(e, LAYOUTS);
  if (flat.length > THUNK_MAX_ARGS) {
    return '展开后参数 ' + flat.length + ' 个，超过 LUAX_MAX_ARGS=' + THUNK_MAX_ARGS;
  }
  for (const p of flat) {
    if (p.rawArray) continue;
    if (!isOpaque(p.ctype) && !typeInfo(p.ctype)) return '不支持参数类型：' + p.ctype;
    if (p.ctype === 'char*' && !p.isConst) return '非 const char* 输出缓冲';
  }
  return null;
}

/* 单句柄 destroy：必须走 joy_obj_release 而不是直接调用底层 *_destroy。
   句柄由 joy_obj 登记并带 dtor；直接释放内存会留下有效槽位，脚本层对象终结器
   随后再 Native.Release(handle) 就会对同一指针二次 free（Qt/CRT 报
   _CrtIsValidHeapPointer）。joy_obj_release 会调 dtor 并清空槽位，天然幂等。 */
function isHandleDestroy(e) {
  return e.name.endsWith('_destroy') && !!e.params && e.params.length === 1
    && !!e.params[0].ctype && isOpaque(e.params[0].ctype);
}

function emitHandleDestroyThunk(e) {
  const L = [];
  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  L.push('        if (n != 1) return joy_v_err(st, JOY_ERR_ARGC, ' + q(e.name) + ');');
  L.push('        if (a[0].kind != JOY_V_HANDLE) return joy_v_err(st, JOY_ERR_TYPE, '
    + q(e.name + '.arg0') + ');');
  L.push('        joy_obj_release(a[0].as.handle);');
  L.push('        return joy_v_null();');
  L.push('}');
  L.push('');
  return L.join('\n');
}

/* 裸数组入参可生成的条件：元素是标量或叶子全同型 POD 结构体；
 * 动态长度必须真的挂在数组后面（长度参数存在且为整型）。 */
function rawArrayOk(e) {
  const arrs = (e.params || []).filter(p => p.rawArray);
  if (!arrs.length) return false;
  for (const p of arrs) {
    if (!rawArrayElem(p)) return false;
    if (p.rawArray === 'dynamic') {
      const lenp = (e.params || []).find(x => x.rawArrayLen && x.rawArrayOf === p.name)
        || (e.params || []).find(x => x.rawArrayLen);
      if (!lenp) return false;
      if (!['int', 'int32_t', 'size_t', 'uint32_t', 'uint64_t'].includes(lenp.ctype)) return false;
    }
  }
  return true;
}

/* textCodepoints 的公共片段：脚本侧只传 UTF-8 字符串，两遍调用库自己的
 * joy_core_utf8_decode_all（先查长度再填充），不自行解析 UTF-8。
 * 生成的 int32_t 缓冲只在调用期间有效，调用后立即 free。 */
function cpIndex(e) { return e.params.findIndex(p => p.cpText); }
function emitCpDecl(L, e) {
  if (cpIndex(e) < 0) return;
  L.push('        int32_t* cps = NULL;');
  L.push('        int n_cps = 0;');
}
function emitCpConvert(L, e) {
  const j = cpIndex(e);
  if (j < 0) return;
  L.push('        {');
  L.push('                size_t clen = strlen(p' + j + ');');
  L.push('                size_t need = joy_core_utf8_decode_all(p' + j + ', clen, NULL, 0);');
  L.push('                if (clen && !need) return joy_v_err(st, JOY_ERR_TYPE, '
    + q(e.name + '.text') + ');');
  L.push('                if (need) {');
  L.push('                        cps = (int32_t*)malloc(need * sizeof *cps);');
  L.push('                        if (!cps) return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + ');');
  L.push('                        n_cps = (int)joy_core_utf8_decode_all(p' + j + ', clen, cps, need);');
  L.push('                }');
  L.push('        }');
}
/* 调用真正 C API 时的实参：cpText 用转换后的码点缓冲；strLen 用 strlen 现场
 * 补出被脚本隐藏的长度参数（ABI 不变，脚本签名少一个位置参数）。 */
function cpArg(p, i, byPtr) {
  if (p.cpText) return 'cps, n_cps';
  if (p.strLen) return (byPtr ? '&p' : 'p') + i + ', (' + p.strLenCtype + ')strlen(p' + i + ')';
  return (byPtr ? '&p' : 'p') + i;
}

function emitThunk(e, dtorName) {
  const L = [];
  const n = e.params.length;
  const retHandle = isOpaque(e.ret);
  const retInfo = e.ret === 'void' ? null : typeInfo(e.ret);
  const hasCp = cpIndex(e) >= 0;
  const args = e.params.map((p, i) => cpArg(p, i, false)).join(', ');

  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  e.params.forEach((p, i) => L.push('        '
    + declType(p) + ' p' + i + ';'));
  if (e.ret !== 'void') L.push('        ' + (e.ret === 'char*' ? 'const char*' : e.ret) + ' _r;');
  if (retHandle) L.push('        uint64_t _h;');
  emitCpDecl(L, e);
  L.push('        if (n != ' + n + ') return joy_v_err(st, JOY_ERR_ARGC, ' + q(e.name) + ');');
  e.params.forEach((p, i) => {
    const kind = paramValueKind(p);
    L.push('        if (a[' + i + '].kind != ' + kind + ')'
      + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + i) + ');');
  });
  e.params.forEach((p, i) => {
    if (p.rawArray) {
      L.push('        p' + i + ' = ' + rawArrayAssign(p, i) + ';');
    } else if (isOpaque(p.ctype)) {
      L.push('        p' + i + ' = (' + p.ctype + ')joy_obj_deref(a[' + i + '].as.handle, '
        + q(p.ctype) + ', st);');
      L.push('        if (!p' + i + ') return joy_v_err(st, *st, '
        + q(e.name + '.arg' + i) + ');');
    } else {
      L.push('        p' + i + ' = ' + typeInfo(p.ctype).cast + 'a[' + i + '].'
        + typeInfo(p.ctype).acc + ';');
    }
  });
  emitCpConvert(L, e);
  if (e.ret === 'void') {
    L.push('        ' + e.name + '(' + args + ');');
    if (hasCp) L.push('        free(cps);');
    L.push('        return joy_v_null();');
  } else {
    L.push('        _r = ' + e.name + '(' + args + ');');
    if (hasCp) L.push('        free(cps);');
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

/* 结构体按值参数 / 只读结构体指针参数展开成「按字段顺序排列的标量序列」。
 * 注册表 argc / arg_kinds 用展开后的序列，因此 lua / js / cs 三端适配层
 * 无需改动；thunk 里把字段重新组装成 C 结构体再调用真正的 joy API，
 * const T* 传 &tmp（栈上副本），不修改库对只读视图的语义。 */
function emitL2Thunk(e, layouts, dtorName) {
  const L = [];
  const flat = expandParams(e, layouts);
  const groups = [];
  let idx = 0;
  for (let i = 0; i < e.params.length; i++) {
    const p = e.params[i];
    const sl = structLayoutOf(p, layouts, e.params.slice(i + 1));
    groups.push({ p, i, f: sl ? sl.f : null, byPtr: sl ? sl.byPtr : false, base: sl ? sl.base : null, start: idx });
    idx += sl ? sl.f.length : 1;
  }
  const hasCp = cpIndex(e) >= 0;
  const args = groups.map(g => cpArg(g.p, g.i, g.byPtr)).join(', ');
  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  for (const g of groups) {
    const decl = g.f ? g.base : declType(g.p);
    L.push('        ' + decl + ' p' + g.i + (g.f ? ' = { 0 }' : '') + ';');
  }
  if (e.ret !== 'void') L.push('        ' + (e.ret === 'char*' ? 'const char*' : e.ret) + ' _r;');
  if (isOpaque(e.ret)) L.push('        uint64_t _h;');
  emitCpDecl(L, e);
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
      const kind = paramValueKind(p);
      L.push('        if (a[' + j + '].kind != ' + kind + ')'
        + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
      if (p.rawArray) {
        L.push('        p' + g.i + ' = ' + rawArrayAssign(p, j) + ';');
      } else if (isOpaque(p.ctype)) {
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
  emitCpConvert(L, e);
  if (e.ret === 'void') {
    L.push('        ' + e.name + '(' + args + ');');
    if (hasCp) L.push('        free(cps);');
    L.push('        return joy_v_null();');
  } else {
    L.push('        _r = ' + e.name + '(' + args + ');');
    if (hasCp) L.push('        free(cps);');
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
  /* retBytes：返回 char* 且用 size_t* 出参给出长度。长度槽对脚本隐藏，
   * 调用方拿到的是 byte[]；缓冲区由 IDL 指定的释放函数回收。 */
  const retBytes = !!e.retBytes;
  if (retBytes && e.ret !== 'char*') return null;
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
    /* 裸数组入参（含其长度参数）由脚本层直接传地址 + 长度，不参与出参打包。 */
    if (p.rawArray || p.rawArrayLen) continue;
    /* 字符输出缓冲：byteArrayOut:[buf, 容量或定长, 'bin'?]，也支持多条用外层数组包起来。
     * 容量可以是整型入参名，也可以是定长数字；text 模式由 C# 读到 NUL 为止。 */
    const boSpecs = Array.isArray(e.byteArrayOut)
      ? (Array.isArray(e.byteArrayOut[0]) ? e.byteArrayOut : [e.byteArrayOut])
      : [];
    const bo = boSpecs.find(x => x[0] === p.name);
    if (bo) {
      if (p.ctype !== 'char*' || p.isConst) return null;
      let cap;
      if (typeof bo[1] === 'number') {
        cap = { literal: bo[1] };
      } else {
        const cp = e.params.find(x => x.name === bo[1]);
        if (!cp || !['int', 'int32_t', 'size_t', 'uint32_t', 'uint64_t'].includes(cp.ctype)) return null;
        cap = { param: cp.name };
      }
      slots.push({ kind: 'bytes', key: 'o' + i, ctype: 'char', param: p, index: i,
        cap, mode: bo[2] === 'bin' ? 'bin' : 'text', retLen: bo[3] === 'retlen' });
      continue;
    }
    const t = p.ctype;
    if (!t.endsWith('*') || t === 'char*' || p.isConst) continue;
    if (t === 'void*' || t === 'void**') return null;
    const base = t.slice(0, -1);
    if (base === 'char') return null;                         // 字节缓冲
    if (arr.has(p.name)) return null;
    /* 数组出参：IDL 用 "arrayOut":[指针, 容量] 人工点名。thunk 按容量分配
     * 连续元素，调用后把结果留在 bundle 里供 accessor 按索引读。必须在
     * hasCountAfter / isOpaque 之前判断：容量参数本身就长得像 count。 */
    const ao = e.arrayOut || [];
    if (ao.length >= 1 && ao[0] === p.name) {
      const cap = ao[1] && e.params.find(x => x.name === ao[1]);
      if (!cap) return null;
      slots.push({ kind: 'array', key: 'o' + i, ctype: base, param: p, index: i,
        capacity: cap.name, handle: isOpaque(base) });
      continue;
    }
    if (isOpaque(base)) return null;
    if (hasCountAfter(e, i)) return null;                     // 数组形态
    if (typeInfo(base)) { slots.push({ kind: 'scalar', key: 'o' + i, ctype: base, param: p, index: i, inout: ino.has(p.name),
      hidden: retBytes && (base === 'size_t' || base === 'uint64_t') }); continue; }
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
  if (e.ret === 'char*' && !e.retBytes) return '字符串返回 + 出参暂不支持';
  if (e.retBytes && !slots.some(s => s.kind === 'scalar' && (s.ctype === 'size_t' || s.ctype === 'uint64_t'))) {
    return 'retBytes 需要 size_t* 出参给出长度';
  }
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
    if (p.rawArray) continue;
    if (!isOpaque(p.ctype) && !typeInfo(p.ctype)) return '不支持参数类型：' + p.ctype;
    if (p.ctype === 'char*' && !p.isConst) return '非 const char* 输出缓冲';
  }
  for (const s of slots) {
    if (s.kind === 'bytes') {
      if (s.cap.param && !flat.some(p => p.name === s.cap.param)) {
        return 'byteArrayOut 容量参数无效：' + s.cap.param;
      }
      continue;
    }
    if (s.kind !== 'array') continue;
    if (!flat.some(p => p.name === s.capacity)) return 'arrayOut 容量参数无效：' + s.capacity;
    if (!s.handle && !typeInfo(s.ctype) && !LAYOUTS.get(s.ctype)) {
      return '不支持数组出参元素类型：' + s.ctype;
    }
  }
  return null;
}

function emitOutBundle(e, slots) {
  const L = [];
  L.push('typedef struct ' + outBundleName(e) + ' {');
  if (isOpaque(e.ret)) L.push('        uint64_t ret_handle;');
  else if (e.ret !== 'void') L.push('        ' + e.ret + ' ret;');
  if (e.retBytes) L.push('        int32_t ret_len;');
  for (const s of slots) {
    if (s.kind === 'array') {
      /* 元素指针指向 bundle 尾部的连续存储，随 bundle 一次 malloc / free。 */
      L.push('        ' + (s.handle ? 'uint64_t' : s.ctype) + '* ' + s.key + ';');
      L.push('        int32_t n' + s.key.slice(1) + ';');
    } else if (s.kind === 'bytes') {
      /* 字符输出缓冲：尾部连续存储，n 记录容量（text 模式读到 NUL）。 */
      L.push('        char* ' + s.key + ';');
      L.push('        int32_t n' + s.key.slice(1) + ';');
    } else {
      L.push('        ' + s.ctype + ' ' + s.key + ';');
    }
  }
  L.push('} ' + outBundleName(e) + ';');
  return L.join('\n');
}

function emitOutThunk(e, slots) {
  const L = [];
  const outNames = new Set(slots.map(s => s.param.name));
  const bundle = outBundleName(e);
  const retHandle = isOpaque(e.ret);
  const argc = inputParams(e, LAYOUTS).length;

  /* 参数分组：结构体（按值或只读指针）→ 连续若干标量；出参指针 → 不占 argc。 */
  const groups = [];
  let idx = 0;
  for (let i = 0; i < e.params.length; ++i) {
    const p = e.params[i];
    if (outNames.has(p.name)) { groups.push({ p, isOut: true }); continue; }
    const sl = structLayoutOf(p, LAYOUTS, e.params.slice(i + 1));
    if (sl) { groups.push({ p, f: sl.f, byPtr: sl.byPtr, base: sl.base, start: idx }); idx += sl.f.length; }
    else { groups.push({ p, start: idx }); idx += 1; }
  }
  /* inout 的输入值排在所有常规入参之后，与 inputParams() 的追加顺序一致。 */
  for (const s of slots) {
    if (s.inout) groups.push({ p: s.param, isInout: true, slot: s, start: idx++ });
  }

  if (e.retBytes) {
    /* 返回缓冲归调用方：bundle 析构时用 IDL 指定的释放函数回收，再释放 bundle。 */
    L.push('static void dtor_out_' + e.name + '(void* p)');
    L.push('{');
    L.push('        ' + bundle + '* b = (' + bundle + '*)p;');
    L.push('        if (b->ret) ' + e.retBytes + '(b->ret);');
    L.push('        free(b);');
    L.push('}');
  } else {
    L.push('static void dtor_out_' + e.name + '(void* p) { free(p); }');
  }
  L.push('');
  L.push('static joy_value_t t_' + e.name + '(joy_value_t* a, int n, joy_status_t* st)');
  L.push('{');
  for (const g of groups) {
    if (g.isOut) continue;
    if (g.isInout) { L.push('        ' + g.slot.ctype + ' p' + g.start + ';'); continue; }
    const decl = g.f ? g.base : declType(g.p);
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
      const kind = paramValueKind(p);
      L.push('        if (a[' + j + '].kind != ' + kind + ')'
        + ' return joy_v_err(st, JOY_ERR_TYPE, ' + q(e.name + '.arg' + j) + ');');
      if (p.rawArray) {
        L.push('        p' + j + ' = ' + rawArrayAssign(p, j) + ';');
      } else if (isOpaque(p.ctype)) {
        L.push('        p' + j + ' = (' + p.ctype + ')joy_obj_deref(a[' + j + '].as.handle, '
          + q(p.ctype) + ', st);');
        L.push('        if (!p' + j + ') return joy_v_err(st, *st, ' + q(e.name + '.arg' + j) + ');');
      } else {
        L.push('        p' + j + ' = ' + typeInfo(p.ctype).cast + 'a[' + j + '].' + typeInfo(p.ctype).acc + ';');
      }
    }
  }
  const arrays = slots.filter(s => s.kind === 'array');
  const buffers = slots.filter(s => s.kind === 'array' || s.kind === 'bytes');
  for (const s of buffers) {
    const k = s.key.slice(1);
    if (s.kind === 'bytes') {
      if (s.cap.literal !== undefined) {
        L.push('        int32_t cap' + k + ' = ' + s.cap.literal + ';');
      } else {
        const g = groups.find(x => x.p && x.p.name === s.cap.param);
        if (!g) throw new Error(e.name + ': byteArrayOut 容量参数未落成脚本入参: ' + s.cap.param);
        L.push('        int32_t cap' + k + ' = (int32_t)p' + g.start + ';');
        L.push('        if (cap' + k + ' < 0) cap' + k + ' = 0;');
      }
      continue;
    }
    const g = groups.find(x => x.p && x.p.name === s.capacity);
    if (!g) throw new Error(e.name + ': arrayOut 容量参数未落成脚本入参: ' + s.capacity);
    L.push('        int32_t cap' + k + ' = (int32_t)p' + g.start + ';');
    L.push('        if (cap' + k + ' < 0) cap' + k + ' = 0;');
  }
  const extra = buffers.map(s => s.kind === 'bytes'
    ? ' + (size_t)cap' + s.key.slice(1)
    : ' + (size_t)cap' + s.key.slice(1) + ' * sizeof(*b->' + s.key + ')').join('');
  L.push('        b = (' + bundle + '*)malloc(sizeof *b' + extra + ');');
  L.push('        if (!b) return joy_v_err(st, JOY_ERR_CAPACITY, ' + q(e.name) + ');');
  L.push('        memset(b, 0, sizeof *b);');
  let cursor = 'b + 1';
  for (const s of buffers) {
    const k = s.key.slice(1);
    if (s.kind === 'bytes') {
      L.push('        b->' + s.key + ' = (char*)(' + cursor + ');');
      /* 字节缓冲必须按 char* 推进；否则 b+1 的结构体指针会按 sizeof(*b) 缩放。 */
      cursor = '(char*)(' + cursor + ') + cap' + k;
      continue;
    }
    const et = s.handle ? 'uint64_t' : s.ctype;
    L.push('        b->' + s.key + ' = (' + et + '*)(' + cursor + ');');
    cursor = '((' + et + '*)(' + cursor + ')) + cap' + k;
  }
  for (const s of slots) {
    if (!s.inout) continue;
    const g = groups.find(x => x.isInout && x.slot === s);
    L.push('        b->' + s.key + ' = p' + g.start + ';');
  }

  const callArgs = [];
  for (let i = 0; i < e.params.length; ++i) {
    const p = e.params[i];
    if (outNames.has(p.name)) {
      const s = slots.find(x => x.param === p);
      if (s && s.kind === 'array') { callArgs.push('(' + s.ctype + '*)b->' + s.key); continue; }
      if (s && s.kind === 'bytes') { callArgs.push('b->' + s.key); continue; }
      callArgs.push('&b->o' + i); continue;
    }
    const g = groups.find(x => x.p === p);
    /* 与 emitThunk / emitL2Thunk 共用实参规则：strLen 在这里补 strlen。 */
    callArgs.push(cpArg(p, g.start, g.byPtr));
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
  if (e.retBytes) {
    const sz = slots.find(s => s.kind === 'scalar' && (s.ctype === 'size_t' || s.ctype === 'uint64_t'));
    L.push('        b->ret_len = b->ret ? (int32_t)b->' + sz.key + ' : 0;');
  }
  /* 字符输出缓冲：容量已知，n 直接记为容量；text 模式由适配层读到 NUL 为止。 */
  for (const s of slots) {
    if (s.kind !== 'bytes') continue;
    L.push('        b->n' + s.key.slice(1) + ' = cap' + s.key.slice(1) + ';');
  }
  /* 数组出参：用返回值（或显式出参）当元素数，句柄元素注册为借用句柄，
   * 调用方 GC 只减引用、不析构（节点归场景所有）。 */
  for (const s of arrays) {
    const nk = 'n' + s.key.slice(1);
    const src = e.ret === 'int' || e.ret === 'int32_t' || e.ret === 'size_t' || e.ret === 'uint64_t' ? 'b->ret' : '0';
    L.push('        b->' + nk + ' = (' + src + ');');
    L.push('        if (b->' + nk + ' > cap' + s.key.slice(1) + ') b->' + nk + ' = cap' + s.key.slice(1) + ';');
    L.push('        if (b->' + nk + ' < 0) b->' + nk + ' = 0;');
    if (s.handle) {
      L.push('        for (int32_t _i = 0; _i < b->' + nk + '; ++_i) {');
      L.push('                b->' + s.key + '[_i] = joy_obj_register((void*)b->' + s.key + '[_i], '
        + q(s.ctype) + ', NULL, ' + q(e.name) + ');');
      L.push('        }');
    }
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
  const open = entries.map(effectiveEntry).filter(e => e.status === 'on' && !e.orphan);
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

/* bundle 里对脚本可读的字段。标量 / 字符串进 joy_value，字节缓冲单独给
 * 指针+长度；数组槽（句柄数组等）无法用单个 joy_value 表达，暂不暴露。 */
function outFieldList(e, layouts) {
  const list = [];
  const lf = structRetOf(e);
  const top = lf ? structTopLayout(e.ret) : null;
  if (top) {
    for (const f of top) {
      if (f.arrayLen) continue;
      list.push({ name: f.name, kind: 'value', ctype: f.ctype, expr: 'b->ret.' + f.path.join('.') });
    }
  } else if (lf) {
    for (const f of lf) {
      list.push({ name: f.name, kind: 'value', ctype: f.ctype, expr: 'b->ret.' + f.path.join('.') });
    }
  } else if (e.ret !== 'void') {
    if (e.retBytes) {
      list.push({ name: 'ret', kind: 'bytes', expr: 'b->ret', len: 'b->ret_len' });
    } else if (isOpaque(e.ret)) {
      list.push({ name: 'ret', kind: 'handle', expr: 'b->ret_handle' });
    } else {
      list.push({ name: 'ret', kind: 'value', ctype: e.ret, expr: 'b->ret' });
    }
  }
  for (const s of outSlots(e, layouts) || []) {
    if (s.kind === 'scalar') {
      if (s.hidden) continue;
      list.push({ name: s.param.name, kind: 'value', ctype: s.ctype, expr: 'b->' + s.key });
    } else if (s.kind === 'bytes') {
      list.push({ name: s.param.name, kind: 'bytes', expr: 'b->' + s.key,
        len: 'b->n' + s.key.slice(1), text: s.mode === 'text' });
    } else if (s.kind === 'struct') {
      for (const f of s.leaf) {
        list.push({ name: s.param.name + '_' + f.name, kind: 'value', ctype: f.ctype,
          expr: 'b->' + s.key + '.' + f.path.join('.') });
      }
    }
  }
  return list;
}

/* 生成 joy_api_out_field_count / _get 的实现：每条 bundle 一个探针函数，
 * 公共入口按 tag 前缀快筛后依次尝试。 */
function emitOutFieldApi(open, layouts) {
  const entries = open.filter(e => hasOutBundle(e));
  const L = [];
  L.push('/* ============ 出参 bundle 字段读取（Lua / JS 适配层用） ============ */');
  L.push('typedef int (*joy_out_field_probe)(uint64_t h, int idx, joy_out_field_t* out);');
  L.push('');
  for (const e of entries) {
    const bundle = outBundleName(e);
    const list = outFieldList(e, layouts);
    L.push('static int o_' + e.name + '(uint64_t h, int idx, joy_out_field_t* out)');
    L.push('{');
    L.push('        ' + bundle + '* b;');
    L.push('        if (!out) return 0;');
    if (list.length) {
      L.push('        b = (' + bundle + '*)joy_obj_deref(h, ' + q(bundle) + ', NULL);');
      L.push('        if (!b) return 0;');
      L.push('        switch (idx) {');
      list.forEach((f, i) => {
        L.push('        case ' + i + ':');
        L.push('                out->name = ' + q(f.name) + ';');
        if (f.kind === 'bytes') {
          L.push('                out->kind = JOY_OUT_FIELD_BYTES;');
          L.push('                out->bytes = (const void*)' + f.expr + ';');
          if (f.text) {
            L.push('                { int n = 0; while (n < (int)' + f.len
              + ' && ' + f.expr + '[n]) n++; out->len = n; }');
          } else {
            L.push('                out->len = (int)' + f.len + ';');
          }
        } else if (f.kind === 'handle') {
          /* 句柄字段不交给脚本：bundle 持有唯一引用，脚本再拿会重复释放。 */
          L.push('                out->kind = JOY_OUT_FIELD_NONE;');
          L.push('                out->value = joy_v_null();');
        } else {
          const ti = typeInfo(f.ctype);
          L.push('                out->kind = JOY_OUT_FIELD_VALUE;');
          L.push('                out->value = ' + ti.wrap + '(' + ti.cast + f.expr + ');');
        }
        L.push('                return 1;');
      });
      L.push('        }');
    }
    L.push('        return 0;');
    L.push('}');
    L.push('');
  }
  L.push('static const joy_out_field_probe s_out_probes[] = {');
  for (const e of entries) L.push('        o_' + e.name + ',');
  L.push('};');
  L.push('');
  L.push('int joy_api_out_field_get(uint64_t h, int idx, joy_out_field_t* out)');
  L.push('{');
  L.push('        size_t i;');
  L.push('        const char* tag;');
  L.push('        if (!h || idx < 0 || !out) return 0;');
  /* 普通对象句柄（jr2d / 节点等）直接拒绝，避免逐个尝试 bundle tag。 */
  L.push('        tag = joy_obj_tag(h);');
  L.push('        if (!tag || strncmp(tag, "joy_out_", 8) != 0) return 0;');
  L.push('        for (i = 0; i < sizeof(s_out_probes) / sizeof(s_out_probes[0]); ++i) {');
  L.push('                if (s_out_probes[i](h, idx, out)) return 1;');
  L.push('        }');
  L.push('        return 0;');
  L.push('}');
  L.push('');
  L.push('int joy_api_out_field_count(uint64_t h)');
  L.push('{');
  L.push('        joy_out_field_t f;');
  L.push('        int n = 0;');
  L.push('        while (n < 64 && joy_api_out_field_get(h, n, &f)) n++;');
  L.push('        return n;');
  L.push('}');
  L.push('');
  return L.join('\n');
}

function buildThunks(entries) {
  const layouts = LAYOUTS;
  const open = entries.map(effectiveEntry).filter(e => e.status === 'on' && !e.orphan);
  const outsOf = e => outSlots(e, layouts);
  const bad = open.filter(e => {
    if (e.level === 'L0' || e.level === 'L1') return false;
    if (e.textCodepoints) return false;
    if (e.level === 'L2' && canExpand(e, layouts)) return false;
    if (e.level === 'L3' && structSigOk(e)) return false;
    if (e.level === 'L3' && rawArrayOk(e)) return false;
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
  /* retBytes: SDL_free 的 dtor 在这里释放 C API 返回的缓冲；
   * 公共头不再间接带 SDL 声明，Android Clang 下会报隐式函数声明。 */
  L.push('#include <SDL3/SDL_stdinc.h>');
  L.push('#include <stdlib.h>');
  L.push('#include <string.h>');
  L.push('#include "joy_api.h"');
  L.push('#include "runtime/joy_value.h"');
  L.push('#include "runtime/joy_obj.h"');
  L.push('#include "runtime/joy_thunk.h"');
  L.push('#include "runtime/joy_out_field.h"');
  L.push('#include "joy_out_types.h"');
  L.push('');
  for (const o of owners) {
    const f = byName.get(o);
    L.push('static void dtor_' + o + '(void* p) { ' + o + '((' + f.params[0].ctype + ')p); }');
  }
  if (owners.length) L.push('');

  for (const e of open) {
    if (hasOutBundle(e)) { L.push(emitOutThunk(e, outsOf(e) || [])); continue; }
    if (isHandleDestroy(e)) { L.push(emitHandleDestroyThunk(e)); continue; }
    const dtorName = isOpaque(e.ret) ? (e.borrowed ? 'NULL' : 'dtor_' + e.owns) : null;
    /* 结构体参数（按值或只读指针）需要展开/重组，走结构体 thunk；
     * 纯标量 + 句柄的 L0/L1 仍用最简 thunk（生成物保持稳定）。 */
    const structArgs = e.params.some((p, i) => structLayoutOf(p, layouts, e.params.slice(i + 1)));
    L.push(structArgs ? emitL2Thunk(e, layouts, dtorName) : emitThunk(e, dtorName));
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
    L.push('        { ' + q(e.domain) + ', ' + q(nsOf(e.domain))
      + ', ' + q(e.class || 'App') + ', ' + q(e.method || methodName(e.name))
      + ', ' + q(e.name) + ', ' + q(methodName(e.name))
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
  L.push(emitOutFieldApi(open, layouts));
  return L.join('\n');
}

/* SCALAR 同时被 emit_vtable.js 复用：类型→joy_value 的映射只维护一份。 */
module.exports = { buildThunks, buildOutTypes, canThunk, ownsIssue, outSlots, inputParams, outBundleName,
  structRetOf, hasOutBundle, structSigOk, rawArrayOk, SCALAR, THUNK_MAX_ARGS };
