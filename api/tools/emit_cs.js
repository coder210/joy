/*
 * cs 后端薄适配生成器（纯字符串函数，不写文件）
 *
 * 产出两个入库生成物：
 *   modules/cs/bindings/api/api_generated.c   Mono 类型 → joy_value[] → 共享 thunk
 *   modules/cs/scripts/Api.generated.cs   强类型 C# 包装（脚本层看不到 IntPtr / 裸句柄）
 *
 * 这里没有任何 joy API 的业务逻辑：参数校验、句柄、所有权全在共享 thunk 里，
 * 本文件只做「Mono 值 ↔ joy_value」的翻译。
 */
'use strict';

const MAP = {
  'bool':          { cs: 'bool',   c: 'int32_t',  kind: 'JOY_V_BOOL', acc: 'as.b',    wrap: 'joy_v_bool', cast: '(int32_t)' },
  'int':           { cs: 'int',    c: 'int32_t',  kind: 'JOY_V_I32',  acc: 'as.i32',  wrap: 'joy_v_i32',  cast: '(int32_t)' },
  'int8_t':        { cs: 'int',    c: 'int32_t',  kind: 'JOY_V_I32',  acc: 'as.i32',  wrap: 'joy_v_i32',  cast: '(int32_t)' },
  'int16_t':       { cs: 'int',    c: 'int32_t',  kind: 'JOY_V_I32',  acc: 'as.i32',  wrap: 'joy_v_i32',  cast: '(int32_t)' },
  'short':         { cs: 'int',    c: 'int32_t',  kind: 'JOY_V_I32',  acc: 'as.i32',  wrap: 'joy_v_i32',  cast: '(int32_t)' },
  'unsigned short':{ cs: 'uint',   c: 'uint32_t', kind: 'JOY_V_U32',  acc: 'as.u32',  wrap: 'joy_v_u32',  cast: '(uint32_t)' },
  'int32_t':       { cs: 'int',    c: 'int32_t',  kind: 'JOY_V_I32',  acc: 'as.i32',  wrap: 'joy_v_i32',  cast: '(int32_t)' },
  'uint8_t':       { cs: 'uint',   c: 'uint32_t', kind: 'JOY_V_U32',  acc: 'as.u32',  wrap: 'joy_v_u32',  cast: '(uint32_t)' },
  'unsigned char': { cs: 'uint',   c: 'uint32_t', kind: 'JOY_V_U32',  acc: 'as.u32',  wrap: 'joy_v_u32',  cast: '(uint32_t)' },
  'uint16_t':      { cs: 'uint',   c: 'uint32_t', kind: 'JOY_V_U32',  acc: 'as.u32',  wrap: 'joy_v_u32',  cast: '(uint32_t)' },
  'uint32_t':      { cs: 'uint',   c: 'uint32_t', kind: 'JOY_V_U32',  acc: 'as.u32',  wrap: 'joy_v_u32',  cast: '(uint32_t)' },
  'unsigned int':  { cs: 'uint',   c: 'uint32_t', kind: 'JOY_V_U32',  acc: 'as.u32',  wrap: 'joy_v_u32',  cast: '(uint32_t)' },
  'int64_t':       { cs: 'long',   c: 'int64_t',  kind: 'JOY_V_I64',  acc: 'as.i64',  wrap: 'joy_v_i64',  cast: '(int64_t)' },
  'uint64_t':      { cs: 'ulong',  c: 'uint64_t', kind: 'JOY_V_U64',  acc: 'as.u64',  wrap: 'joy_v_u64',  cast: '(uint64_t)' },
  'size_t':        { cs: 'ulong',  c: 'uint64_t', kind: 'JOY_V_U64',  acc: 'as.u64',  wrap: 'joy_v_u64',  cast: '(uint64_t)' },
  'unsigned long': { cs: 'ulong',  c: 'uint64_t', kind: 'JOY_V_U64',  acc: 'as.u64',  wrap: 'joy_v_u64',  cast: '(uint64_t)' },
  'float':         { cs: 'float',  c: 'float',    kind: 'JOY_V_F64',  acc: 'as.f64',  wrap: 'joy_v_f64',  cast: '(double)' },
  'double':        { cs: 'double', c: 'double',   kind: 'JOY_V_F64',  acc: 'as.f64',  wrap: 'joy_v_f64',  cast: '(double)' },
  /* jmath.h 的宏别名：与 emit_thunks.SCALAR 保持同源，否则分级与生成结论不一致。 */
  'joy_ft_t':      { cs: 'float',  c: 'float',    kind: 'JOY_V_F64',  acc: 'as.f64',  wrap: 'joy_v_f64',  cast: '(double)' },
  /* C 的 joy_fp_t 在 C# 侧用别名 Fp 表示，强调这是定点数而不是普通 int64。
   * 别名在生成文件头部以 global using 声明，业务代码可直接使用。 */
  'joy_fp_t':      { cs: 'Fp',     c: 'int64_t',  kind: 'JOY_V_I64',  acc: 'as.i64',  wrap: 'joy_v_i64',  cast: '(int64_t)' },
  /* 枚举：C 侧底层 int，C# 侧用 int 承载（生成器不知道枚举成员，不伪造 enum 类型）。 */
  'joy_checkbox_state_t':     { cs: 'int', c: 'int32_t', kind: 'JOY_V_I32', acc: 'as.i32', wrap: 'joy_v_i32', cast: '(int32_t)' },
  'joy_r3d_checkbox_state_t': { cs: 'int', c: 'int32_t', kind: 'JOY_V_I32', acc: 'as.i32', wrap: 'joy_v_i32', cast: '(int32_t)' },
  'joy_net_client_type':      { cs: 'int', c: 'int32_t', kind: 'JOY_V_I32', acc: 'as.i32', wrap: 'joy_v_i32', cast: '(int32_t)' },
  'joy_net_server_type':      { cs: 'int', c: 'int32_t', kind: 'JOY_V_I32', acc: 'as.i32', wrap: 'joy_v_i32', cast: '(int32_t)' },
  'joy_joystick_dir_mode':    { cs: 'int', c: 'int32_t', kind: 'JOY_V_I32', acc: 'as.i32', wrap: 'joy_v_i32', cast: '(int32_t)' },
  'joy_msgpack_object_type_t':{ cs: 'int', c: 'int32_t', kind: 'JOY_V_I32', acc: 'as.i32', wrap: 'joy_v_i32', cast: '(int32_t)' },
  /* const char* 入参：C# 侧已转 UTF-8 → const char* → joy_v_str。
   * CoreCLR 函数指针表绑定下不再有 MonoString*；C# 负责 Utf8/FreeUtf8。
   * 返回 char* 的 API 不走这里：所有权（谁 free）必须人工标注。 */
  'char*':         { cs: 'string', c: 'const char*', kind: 'JOY_V_STR', acc: 'as.str',
                     wrap: 'joy_v_str', cast: '(const char*)', str: true },
};

const { isOpaque, methodName, handleClass, nsOf } = require('./naming');
const { collectStructs, canExpand, expandParams, effectiveEntry, arrayElemInfo,
  structTopLayout, arrayCountFieldOf } = require('./structs');
const { outSlots, inputParams, outBundleName, structRetOf, hasOutBundle, structSigOk, rawArrayOk } = require('./emit_thunks');
const LAYOUTS = collectStructs();
function paramsOf(e) {
  /* 结构体字段展开后，C# 侧用 srcCtype（如 joy_fp_t）替代归一化的 int64_t，
   * 让定点数在签名里显示为 Fp 别名；MAP 认得别名时才替换。 */
  return withSrcCtype(expandParams(e, LAYOUTS));
}
/* 把字段的原始拼写还原到 ctype，供所有签名/包装体统一取用。
 * 出参 bundle 路径的实参来自 inputParams，同样要过这一层。 */
function withSrcCtype(ps) {
  return ps.map(p =>
    (p.srcCtype && MAP[p.srcCtype]) ? { ...p, ctype: p.srcCtype } : p);
}
function rawArrayElem(p) { return arrayElemInfo(p, LAYOUTS); }
/* 裸数组入参在 C# 侧收一维托管数组：元素是结构体时用其统一叶子标量类型，
 * 按 C 的 AoS 内存布局直接固定（vec2 的 float[2N] 与 joy_vec2_t[N] 同布局）。 */
function arrayCsElem(p) {
  const e = rawArrayElem(p);
  return infoOf(e.elemSrcCtype || e.elemCtype).cs;
}
function q(s) { return '"' + s + '"'; }

/* C# 关键字不能直接做形参名：joy 的 `event` 参数会生成 `JoyConstRaw event`，
 * 编译期报 CS1055。统一加 @ 前缀转义（@event 是合法标识符，nameof(@event) 也成立）。 */
const CS_KEYWORDS = new Set(('abstract as base bool break byte case catch char checked class const '
  + 'continue decimal default delegate do double else enum event explicit extern false finally fixed '
  + 'float for foreach goto if implicit in int interface internal is lock long namespace new null '
  + 'object operator out override params private protected public readonly ref return sbyte sealed '
  + 'short sizeof stackalloc static string struct switch this throw true try typeof uint ulong '
  + 'unchecked unsafe ushort using virtual void volatile while').split(' '));
function csIdent(p, i) {
  const n = p.name || ('arg' + i);
  return CS_KEYWORDS.has(n) ? '@' + n : n;
}

function infoOf(t) {
  if (isOpaque(t)) {
    return { cs: 'ulong', c: 'uint64_t', kind: 'JOY_V_HANDLE', acc: 'as.handle',
      wrap: 'joy_v_handle', cast: '(uint64_t)', handle: true, cls: handleClass(t) };
  }
  const m = MAP[t];
  if (!m) throw new Error('cs 适配暂不支持类型：' + t + '（结构体 / 数组需手写）');
  return m;
}

/* CoreCLR 函数指针表：把参数类型映射成 delegate* unmanaged 的精确 C# 参数类型。
 * 规则与手写绑定保持一致：
 *   bool  -> byte（C 侧 bool 是 1 字节，C# bool 默认 4 字节，必须显式用 byte）
 *   string-> byte*（UTF-8，C# 侧 Utf8/FreeUtf8）
 *   句柄  -> ulong
 *   其余 blittable 数值原样。
 * 注意 float/double：C 侧 wrap 用 joy_v_f64，但函数形参签名仍是 float/double，
 * 故这里按 infoOf(...).c 走（'float'/'double'），不是 kind。 */
function nativeParamType(t) {
  const ti = infoOf(t);
  if (ti.str) return 'byte*';
  if (ti.handle) return 'ulong';
  if (t === 'bool') return 'byte';
  switch (ti.c) {
    case 'int32_t':  return 'int';
    case 'uint32_t': return 'uint';
    case 'int64_t':  return 'long';
    case 'uint64_t': return 'ulong';
    case 'float':    return 'float';
    case 'double':   return 'double';
    default: throw new Error('nativeParamType 无法映射：' + t + ' (c=' + ti.c + ')');
  }
}

/* 生成某条 API 的 delegate* unmanaged[Cdecl] 类型串。
 * e.params 必须是已展开（paramsOf）的参数列表。 */
function fnPtrType(e) {
  const ps = e.params.map(p => p.rawArray ? 'byte*' : nativeParamType(p.ctype));
  const ret = e.out ? 'ulong' : (e.ret === 'void' ? 'void' : nativeParamType(e.ret));
  return 'delegate* unmanaged[Cdecl]<' + ps.concat([ret]).join(', ') + '>';
}

/* --enable 用：cs 后端能否为这条 API 生成包装。 */
function canEmitCs(raw) {
  const e = effectiveEntry(raw);
  if (hasOutBundle(e)) {
    if (e.ret === 'char*' && !e.retBytes) return '字符串返回 + 出参暂不支持';
    if (e.ret !== 'void' && !isOpaque(e.ret) && !MAP[e.ret] && !structRetOf(e)) {
      return '不支持返回类型：' + e.ret;
    }
    for (const p of inputParams(e, LAYOUTS)) {
      if (p.rawArray) { if (!rawArrayElem(p)) return '数组元素类型不支持：' + p.ctype; continue; }
      if (!isOpaque(p.ctype) && !MAP[p.ctype]) return '不支持参数类型：' + p.ctype;
    }
    return null;
  }
  const l2 = e.level === 'L2' && canExpand(e, LAYOUTS);
  const l3struct = e.level === 'L3' && structSigOk(e);
  const arrIn = e.level === 'L3' && rawArrayOk(e);
  if (e.level !== 'L0' && e.level !== 'L1' && !l2 && !l3struct && !raw.textCodepoints && !arrIn) return '仅 L0/L1';
  if (!e.params) return '复杂签名需手写适配';
  /* 返回 char* 的 API 只有标了 borrowed 的才放行：指针归引擎所有，C# 侧
   * 立刻拷成托管字符串，不接管释放；未标注的仍拒绝（所有权未知）。 */
  if (e.ret === 'char*' && !e.borrowed) return '字符串返回需标注 borrowed（所有权归库方）';
  /* 与 emit_vtable.js 的 okHandle 一致：void* 没有强句柄薄包装，
   * 生成 C# 类名会得到非法的 `Void*`，且所有 void* 共用 tag 失去类型安全。 */
  if (e.ret === 'void*') return 'void* 返回无强句柄类型，需手写适配';
  if (e.ret !== 'void' && !isOpaque(e.ret) && !MAP[e.ret]) return '不支持返回类型：' + e.ret;
  for (const p of paramsOf(e)) {
    if (p.rawArray) { if (!rawArrayElem(p)) return '数组元素类型不支持：' + p.ctype; continue; }
    if (!isOpaque(p.ctype) && !MAP[p.ctype]) return '不支持参数类型：' + p.ctype;
  }
  return null;
}

/* ------------------------------------------------------------------- C 侧 */

/* 出参字段：ret 在前，随后按参数顺序展开（结构体出参按叶子展开）。
 * key 用于 accessor 方法名，name 用作脚本层 out 参数名。 */
function outFields(e) {
  const fields = [];
  if (e.ret !== 'void') {
    const lf = structRetOf(e);
    const top = lf ? structTopLayout(e.ret) : null;
    if (lf && top) {
      /* 结构体按值返回：标量按叶子摊开；定长数组保留为一整块，
       * 用一次批量拷贝 accessor 取回（否则 int[16384] 会变成 16384 条 internal call）。 */
      for (const f of top) {
        if (f.arrayLen) {
          fields.push({ key: 'ret_' + f.name, ctype: f.ctype, array: true, bulk: true,
            arrayLen: f.arrayLen, expr: 'b->ret.' + f.name, name: 'ret_' + f.name });
        } else {
          fields.push({ key: 'ret_' + f.name, ctype: f.ctype, srcCtype: f.srcCtype,
            expr: 'b->ret.' + f.path.join('.'), name: 'ret_' + f.name, isRet: false });
        }
      }
      /* 数组长度取自结构体里的 count/len 字段，找不到就用定长上限。 */
      for (const f of fields) {
        if (!f.bulk) continue;
        const cn = arrayCountFieldOf(top, f.name.slice('ret_'.length));
        if (cn && fields.some(x => x.key === 'ret_' + cn)) {
          f.lenKey = 'ret_' + cn;
          f.lenExpr = 'b->ret.' + cn;
        }
      }
    } else if (lf) {
      /* 结构体按值返回：bundle 里是一个结构体字段，这里按叶子摊成多个出参。 */
      for (const f of lf) {
        fields.push({ key: 'ret_' + f.name, ctype: f.ctype, srcCtype: f.srcCtype,
          expr: 'b->ret.' + f.path.join('.'), name: 'ret_' + f.name, isRet: false });
      }
    } else if (e.retBytes) {
      /* 返回 malloc 缓冲 + size_t 长度：C# 直接拿 byte[]，长度槽隐藏。 */
      fields.push({ key: 'ret', ctype: 'uint8_t', expr: 'b->ret', name: 'ret', isRet: true,
        array: true, bytes: true, mode: 'bin', bytesBulk: true, countExpr: 'b->ret_len' });
      fields.push({ key: 'ret_len', ctype: 'int', expr: 'b->ret_len', name: null, isRet: false, hidden: true });
    } else {
      fields.push(isOpaque(e.ret)
        ? { key: 'ret', ctype: 'uint64_t', expr: 'b->ret_handle', name: null, isRet: true, handle: true }
        : { key: 'ret', ctype: e.ret, expr: 'b->ret', name: null, isRet: true });
    }
  }
  for (const s of outSlots(e, LAYOUTS) || []) {
    if (s.kind === 'array') {
      /* 数组出参：accessor 多收一个索引，C# 包装体按元素数取回整个数组。 */
      const ck = 'n' + s.key.slice(1);
      fields.push({ key: s.key, ctype: s.handle ? 'uint64_t' : s.ctype,
        expr: 'b->' + s.key, name: s.param.name, isRet: false,
        array: true, handle: s.handle, elemType: s.ctype,
        countExpr: 'b->' + ck });
      fields.push({ key: ck, ctype: 'int', expr: 'b->' + ck, name: null, isRet: false, hidden: true });
      continue;
    }
    if (s.kind === 'bytes') {
      /* 字符输出缓冲：按索引取字节；额外补一个长度 accessor（C# 用来分配）。 */
      const ck = 'n' + s.key.slice(1);
      fields.push({ key: s.key, ctype: 'uint8_t', expr: 'b->' + s.key,
        name: s.param.name, isRet: false, array: true, bytes: true, mode: s.mode,
        bytesBulk: s.mode !== 'text', retLen: !!s.retLen, countExpr: 'b->' + ck });
      fields.push({ key: ck, ctype: 'int', expr: 'b->' + ck, name: null, isRet: false, hidden: true });
      continue;
    }
    if (s.kind === 'scalar') {
      fields.push({ key: s.key, ctype: s.ctype, expr: 'b->' + s.key, name: s.param.name,
        isRet: false, hidden: !!s.hidden });
    } else {
      for (const f of s.leaf) {
        fields.push({ key: s.key + '_' + f.name, ctype: f.ctype, srcCtype: f.srcCtype,
          expr: 'b->' + s.key + '.' + f.path.join('.'), name: s.param.name + '_' + f.name, isRet: false });
      }
    }
  }
  /* 数组出参：把返回的元素数归一化到实际容量，避免调用方按未截断值循环。
   * 字节缓冲不走这条：它的返回值可能是「新写入偏移」，不能当元素数。 */
  const ar = fields.find(f => f.array && !f.bytes);
  if (ar) {
    const r = fields.find(f => f.isRet);
    if (r && !r.handle && r.ctype === 'int') r.expr = 'b->n' + ar.key.slice(1);
  }
  return fields;
}

/* C 侧 accessor 的返回类型：bool 归一到 int32_t，窄整型归一到 32 位，
 * 让 C# 的 delegate* 签名只有 int/uint/long/ulong/float/double 六种。 */
function accCType(ctype) {
  switch (ctype) {
    case 'bool': case 'int': case 'int8_t': case 'int16_t': case 'short': case 'int32_t':
      return 'int32_t';
    case 'uint8_t': case 'uint16_t': case 'uint32_t': case 'unsigned int':
    case 'unsigned char': case 'unsigned short':
      return 'uint32_t';
    case 'int64_t': case 'joy_fp_t': return 'int64_t';
    case 'uint64_t': case 'size_t': case 'unsigned long': return 'uint64_t';
    case 'float': case 'joy_ft_t': return 'float';
    case 'double': return 'double';
    default: return null;
  }
}

function accCsType(ctype) {
  if (ctype === 'bool') return 'int';           // C 侧返回 int32_t
  if (ctype === 'joy_fp_t') return 'long';
  if (ctype === 'joy_ft_t') return 'float';
  return infoOf(ctype).cs;
}

function accFnPtrType(a) {
  if (a.bulk) return 'delegate* unmanaged[Cdecl]<ulong, void*, int, int>';
  return a.indexed
    ? 'delegate* unmanaged[Cdecl]<ulong, int, ' + accCsType(a.ctype) + '>'
    : 'delegate* unmanaged[Cdecl]<ulong, ' + accCsType(a.ctype) + '>';
}

function emitOutIcall(e) {
  const flat = withSrcCtype(inputParams(e, LAYOUTS));
  const n = flat.length;
  const mn = methodName(e.name);
  const decl = flat.map((p, i) => (p.rawArray ? 'const void*' : infoOf(p.ctype).c) + ' p' + i).join(', ');
  const L = [];
  L.push('static uint64_t icall_' + mn + '(' + (decl || 'void') + ')');
  L.push('{');
  L.push('        joy_status_t st = JOY_OK;');
  L.push('        joy_value_t r;');
  if (n) L.push('        joy_value_t args[' + n + '];');
  flat.forEach((p, i) => {
    if (p.rawArray) {
      L.push('        args[' + i + '] = joy_v_str((const char*)p' + i + ');');
      return;
    }
    const ti = infoOf(p.ctype);
    L.push('        args[' + i + '] = ' + ti.wrap + '(' + ti.cast + 'p' + i + ');');
  });
  L.push('        r = joy_api_call(' + q(e.name) + ', ' + (n ? 'args' : 'NULL') + ', ' + n + ', &st);');
  L.push('        if (st != JOY_OK) {');
  L.push('                fprintf(stderr, "[joy.api] %s failed: %s at %s\\n", '
    + q(e.name) + ', joy_status_name(st), joy_last_error_where());');
  L.push('                return 0;');
  L.push('        }');
  L.push('        return (uint64_t)r.as.handle;');
  L.push('}');
  L.push('');
  return L.join('\n');
}

function emitOutAccessors(e) {
  const L = [];
  const mn = methodName(e.name);
  const bundle = outBundleName(e);
  for (const f of outFields(e)) {
    if (f.bytes && f.bytesBulk) {
      /* 字节缓冲：一次 memcpy 拷进调用方缓冲，返回实际拷贝字节数。
       * 逐字节 accessor 遇到网络包 / 读文件会退化成 N 次 internal call。 */
      const ck = f.key === 'ret' ? 'ret_len' : 'n' + f.key.slice(1);
      L.push('static int32_t icall_out_' + mn + '_' + f.key + '(uint64_t h, void* dst, int32_t cap)');
      L.push('{');
      L.push('        joy_status_t st = JOY_OK;');
      L.push('        ' + bundle + '* b = (' + bundle + '*)joy_obj_deref(h, ' + q(bundle) + ', &st);');
      L.push('        if (!b) {');
      L.push('                fprintf(stderr, "[joy.api] out %s failed: %s at %s\\n", '
        + q(e.name) + ', joy_status_name(st), joy_last_error_where());');
      L.push('                return 0;');
      L.push('        }');
      L.push('        int32_t n = (int32_t)(b->' + ck + ');');
      L.push('        if (n < 0) n = 0;');
      L.push('        if (n > cap) n = cap;');
      L.push('        if (dst && n > 0) memcpy(dst, ' + f.expr + ', (size_t)n);');
      L.push('        return n;');
      L.push('}');
      L.push('');
      continue;
    }
    if (f.bulk) {
      /* 定长数组字段：一次调用把有效元素全部拷进调用方缓冲，返回拷出的元素数。
       * 元素存储用结构体里的原始 C 类型（uint8_t / int / float ...），C# 侧按同型数组接收。 */
      const ct = accCType(f.ctype);
      L.push('static int32_t icall_out_' + mn + '_' + f.key + '(uint64_t h, void* dst, int32_t cap)');
      L.push('{');
      L.push('        joy_status_t st = JOY_OK;');
      L.push('        ' + bundle + '* b = (' + bundle + '*)joy_obj_deref(h, ' + q(bundle) + ', &st);');
      L.push('        if (!b) {');
      L.push('                fprintf(stderr, "[joy.api] out %s failed: %s at %s\\n", '
        + q(e.name) + ', joy_status_name(st), joy_last_error_where());');
      L.push('                return 0;');
      L.push('        }');
      L.push('        int32_t n = (int32_t)(' + (f.lenExpr || String(f.arrayLen)) + ');');
      L.push('        if (n < 0) n = 0;');
      L.push('        if (n > ' + f.arrayLen + ') n = ' + f.arrayLen + ';');
      L.push('        if (n > cap) n = cap;');
      L.push('        if (dst) for (int32_t i = 0; i < n; ++i) ((' + ct + '*)dst)[i] = (' + ct + ')(' + f.expr + '[i]);');
      L.push('        return n;');
      L.push('}');
      L.push('');
      continue;
    }
    const ct = accCType(f.ctype);
    L.push('static ' + ct + ' icall_out_' + mn + '_' + f.key + '(uint64_t h'
      + (f.array ? ', int32_t idx' : '') + ')');
    L.push('{');
    L.push('        joy_status_t st = JOY_OK;');
    L.push('        ' + bundle + '* b = (' + bundle + '*)joy_obj_deref(h, ' + q(bundle) + ', &st);');
    L.push('        if (!b) {');
    L.push('                fprintf(stderr, "[joy.api] out %s failed: %s at %s\\n", '
      + q(e.name) + ', joy_status_name(st), joy_last_error_where());');
    L.push('                return (' + ct + ')0;');
    L.push('        }');
    if (f.array) {
      L.push('        if (idx < 0 || idx >= ' + f.countExpr + ') return (' + ct + ')0;');
      L.push('        return (' + ct + ')(' + f.expr + '[idx]);');
    } else {
      L.push('        return (' + ct + ')(' + f.expr + ');');
    }
    L.push('}');
    L.push('');
  }
  return L.join('\n');
}

/* ---------- math 域直连 ----------
 * math 域（jmath.h 的全标量包装）函数体本身只是一次算术，但走 thunk 时每次调用都要：
 * 打包 joy_value[] → joy_api_call 线性扫约 1200 条 thunk 表（strcmp）→ 解包。
 * 定点运算在游戏逻辑里每帧数千次，这条链路是主要开销。
 * 这些符号都在 joy 核心库内（api/generated/jmath_wrappers.c），链接期直接可解析，
 * 因此 icall 直接调用真实 C 函数：脚本层仍只调 C 层唯一实现，只是不再按名查表。 */
function isDirectMath(e) {
  if (!e.name || e.name.indexOf('joy_math_') !== 0) return false;
  if (hasOutBundle(e)) return false;
  for (const p of paramsOf(e)) {
    if (p.rawArray) return false;
    const ti = infoOf(p.ctype);
    if (ti.str || ti.handle) return false;
  }
  if (e.ret !== 'void') {
    const ri = infoOf(e.ret);
    if (ri.str || ri.handle) return false;
  }
  return true;
}

function emitDirectMathIcall(e) {
  const flat = paramsOf(e);
  const ret = e.ret === 'void' ? null : infoOf(e.ret);
  const mn = methodName(e.name);
  /* 形参/返回类型与 thunk 路径保持完全一致（infoOf().c），ABI 不变。 */
  const decl = flat.map((p, i) => infoOf(p.ctype).c + ' p' + i).join(', ');
  const args = flat.map((p, i) => 'p' + i).join(', ');
  const L = [];
  L.push('static ' + (ret ? ret.c : 'void') + ' icall_' + mn + '(' + (decl || 'void') + ')');
  L.push('{');
  L.push('        ' + (ret ? 'return (' + ret.c + ')' : '') + e.name + '(' + args + ');');
  L.push('}');
  L.push('');
  return L.join('\n');
}

function emitIcall(e) {
  if (isDirectMath(e)) return emitDirectMathIcall(e);
  const L = [];
  const flat = paramsOf(e);
  const n = flat.length;
  const ret = e.ret === 'void' ? null : infoOf(e.ret);
  const mn = methodName(e.name);
  const decl = flat.map((p, i) => (p.rawArray ? 'const void*' : infoOf(p.ctype).c) + ' p' + i).join(', ');
  L.push('static ' + (ret ? ret.c : 'void') + ' icall_' + mn + '(' + (decl || 'void') + ')');
  L.push('{');
  L.push('        joy_status_t st = JOY_OK;');
  if (ret) L.push('        joy_value_t r;');
  if (n) L.push('        joy_value_t args[' + n + '];');
  flat.forEach((p, i) => {
    if (p.rawArray) {
      L.push('        args[' + i + '] = joy_v_str((const char*)p' + i + ');');
      return;
    }
    const ti = infoOf(p.ctype);
    // CoreCLR：C# 侧已把 string 转成 UTF-8 的 byte*（const char*），无需 mono_string_to_utf8。
    L.push('        args[' + i + '] = ' + ti.wrap + '(' + ti.cast + 'p' + i + ');');
  });
  L.push('        ' + (ret ? 'r = ' : '(void)') + 'joy_api_call('
    + q(e.name) + ', ' + (n ? 'args' : 'NULL') + ', ' + n + ', &st);');
  L.push('        if (st != JOY_OK) {');
  L.push('                fprintf(stderr, "[joy.api] %s failed: %s at %s\\n", '
    + q(e.name) + ', joy_status_name(st), joy_last_error_where());');
  L.push('                return' + (e.ret === 'void' ? ';' : ' 0;'));
  L.push('        }');
  if (!ret) {
    L.push('        return;');
  } else {
    L.push('        return (' + ret.c + ')r.' + ret.acc + ';');
  }
  L.push('}');
  L.push('');
  return L.join('\n');
}

function buildC(open) {
  const L = [];
  L.push('/* ============================================================');
  L.push(' * 自动生成，勿手改：node api/tools/gen_bindings.js --emit');
  L.push(' * cs 后端薄适配：CoreCLR 函数指针表 → joy_value[] → 共享 thunk（不含业务逻辑）。');
  L.push(' * joy.idl 里 status:on 的 L0/L1，以及可展开的 L2 试点条目会出现在这里。');
  L.push(' * ============================================================ */');
  L.push('#include <stdint.h>');
  L.push('#include <stdio.h>');
  /* CoreCLR 函数指针表绑定：string 由 C# 侧转 UTF-8，这里不再 include mono 头。 */
  L.push('#include <joy/joy.h>');
  L.push('#include <joy/api/runtime/joy_value.h>');
  L.push('#include <joy/api/runtime/joy_obj.h>');
  L.push('#include <joy/api/runtime/joy_thunk.h>');
  L.push('#include "generated/joy_out_types.h"');
  L.push('#include "joy_csharp.h"');
  L.push('#include <string.h>');
  L.push('');
  for (const e of open) {
    L.push(hasOutBundle(e) ? emitOutIcall(e) : emitIcall(e));
  }
  /* 出参 accessor：C# 侧拿到 bundle 句柄后逐个字段读取。 */
  for (const e of open) {
    if (hasOutBundle(e)) L.push(emitOutAccessors(e));
  }
  L.push('/* 句柄对象被 GC 时由 C# finalizer 调这里；计数仅供自检。 */');
  L.push('static void icall_release(uint64_t h) { joy_obj_release((uint64_t)h); }');
  L.push('static uint32_t icall_live_count(void) { return joy_obj_live_count(); }');
  L.push('static uint32_t icall_destroy_count(void) { return joy_obj_destroy_count(); }');
  L.push('');
  L.push('void csopen_api(void)');
  L.push('{');
  for (const e of open) {
    L.push('        csx_register_internal_call(' + q('Joy.Internal.Native::' + methodName(e.name))
      + ', (const void*)icall_' + methodName(e.name) + ');');
  }
  for (const e of open) {
    if (!hasOutBundle(e)) continue;
    const mn = methodName(e.name);
    for (const f of outFields(e)) {
      L.push('        csx_register_internal_call('
        + q('Joy.Internal.Native::Out_' + mn + '_' + f.key)
        + ', (const void*)icall_out_' + mn + '_' + f.key + ');');
    }
  }
  L.push('        csx_register_internal_call("Joy.Internal.Native::Release", (const void*)icall_release);');
  L.push('        csx_register_internal_call("Joy.Internal.Native::DebugLiveCount", (const void*)icall_live_count);');
  L.push('        csx_register_internal_call("Joy.Internal.Native::DebugDestroyCount", (const void*)icall_destroy_count);');
  L.push('}');
  L.push('');
  return L.join('\n');
}

/* ----------------------------------------------------------------- C# 侧 */

/* 出参 API 的 C# 包装：返回 bundle 句柄 → 逐字段读出 → 立刻 Release。
 * 出参在 public 签名里表现为标准 out 参数（结构体按叶子展开）。 */
/* 数组出参：C# 侧收一个 T[] / 强句柄数组，而不是一堆 out 参数。
 * 元素句柄为借用语义（归库方所有），注册失败返回 0 的元素直接跳过。 */
function emitArrayOutBinding(e, mn, ins, ret, arr, pubName = mn) {
  const L = [];
  const elem = arr.handle ? handleClass(arr.elemType) : infoOf(arr.elemType).cs;
  const inDecl = ins.map((p, i) => {
    if (p.byteBlob) return 'byte[] ' + csIdent(p, i);
    if (p.rawArray) return arrayCsElem(p) + '[] ' + csIdent(p, i);
    const ti = infoOf(p.ctype);
    return (ti.handle ? ti.cls : ti.cs) + ' ' + csIdent(p, i);
  });
  L.push('        public static ' + elem + '[] ' + pubName + '(' + inDecl.join(', ') + ')');
  L.push('        {');
  ins.forEach((p, i) => {
    if (isOpaque(p.ctype)) {
      const nm = csIdent(p, i);
      L.push('            if (' + nm + ' == null) throw new ArgumentNullException(nameof(' + nm + '));');
    }
  });
  const args = ins.map((p, i) => isOpaque(p.ctype) ? csIdent(p, i) + '.Handle' : csIdent(p, i)).join(', ');
  L.push('            ulong __b = Native.' + mn + '(' + args + ');');
  L.push('            int __n = Native.Out_' + mn + '_n' + arr.key.slice(1) + '(__b);');
  if (arr.handle) {
    L.push('            var __list = new System.Collections.Generic.List<' + elem + '>(__n < 0 ? 0 : __n);');
    L.push('            for (int __i = 0; __i < __n; ++__i) {');
    L.push('                ulong __h = Native.Out_' + mn + '_' + arr.key + '(__b, __i);');
    L.push('                if (__h != 0) __list.Add(new ' + elem + '(__h));');
    L.push('            }');
    L.push('            Native.Release(__b);');
    L.push('            return __list.ToArray();');
  } else {
    L.push('            var __r = new ' + elem + '[' + '(__n < 0 ? 0 : __n)' + '];');
    L.push('            for (int __i = 0; __i < __n; ++__i)');
    L.push('                __r[__i] = Native.Out_' + mn + '_' + arr.key + '(__b, __i);');
    L.push('            Native.Release(__b);');
    L.push('            return __r;');
  }
  L.push('        }');
  return L.join('\n');
}

/* 一个出参接口的公开形态。多值返回统一收成托管结果结构体，只有
 * 「无返回值 + 单个出参」这种退化形态才保留 out 参数。 */
function outBindingInfo(e) {
  const fields = outFields(e);
  const arrays = fields.filter(f => f.array && !f.bytes && !f.bulk);
  const ret = fields.find(f => f.isRet);
  const outs = fields.filter(f => !f.isRet && !f.hidden);
  const sfields = fields.filter(f => !f.hidden);
  /* 单数组出参直接返回 T[]，不走结果结构体。 */
  const fastArray = arrays.length === 1 && (!ret || ret.ctype === 'bool' || !!MAP[ret.ctype]);
  const structMode = !fastArray && ((!!structRetOf(e) && sfields.length > 0)
    || (!!ret && outs.length > 0)
    || outs.length > 1);
  return { fields, arrays, ret, outs, sfields, structMode, fastArray,
    sname: methodName(e.name) + 'Result' };
}

/* 结果结构体字段类型：与 out 参数/返回值保持同一套托管映射。 */
function resultFieldType(e, f) {
  if (f.bytes) return f.mode === 'text' ? 'string' : 'byte[]';
  if (f.bulk) return accCsType(f.ctype) + '[]';
  if (f.isRet && f.handle) return handleClass(e.ret);
  if (f.ctype === 'bool') return 'bool';
  /* srcCtype 是结构体字段折叠别名前的拼写（如 joy_fp_t），据此显示 Fp 而不是 long。 */
  return infoOf(f.srcCtype || f.ctype).cs;
}

/* ret_ok / ret_ms_ticks / ip → Ok / MsTicks / Ip。结构体字段名统一 PascalCase。 */
function resultFieldName(f) {
  const raw = String(f.name || f.key).replace(/^ret_/, '');
  const parts = raw.split('_').filter(Boolean);
  let n = parts.map(w => w.charAt(0).toUpperCase() + w.slice(1)).join('');
  if (!/^[A-Za-z_]/.test(n)) n = 'F' + n;
  return n;
}

function resultCtorParam(f) {
  const n = resultFieldName(f);
  return n.charAt(0).toLowerCase() + n.slice(1);
}

function emitResultStruct(e, info) {
  const L = [];
  L.push('    /// <summary>' + e.name + ' 的多值返回。</summary>');
  L.push('    public readonly struct ' + info.sname);
  L.push('    {');
  for (const f of info.sfields) {
    L.push('        public readonly ' + resultFieldType(e, f) + ' ' + resultFieldName(f) + ';');
  }
  L.push('        public ' + info.sname + '(' + info.sfields
    .map(f => resultFieldType(e, f) + ' ' + resultCtorParam(f)).join(', ') + ')');
  L.push('        {');
  for (const f of info.sfields) {
    L.push('            ' + resultFieldName(f) + ' = ' + resultCtorParam(f) + ';');
  }
  L.push('        }');
  L.push('    }');
  return L.join('\n');
}

function emitOutBinding(e, mn, pubName = mn) {
  const L = [];
  const ins = withSrcCtype(inputParams(e, LAYOUTS)).filter(p => !p.byteBlobLen && !p.rawArrayLen);
  const info = outBindingInfo(e);
  const { arrays, ret, outs, sfields, structMode, sname, fastArray } = info;
  const targetOf = f => structMode ? '__v_' + f.key : csIdent({ name: f.name }, 0);
  if (fastArray) {
    return emitArrayOutBinding(e, mn, ins, ret, arrays[0], pubName);
  }

  const inDecl = ins.map((p, i) => {
    if (p.byteBlob) return 'byte[] ' + csIdent(p, i);
    if (p.rawArray) return arrayCsElem(p) + '[] ' + csIdent(p, i);
    const ti = infoOf(p.ctype);
    return (ti.handle ? ti.cls : ti.cs) + ' ' + csIdent(p, i);
  });
  const outDecl = outs.map(f => {
    if (f.bytes) {
      return 'out ' + (f.mode === 'text' ? 'string' : 'byte[]') + ' ' + csIdent({ name: f.name }, 0);
    }
    if (f.bulk) {
      return 'out ' + accCsType(f.ctype) + '[] ' + csIdent({ name: f.name }, 0);
    }
    const t = f.ctype === 'bool' ? 'bool' : infoOf(f.srcCtype || f.ctype).cs;
    return 'out ' + t + ' ' + csIdent({ name: f.name }, 0);
  });
  const pubRet = structMode ? sname
    : !ret ? 'void'
      : ret.bytes ? 'byte[]'
        : ret.handle ? handleClass(e.ret)
          : (ret.ctype === 'bool' ? 'bool' : infoOf(ret.srcCtype || ret.ctype).cs);

  const decls = structMode ? inDecl : inDecl.concat(outDecl);
  L.push('        public static ' + pubRet + ' ' + pubName + '(' + decls.join(', ') + ')');
  L.push('        {');
  ins.forEach((p, i) => {
    if (isOpaque(p.ctype)) {
      const nm = csIdent(p, i);
      L.push('            if (' + nm + ' == null) throw new ArgumentNullException(nameof(' + nm + '));');
    }
  });
  const args = ins.map((p, i) => isOpaque(p.ctype) ? csIdent(p, i) + '.Handle' : csIdent(p, i)).join(', ');
  L.push('            ulong __b = Native.' + mn + '(' + args + ');');
  /* 返回 int 表示实际字节数时（recv/recvfrom），提前读回来裁剪缓冲。 */
  const trimRet = ret && (ret.ctype === 'int' || ret.ctype === 'int32_t')
    && outs.some(f => f.bytes && f.retLen);
  if (trimRet) L.push('            int __ret = Native.Out_' + mn + '_ret(__b);');
  if (structMode) {
    for (const f of sfields) L.push('            ' + resultFieldType(e, f) + ' ' + targetOf(f) + ';');
  }
  for (const f of (structMode ? sfields : outs)) {
    const nm = targetOf(f);
    if (f.isRet) {
      if (f.bytes) {
        L.push('            {');
        L.push('                int __n_ret = Native.Out_' + mn + '_ret_len(__b);');
        L.push('                if (__n_ret < 0) __n_ret = 0;');
        L.push('                var __a_ret = new byte[__n_ret];');
        if (f.bytesBulk) {
          L.push('                Native.Out_' + mn + '_ret(__b, __a_ret);');
        } else {
          L.push('                for (int __i = 0; __i < __n_ret; ++__i)');
          L.push('                    __a_ret[__i] = (byte)Native.Out_' + mn + '_ret(__b, __i);');
        }
        L.push('                ' + nm + ' = __a_ret;');
        L.push('            }');
      } else if (f.handle) {
        L.push('            {');
        L.push('                ulong __h = Native.Out_' + mn + '_ret(__b);');
        L.push('                if (__h == 0) throw new InvalidOperationException(' + q(e.name + ' failed') + ');');
        L.push('                ' + nm + ' = new ' + handleClass(e.ret) + '(__h);');
        L.push('            }');
      } else {
        const rcall = trimRet ? '__ret' : 'Native.Out_' + mn + '_ret(__b)';
        L.push('            ' + nm + ' = ' + (f.ctype === 'bool' ? rcall + ' != 0' : rcall) + ';');
      }
      continue;
    }
    if (f.bulk && !f.bytes) {
      const src = f.lenKey ? 'Native.Out_' + mn + '_' + f.lenKey + '(__b)' : String(f.arrayLen);
      L.push('            {');
      L.push('                int __n_' + f.key + ' = (int)(' + src + ');');
      L.push('                if (__n_' + f.key + ' < 0) __n_' + f.key + ' = 0;');
      L.push('                if (__n_' + f.key + ' > ' + f.arrayLen + ') __n_' + f.key + ' = ' + f.arrayLen + ';');
      L.push('                var __a_' + f.key + ' = new ' + accCsType(f.ctype) + '[__n_' + f.key + '];');
      L.push('                Native.Out_' + mn + '_' + f.key + '(__b, __a_' + f.key + ');');
      L.push('                ' + nm + ' = __a_' + f.key + ';');
      L.push('            }');
      continue;
    }
    if (f.bytes) {
      const ck = 'n' + f.key.slice(1);
      L.push('            int __n_' + f.key + ' = Native.Out_' + mn + '_' + ck + '(__b);');
      L.push('            if (__n_' + f.key + ' < 0) __n_' + f.key + ' = 0;');
      if (f.retLen && trimRet) {
        L.push('            if (__ret < 0) __n_' + f.key + ' = 0;');
        L.push('            else if (__ret < __n_' + f.key + ') __n_' + f.key + ' = __ret;');
      }
      if (f.mode === 'text') {
        L.push('            {');
        L.push('                var __sb_' + f.key + ' = new System.Text.StringBuilder();');
        L.push('                for (int __i = 0; __i < __n_' + f.key + '; ++__i) {');
        L.push('                    int __c = (int)Native.Out_' + mn + '_' + f.key + '(__b, __i);');
        L.push('                    if (__c == 0) break;');
        L.push('                    __sb_' + f.key + '.Append((char)__c);');
        L.push('                }');
        L.push('                ' + nm + ' = __sb_' + f.key + '.ToString();');
        L.push('            }');
      } else {
        L.push('            var __a_' + f.key + ' = new byte[__n_' + f.key + '];');
        if (f.bytesBulk) {
          L.push('            Native.Out_' + mn + '_' + f.key + '(__b, __a_' + f.key + ');');
        } else {
          L.push('            for (int __i = 0; __i < __n_' + f.key + '; ++__i)');
          L.push('                __a_' + f.key + '[__i] = (byte)Native.Out_' + mn + '_' + f.key + '(__b, __i);');
        }
        L.push('            ' + nm + ' = __a_' + f.key + ';');
      }
      continue;
    }
    const call = 'Native.Out_' + mn + '_' + f.key + '(__b)';
    L.push('            ' + nm + ' = ' + (f.ctype === 'bool' ? call + ' != 0' : call) + ';');
  }
  if (structMode) {
    L.push('            Native.Release(__b);');
    L.push('            return new ' + sname + '(' + sfields.map(targetOf).join(', ') + ');');
  } else if (ret && ret.bytes) {
    L.push('            int __n_ret = Native.Out_' + mn + '_ret_len(__b);');
    L.push('            if (__n_ret < 0) __n_ret = 0;');
    L.push('            var __a_ret = new byte[__n_ret];');
    if (ret.bytesBulk) {
      L.push('            Native.Out_' + mn + '_ret(__b, __a_ret);');
    } else {
      L.push('            for (int __i = 0; __i < __n_ret; ++__i)');
      L.push('                __a_ret[__i] = (byte)Native.Out_' + mn + '_ret(__b, __i);');
    }
    L.push('            Native.Release(__b);');
    L.push('            return __a_ret;');
  } else if (!ret) {
    L.push('            Native.Release(__b);');
  } else if (ret.handle) {
    L.push('            ulong __h = Native.Out_' + mn + '_ret(__b);');
    L.push('            Native.Release(__b);');
    L.push('            if (__h == 0) throw new InvalidOperationException(' + q(e.name + ' failed') + ');');
    L.push('            return new ' + handleClass(e.ret) + '(__h);');
  } else {
    const t = ret.ctype === 'bool' ? 'bool' : infoOf(ret.ctype).cs;
    const call = trimRet ? '__ret' : 'Native.Out_' + mn + '_ret(__b)';
    L.push('            ' + t + ' __r = ' + (ret.ctype === 'bool' ? call + ' != 0' : call) + ';');
    L.push('            Native.Release(__b);');
    L.push('            return __r;');
  }
  L.push('        }');
  return L.join('\n');
}

/* ----------------------------------------------------------------- 公开外观 */
/* 域 → 次级命名空间映射与 Lua/JS 共用 naming.js 的 NAMESPACES。 */
function csNsOf(e) { return nsOf(e.domain); }
/* class / method 是 joy.idl 里手工冻结的分组字段。生成器不做字符串切分推导：
 * 历史名（JMathFpOne、ImageDrawEx）边界不统一，切出来必然有歧义。 */
function csClsOf(e) { return e.class || 'App'; }
function csMethodOf(e) { return e.method || methodName(e.name); }

/* 句柄类的命名空间：优先「创建/加载它的 API」所在域，否则取出现次数最多的域。 */
function handleNsMap(open) {
  const info = new Map();
  const bump = (h, domain, isCreator) => {
    let x = info.get(h);
    if (!x) { x = { count: {}, creator: null }; info.set(h, x); }
    x.count[domain] = (x.count[domain] || 0) + 1;
    if (isCreator && !x.creator) x.creator = domain;
  };
  for (const e of open) {
    const creator = /(create|load|init|new|wrap|open|make)$/.test(e.name);
    if (isOpaque(e.ret)) bump(e.ret, e.domain, creator);
    for (const p of e.params) if (isOpaque(p.ctype)) bump(p.ctype, e.domain, false);
  }
  const out = new Map();
  for (const [h, x] of info) {
    const domain = x.creator
      || Object.keys(x.count).sort((a, b) => x.count[b] - x.count[a])[0];
    out.set(h, nsOf(domain));
  }
  return out;
}

/* 一条普通（非出参 bundle）公开方法。Native 侧仍用全局唯一的历史名，
 * 公开侧用域.类.短方法名；两者必须分开，否则 Native 方法会撞名。 */
function emitPublicMethod(e) {
  const nat = methodName(e.name);
  const pub = csMethodOf(e);
  const L = [];
  const retHandle = isOpaque(e.ret);
  const pubRet = retHandle ? handleClass(e.ret) : (e.ret === 'void' ? 'void' : infoOf(e.ret).cs);
  const visible = paramsOf(e).filter(p => !p.byteBlobLen && !p.rawArrayLen);
  const pubParams = visible.map((p, i) => {
    const nm = csIdent(p, i);
    if (p.byteBlob) return 'byte[] ' + nm;
    if (p.rawArray) return arrayCsElem(p) + '[] ' + nm;
    const ti = infoOf(p.ctype);
    const cs = ti.handle ? ti.cls : ti.cs;
    return cs + ' ' + nm;
  }).join(', ');
  L.push('        public static ' + pubRet + ' ' + pub + '(' + pubParams + ')');
  L.push('        {');
  visible.forEach((p, i) => {
    if (isOpaque(p.ctype)) {
      const nm = csIdent(p, i);
      L.push('            if (' + nm + ' == null)'
        + ' throw new ArgumentNullException(nameof(' + nm + '));');
    }
  });
  const callArgs = visible.map((p, i) => {
    const nm = csIdent(p, i);
    return isOpaque(p.ctype) ? nm + '.Handle' : nm;
  }).join(', ');
  const call = 'Native.' + nat + '(' + callArgs + ')';
  if (e.ret === 'void') {
    L.push('            ' + call + ';');
  } else if (retHandle) {
    L.push('            ulong __h = ' + call + ';');
    L.push('            if (__h == 0) throw new InvalidOperationException(' + q(e.name + ' failed') + ');');
    L.push('            return new ' + handleClass(e.ret) + '(__h);');
  } else {
    L.push('            return ' + call + ';');
  }
  L.push('        }');
  return L.join('\n');
}

function buildCs(open) {
  const handles = new Set();
  for (const e of open) {
    if (isOpaque(e.ret)) handles.add(e.ret);
    for (const p of e.params) if (isOpaque(p.ctype)) handles.add(p.ctype);
  }

  const L = [];
  L.push('// <auto-generated> node api/tools/gen_bindings.js --emit </auto-generated>');
  L.push('// 强类型包装：脚本层只见对象，不见 IntPtr / 裸句柄。');
  /* 定点数别名：C 的 joy_fp_t 是 Q32.32 定点，C# 侧统一写 Fp，避免与普通 long 混淆。
   * global using 作用于 Joy 程序集的全部文件；游戏程序集需要自己的 using 才能使用。 */
  L.push('global using Fp = global::System.Int64;');
  L.push('using System;');
  L.push('using System.Runtime.CompilerServices;');
  /* borrowed char* 返回需要 Marshal.PtrToStringUTF8 拷成托管字符串。 */
  if (open.some(e => e.ret === 'char*')) L.push('using System.Runtime.InteropServices;');
  /* 公开 API 分散在 Joy.<域> 命名空间；句柄/结果结构体可能跨域引用，统一引入。
   * 各域的类型名互不重复（r3d 控件统一 R3d 前缀），不存在二义性。 */
  for (const ns of ['Core', 'JMath', 'Collision', 'R2d', 'R3d', 'Scene', 'Net', 'Sys', 'Audio', 'Codec']) {
    L.push('using Joy.' + ns + ';');
  }
  L.push('using Joy.Internal;');
  L.push('');
  /* 汇总所有 internal call：生成 API + 3 个辅助（Release / Debug*）。
   * 每项保留展开后的参数列表，供函数指针签名与包装体共用。 */
  const calls = open.map(e => {
    const bundle = hasOutBundle(e);
    return {
      reg: 'Joy.Internal.Native::' + methodName(e.name),
      mn: methodName(e.name),
      ret: e.ret,
      out: bundle,
      params: bundle ? withSrcCtype(inputParams(e, LAYOUTS)) : paramsOf(e),
      entry: e,
    };
  });
  calls.push({ reg: 'Joy.Internal.Native::Release', mn: 'Release', ret: 'void',
    params: [{ ctype: 'uint64_t', name: 'handle' }] });
  calls.push({ reg: 'Joy.Internal.Native::DebugLiveCount', mn: 'DebugLiveCount', ret: 'uint32_t', params: [] });
  calls.push({ reg: 'Joy.Internal.Native::DebugDestroyCount', mn: 'DebugDestroyCount', ret: 'uint32_t', params: [] });

  /* 出参 accessor：bundle 句柄 → 单个字段。 */
  const accs = [];
  for (const c of calls) {
    if (!c.out) continue;
    for (const f of outFields(c.entry)) {
      accs.push({ reg: 'Joy.Internal.Native::Out_' + c.mn + '_' + f.key,
        mn: 'Out_' + c.mn + '_' + f.key, ctype: f.ctype,
        bulk: !!f.bulk || !!f.bytesBulk,
        /* 字节缓冲固定用 byte[]：uint8_t 的标量映射是 uint32_t，不能直接当数组元素。 */
        cs: f.bytes ? 'byte' : null,
        indexed: !!f.array && !f.bulk && !f.bytesBulk });
    }
  }

  /* 内部 icall 跳板：仅同程序集可见，不再对外暴露 Joy.Api / Bindings。 */
  L.push('namespace Joy.Internal');
  L.push('{');
  L.push('    internal static unsafe class Native');
  L.push('    {');
  /* 1) 每条调用一个 delegate* 字段 */
  for (const c of calls) L.push('        private static ' + fnPtrType(c) + ' s_' + c.mn + ';');
  for (const a of accs) {
    L.push('        private static ' + accFnPtrType(a) + ' s_' + a.mn + ';');
  }
  L.push('');
  /* 2) Init()：按注册名查表（由 NativeFuncs.Initialize 统一触发） */
  L.push('        internal static void Init()');
  L.push('        {');
  for (const c of calls) {
    L.push('            s_' + c.mn + ' = (' + fnPtrType(c) + ')NativeFuncs.Lookup(' + q(c.reg) + ');');
  }
  for (const a of accs) {
    L.push('            s_' + a.mn + ' = (' + accFnPtrType(a) + ')NativeFuncs.Lookup(' + q(a.reg) + ');');
  }
  L.push('        }');
  L.push('');
  /* 3) 包装方法：保持原签名，内部经 delegate* 调用；string 做 Utf8/FreeUtf8，bool 做 byte 转换 */
  for (const c of calls) {
    /* char* 返回在 Native 层就地拷成 string：Bindings 类不带 unsafe，
     * 裸指针只能在 Native（已标记 unsafe）里出现。出参调用的返回值是 bundle 句柄。 */
    const ret = c.out ? 'ulong'
      : c.ret === 'void' ? 'void'
        : (c.ret === 'char*' ? 'string' : infoOf(c.ret).cs);
    const visible = c.params.filter(p => !p.byteBlobLen && !p.rawArrayLen);
    const ps = visible.map((p, i) => {
      if (p.byteBlob) return 'byte[] ' + csIdent(p, i);
      if (p.rawArray) return arrayCsElem(p) + '[] ' + csIdent(p, i);
      return infoOf(p.ctype).cs + ' ' + csIdent(p, i);
    }).join(', ');
    L.push('        internal static ' + ret + ' ' + c.mn + '(' + ps + ')');
    L.push('        {');
    const strVars = [];
    let blocks = 0;
    c.params.forEach((p, i) => {
      if (p.byteBlob) {
        L.push('            fixed (byte* __p' + i + ' = ' + csIdent(p, i) + ')');
        L.push('            {');
        blocks++;
      } else if (p.rawArray) {
        if (p.rawArrayFixed) {
          const need = p.rawArrayFixed * rawArrayElem(p).n;
          L.push('            if (' + csIdent(p, i) + '.Length < ' + need + ')'
            + ' throw new ArgumentException(' + q(csIdent(p, i) + ' 至少需要 ' + need + ' 个元素') + ');');
        }
        L.push('            fixed (' + arrayCsElem(p) + '* __a' + i + ' = ' + csIdent(p, i) + ')');
        L.push('            {');
        blocks++;
      } else if (infoOf(p.ctype).str) {
        const vn = '__p' + i;
        strVars.push(vn);
        L.push('            byte* ' + vn + ' = NativeFuncs.Utf8(' + csIdent(p, i) + ');');
      }
    });
    const args = c.params.map((p, i) => {
      const nm = csIdent(p, i);
      if (p.byteBlob) return '__p' + i;
      if (p.rawArray) return '(byte*)__a' + i;
      if (p.rawArrayLen) {
        const ai = c.params.findIndex(q => q.rawArray && q.name === p.rawArrayOf);
        const bi = ai >= 0 ? ai : c.params.findIndex(q => q.rawArray);
        const arr = c.params[bi];
        const n = rawArrayElem(arr).n;
        return '(' + nativeParamType(p.ctype) + ')(' + csIdent(arr) + '.Length / ' + n + ')';
      }
      if (p.byteBlobLen) {
        const bi = c.params.findIndex(q => q.byteBlob);
        const blob = csIdent(c.params[bi], bi);
        return '(' + nativeParamType(p.ctype) + ')(' + blob + ' == null ? 0 : ' + blob + '.Length)';
      }
      if (infoOf(p.ctype).str) return '__p' + i;
      if (p.ctype === 'bool') return '(byte)(' + nm + ' ? 1 : 0)';
      return nm;
    }).join(', ');
    const call = 's_' + c.mn + '(' + args + ')';
    let body;
    if (c.out) body = 'return ' + call + ';';
    else if (c.ret === 'void') body = call + ';';
    else if (c.ret === 'bool') body = 'return ' + call + ' != 0;';
    else if (c.ret === 'char*') {
      body = '{ byte* __s = ' + call + '; return __s == null ? null : Marshal.PtrToStringUTF8((IntPtr)__s); }';
    }
    else body = 'return ' + call + ';';
    const pad = blocks ? '                ' : '            ';
    if (strVars.length) {
      L.push(pad + 'try { ' + body + ' }');
      L.push(pad + 'finally { ' + strVars.map(v => 'NativeFuncs.FreeUtf8(' + v + ');').join(' ') + ' }');
    } else {
      L.push(pad + body);
    }
    for (let k = 0; k < blocks; ++k) L.push('            }');
    L.push('        }');
    L.push('');
  }
  for (const a of accs) {
    if (a.bulk) {
      const t = a.cs || accCsType(a.ctype);
      L.push('        internal static int ' + a.mn + '(ulong h, ' + t + '[] dst)');
      L.push('        {');
      L.push('            fixed (' + t + '* __p = dst) return s_' + a.mn + '(h, __p, dst == null ? 0 : dst.Length);');
      L.push('        }');
      L.push('');
      continue;
    }
    L.push('        internal static ' + accCsType(a.ctype) + ' ' + a.mn + '(ulong h'
      + (a.indexed ? ', int idx' : '') + ')');
    L.push('        {');
    L.push('            return s_' + a.mn + '(' + (a.indexed ? 'h, idx' : 'h') + ');');
    L.push('        }');
    L.push('');
  }
  L.push('    }');
  L.push('}');
  L.push('');
  /* 调试计数放在 Joy 根命名空间，替代原来的 Joy.Api.Diagnostics。 */
  L.push('namespace Joy');
  L.push('{');
  L.push('    public static class Diagnostics');
  L.push('    {');
  L.push('        public static uint LiveCount { get { return Native.DebugLiveCount(); } }');
  L.push('        public static uint DestroyCount { get { return Native.DebugDestroyCount(); } }');
  L.push('    }');
  L.push('}');
  L.push('');
  /* 按 Joy.<域> 分组输出。同一域内 class 名与句柄类名相同的合并成一个类：
   * 句柄实例成员 + 静态方法（Joy.R2d.Image.DrawEx 与 new Image(h) 共存）。 */
  const handleNs = handleNsMap(open);
  const groups = new Map();       // 'Core.Window' -> entries[]
  for (const e of open) {
    const key = csNsOf(e) + '.' + csClsOf(e);
    if (!groups.has(key)) groups.set(key, []);
    groups.get(key).push(e);
  }
  const handleByKey = new Map();  // 'R2d.Image' -> ctype
  for (const h of handles) {
    handleByKey.set((handleNs.get(h) || 'Core') + '.' + handleClass(h), h);
  }
  for (const ns of ['Core', 'JMath', 'Collision', 'R2d', 'R3d', 'Scene', 'Net', 'Sys', 'Audio', 'Codec']) {
    const keys = new Set();
    for (const k of groups.keys()) if (k.slice(0, k.indexOf('.')) === ns) keys.add(k);
    for (const k of handleByKey.keys()) if (k.slice(0, k.indexOf('.')) === ns) keys.add(k);
    if (!keys.size) continue;
    L.push('namespace Joy.' + ns);
    L.push('{');
    /* 出参 bundle 的结果结构体放本域，名字仍用全局唯一的旧方法名 + Result。 */
    for (const e of open) {
      if (csNsOf(e) !== ns || !hasOutBundle(e)) continue;
      const info = outBindingInfo(e);
      if (!info.structMode) continue;
      L.push(emitResultStruct(e, info));
      L.push('');
    }
    for (const key of [...keys].sort()) {
      const cls = key.slice(key.indexOf('.') + 1);
      const hasHandle = handleByKey.has(key);
      const errs = groups.get(key) || [];
      L.push('    public ' + (hasHandle ? 'sealed' : 'static') + ' class ' + cls);
      L.push('    {');
      if (hasHandle) {
        L.push('        internal ulong Handle { get; private set; }');
        L.push('        internal ' + cls + '(ulong handle) { Handle = handle; }');
        L.push('        ~' + cls + '()');
        L.push('        {');
        L.push('            ulong h = Handle;');
        L.push('            Handle = 0;');
        L.push('            if (h != 0) Native.Release(h);');
        L.push('        }');
        if (errs.length) L.push('');
      }
      for (const e of errs) {
        const nat = methodName(e.name);
        L.push(hasOutBundle(e) ? emitOutBinding(e, nat, csMethodOf(e)) : emitPublicMethod(e));
      }
      L.push('    }');
      L.push('');
    }
    L.push('}');
    L.push('');
  }
  return L.join('\n');
}

function buildCsGlue(entries) {
  const open = entries.map(effectiveEntry).filter(e => e.status === 'on' && !e.orphan);
  for (const e of open) {
    const why = canEmitCs(e);
    if (why) throw new Error('cs 适配不支持 ' + e.name + '：' + why);
  }
  return { c: buildC(open), cs: buildCs(open) };
}

module.exports = { buildCsGlue, canEmitCs };
