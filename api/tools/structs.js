'use strict';
/*
 * P2-A 试点：值类型结构体布局解析 + 「按字段展开成标量参数」。
 *
 * gen_bindings.js / emit_thunks.js / emit_cs.js 共用这一份，避免三个生成器
 * 各自解析 joy.h 的结构体。放行「叶子字段全是已知标量」的 POD 结构体；
 * 嵌套结构体（joy_circle_t 里的 joy_vec2_t center）递归展开成
 * center_x / center_y / radius。数组 / 指针 / 函数指针 / 未知类型仍然
 * 整条判为不可展开，保守地留给手写 thunk。
 */
const fs = require('fs');
const path = require('path');

const JOY_DIR = path.resolve(__dirname, '..', '..');

function stripComments(src) {
  return src
    .replace(/\/\*[\s\S]*?\*\//g, m => m.replace(/[^\n]/g, ''))
    .replace(/\/\/[^\n]*/g, '');
}

/* jmath.h 用宏别名定义标量：#define joy_ft_t float / #define joy_fp_t int64_t。
 * 字段类型必须归一化成生成物里可见的标准 C 类型：joy_api_vtable.h 只 include
 * stdint/stdbool/stddef，看不到别名；而且 SCALARS 不认别名会把 joy_vec2f_t /
 * joy_vec2_t / mat*.h 判成「布局不可展开」。 */
const TYPE_ALIASES = { 'joy_ft_t': 'float', 'joy_fp_t': 'int64_t' };

function normSpelling(t) {
  return t.replace(/\bconst\b/g, ' ')
    .replace(/\s+/g, ' ')
    .trim()
    .replace(/\s*\*\s*/g, '*');
}

/* 归一化后的类型名（别名折叠成标准 C 类型，供布局/等级判定使用）。
 * 字段同时保留 srcCtype（折叠前的拼写，如 joy_fp_t），C# 侧据此把定点数
 * 显示成 Fp 别名，而不是普通 long。 */
function normType(t) {
  const n = normSpelling(t);
  return TYPE_ALIASES[n] || n;
}

/* emit_thunks.SCALAR 与 emit_cs.MAP 的交集：两边都能翻译的标量。 */
const SCALARS = new Set([
  'bool', 'int', 'int32_t', 'uint8_t', 'uint16_t', 'uint32_t', 'unsigned int',
  'unsigned char', 'int64_t', 'uint64_t', 'size_t', 'unsigned long', 'float', 'double',
  'int8_t', 'int16_t', 'short', 'unsigned short',
]);

/* 原始字段表：Map<name, [{name, ctype}] | null>。ctype 可以还是结构体名。 */
function parseRawStructs() {
  const raw = new Map();
  /* 契约头里的值结构体也要能展开：jr2d/jr3d/jscene/jcollision 里定义了
   * joy_ui_theme_t / joy_fov_rect / joy_ray2d_t 等，按字段展开后
   * 才能作为「只读结构体入参 / 结构体数组元素」进入绑定。 */
  const files = [
    'include/joy/jdefs.h', 'include/joy/jtypes.h', 'include/joy/jmath.h',
    'src/jr2d.h', 'src/jr3d.h', 'src/jscene.h', 'src/jcollision.h', 'src/jnet.h',
  ];
  for (const rel of files) {
    const file = path.join(JOY_DIR, rel);
    if (!fs.existsSync(file)) continue;
    const src = stripComments(fs.readFileSync(file, 'utf8'));
    /* 不能要求 `}` 后紧跟 `NAME;`：有一批声明写成 `} NAME_t, *NAME_p;`，
     * 多一个逗号就会整条漏匹配，类型从表里消失，连带把 36 条 API 误判成
     * 「未知类型 / 输出参数」。只捕获紧跟在 `}` 后的第一个 typedef 名即可。 */
    const re = /typedef\s+struct\s*\w*\s*\{([^}]*)\}\s*([A-Za-z_]\w*)/g;
    let m;
    while ((m = re.exec(src)) !== null) {
      if (!/^joy_\w+$/.test(m[2])) continue;
      const fields = [];
      let ok = true;
      for (const part of m[1].split(';')) {
        const line = part.trim();
        if (!line) continue;
        /* 一行多变量声明：joy_fp_t x, y, z; —— 逗号分隔的各段共享同一 ctype。
         * 数组 / 指针 / 函数指针字段整条结构体判为不可展开。 */
        const parts = line.split(',').map(s => s.trim()).filter(Boolean);
        const fm = parts[0].match(/^(.*?)([A-Za-z_]\w*)(?:\s*\[\s*(\d+)\s*\])?\s*$/);
        if (!fm || /[\[\]*()]/.test(fm[1]) || (fm[3] !== undefined && +fm[3] <= 0)) {
          ok = false; break;
        }
        const src = normSpelling(fm[1]);
        const ctype = TYPE_ALIASES[src] || src;
        const srcCtype = src !== ctype ? src : undefined;
        const arrayLen = fm[3] !== undefined ? +fm[3] : undefined;
        fields.push(arrayLen
          ? { name: fm[2], ctype, srcCtype, arrayLen }
          : { name: fm[2], ctype, srcCtype });
        for (let i = 1; i < parts.length; ++i) {
          const am = parts[i].match(/^([A-Za-z_]\w*)(?:\s*\[\s*(\d+)\s*\])?$/);
          if (!am || (am[2] !== undefined && +am[2] <= 0)) { ok = false; break; }
          const al = am[2] !== undefined ? +am[2] : undefined;
          fields.push(al
            ? { name: am[1], ctype, srcCtype, arrayLen: al }
            : { name: am[1], ctype, srcCtype });
        }
        if (!ok) break;
      }
      raw.set(m[2], ok && fields.length ? fields : null);
    }
  }
  return raw;
}

/* 递归解析成扁平叶子列表：{ name: 'center_x', ctype: 'float', path: ['center','x'] }。
 * null = 布局不可展开（缺字段 / 数组 / 指针 / 未知类型 / 自引用）。 */
function flattenStructs(raw) {
  const cache = new Map();
  const resolving = new Set();

  function resolve(name) {
    if (cache.has(name)) return cache.get(name);
    const fields = raw.get(name);
    if (!fields || !fields.length) { cache.set(name, null); return null; }
    if (resolving.has(name)) { cache.set(name, null); return null; }
    resolving.add(name);
    const out = [];
    let ok = true;
    for (const f of fields) {
      /* 定长数组字段展开成 [i] 叶子；path 里直接带下标，emit 端 join('.')
         会得到 b->ret.buf[0] / b->o1.verts[0].x，不需要生成器再认识数组。 */
      if (f.arrayLen) {
        for (let i = 0; i < f.arrayLen; ++i) {
          const elemPath = [f.name + '[' + i + ']'];
          if (SCALARS.has(f.ctype)) {
            out.push({ name: f.name + '_' + i, ctype: f.ctype, srcCtype: f.srcCtype, path: elemPath });
            continue;
          }
          const subElem = raw.has(f.ctype) ? resolve(f.ctype) : null;
          if (!subElem) { ok = false; break; }
          for (const s of subElem) {
            out.push({ name: f.name + '_' + i + '_' + s.name, ctype: s.ctype, srcCtype: s.srcCtype,
              path: elemPath.concat(s.path) });
          }
        }
        if (!ok) break;
        continue;
      }
      if (SCALARS.has(f.ctype)) {
        out.push({ name: f.name, ctype: f.ctype, srcCtype: f.srcCtype, path: [f.name] });
        continue;
      }
      const sub = raw.has(f.ctype) ? resolve(f.ctype) : null;
      if (!sub) { ok = false; break; }
      for (const s of sub) {
        out.push({ name: f.name + '_' + s.name, ctype: s.ctype, srcCtype: s.srcCtype,
          path: [f.name].concat(s.path) });
      }
    }
    resolving.delete(name);
    const result = ok && out.length ? out : null;
    cache.set(name, result);
    return result;
  }

  for (const name of raw.keys()) resolve(name);
  return cache;
}

/* Map<name, fields|null>。null = 布局不可展开，但名字仍参与分级判定。 */
function collectStructs() {
  return flattenStructs(parseRawStructs());
}

let _tables = null;
function structTables() {
  if (!_tables) {
    const raw = parseRawStructs();
    _tables = { raw, flat: flattenStructs(raw) };
  }
  return _tables;
}

/* 结果结构体的「顶层布局」：定长数组保持为一个数组字段（带 arrayLen / elemCtype），
 * 其余字段沿用叶子展开。生成器据此为数组生成一次批量拷贝访问器，
 * 而不是把 int[16384] 摊成 16384 个逐元素 internal call。 */
function structTopLayout(name) {
  const { raw, flat } = structTables();
  const fields = raw.get(name);
  if (!fields || !fields.length) return null;
  const out = [];
  for (const f of fields) {
    if (f.arrayLen) {
      if (!SCALARS.has(f.ctype)) return null;   /* 结构体数组暂不批量展开 */
      out.push({ name: f.name, ctype: f.ctype, srcCtype: f.srcCtype, arrayLen: f.arrayLen, path: [f.name] });
      continue;
    }
    if (SCALARS.has(f.ctype)) {
      out.push({ name: f.name, ctype: f.ctype, srcCtype: f.srcCtype, path: [f.name] });
      continue;
    }
    const sub = flat.get(f.ctype);
    if (!sub || !sub.length) return null;
    for (const s of sub) {
      out.push({ name: f.name + '_' + s.name, ctype: s.ctype, srcCtype: s.srcCtype, path: [f.name].concat(s.path) });
    }
  }
  return out.length ? out : null;
}

/* 数组字段的长度来源：同结构体里的 count / len / size / n 字段。 */
function arrayCountFieldOf(fields, arrName) {
  const cands = [
    arrName + '_count', arrName + '_len', arrName + '_size',
    'count', 'len', 'size', 'n',
  ];
  for (const c of cands) {
    const hit = (fields || []).find(f => f.name === c && !f.arrayLen);
    if (hit) return hit.name;
  }
  return null;
}

/* 只有 L2 且每个结构体参数都可展开时才走试点路径。 */
function canExpand(e, layouts) {
  if (e.level !== 'L2' || !e.params) return false;
  let found = false;
  for (const p of e.params) {
    if (!layouts.has(p.ctype)) continue;
    const f = layouts.get(p.ctype);
    if (!f || !f.length) return false;
    found = true;
  }
  return found;
}

/* 出参 / 入参指针后面如果跟着 count/len/capacity 之类的参数，说明它是数组而不是单值。
 * 结构体指针同理：`const joy_vec2_t* points, int count` 是点数组，按单结构体展开
 * 只会得到一个元素，API 却会读 count 个 → 越界。 */
const COUNT_NAME = /(^|_)(count|num|len|size|capacity|max|n)$/i;
function hasCountAfter(after) {
  return (after || []).some(p => COUNT_NAME.test(p.name));
}

/* 结构体参数 → 若干字段标量；其它参数原样保留（保持 L0/L1 生成物不变）。
 * path 记录嵌套路径，thunk 生成 t.field.sub = value 时用。
 * 只读的 const T* 也按同样方式展开：thunk 在栈上拼一个 T，再把 &tmp 传给 API。
 * 非 const 的 T* 有「写回 / 只读 / 内部句柄」三种语义，必须靠 IDL 标注，不在此展开。
 * after 是该参数之后的参数表：出现 count/len 说明这是数组，不能按单值展开。 */
function structLayoutOf(p, layouts, after) {
  if (!p || !p.ctype) return null;
  /* 裸数组入参整体按「一个数组实参」处理，不能退化成单个结构体展开。 */
  if (p.rawArray) return null;
  if (layouts.has(p.ctype)) {
    const f = layouts.get(p.ctype);
    return f && f.length ? { f, byPtr: false, base: p.ctype } : null;
  }
  if (p.isConst && p.ctype.endsWith('*') && !hasCountAfter(after)) {
    const base = p.ctype.slice(0, -1);
    const f = layouts.get(base);
    return f && f.length ? { f, byPtr: true, base } : null;
  }
  return null;
}

/* IDL 人工标注 textCodepoints: [codepoints, count] 表示：脚本侧只传一个 UTF-8
 * 字符串，thunk 调 joy_core_utf8_decode_all 转成码点再调原 API。生成链路里
 * 把它当成「const char* + 其它参数」，两级 API 的 IDL 签名保持不变。
 * 用返回「虚拟条目」的方式统一转换，避免每个生成器各自解析标注。 */
function effectiveEntry(e) {
  if (!e) return e;
  /* 二进制入参：ABI 仍是 (const char*, size_t)，但 C# 侧收 byte[]：
   * 长度不单独暴露给脚本，由数组长度 / null 推导。 */
  if (Array.isArray(e.byteArrayIn) && e.byteArrayIn.length === 2) {
    const [arr, cnt] = e.byteArrayIn;
    let found = false;
    const bp = (e.params || []).map(p => {
      if (p.name === arr) { found = true; return { ...p, byteBlob: true }; }
      if (p.name === cnt) return { ...p, byteBlobLen: true };
      return p;
    });
    if (found) return { ...e, params: bp };
  }
  /* 字符串长度自动推导：ABI 仍是 (const char*, len)，但脚本只传字符串；
   * len 从 e.params 移除，thunk 调用前用 strlen 补回（见 emit_thunks.callArg）。
   * 适用于「len 恒等于整串 UTF-8 字节数」的文本接口；可能含 NUL 的二进制
   * 数据、有意只取前缀的 hash 不带这个标注。 */
  if (Array.isArray(e.strLen) && e.strLen.length === 2) {
    const [str, len] = e.strLen;
    const lp = (e.params || []).find(p => p.name === len);
    const params = [];
    let found = false;
    for (const p of e.params || []) {
      if (p.name === str) {
        params.push({ ...p, strLen: true, strLenCtype: lp ? lp.ctype : 'int' });
        found = true;
      } else if (p.name !== len) params.push(p);
    }
    if (found) return { ...e, params };
  }
  /* 裸数组入参：ABI 仍是 (T*, count) / (T*)，但 C# 侧收 T[]：
   * - arrayIn:[ptr,count] 长度由数组长度 / 每元素标量数推导，count 隐藏；
   * - fixedArrayIn:[ptr,N] 定长数组，没有长度参数。
   * 指针本身仍按 JOY_V_STR 载体传裸地址，thunk 再 cast 回 T*。 */
  const marked = markArrayIn(e, e.arrayIn, 'dynamic') || markArrayIn(e, e.fixedArrayIn, 'fixed');
  if (marked) return marked;
  if (!Array.isArray(e.textCodepoints) || e.textCodepoints.length !== 2) return e;
  const [arr, cnt] = e.textCodepoints;
  const params = [];
  let found = false;
  for (const p of e.params || []) {
    if (p.name === arr) {
      /* 不能叫 text：joy_r2d_text_update 已有一个 Jtext 形参叫 text。 */
      params.push({ name: 'text_utf8', ctype: 'char*', isConst: true, cpText: true });
      found = true;
    } else if (p.name !== cnt) {
      params.push(p);
    }
  }
  return found ? { ...e, params } : e;
}

/* arrayIn / fixedArrayIn 可以一条（[ptr,count]）或若干条（[[ptr,count],...]），
 * 后者用于「两个同型数组入参」的签名，如多边形对多边形检测。 */
function markArrayIn(e, spec, kind) {
  if (!Array.isArray(spec)) return null;
  const specs = (Array.isArray(spec[0]) ? spec : [spec])
    .filter(s => Array.isArray(s) && s.length >= 2);
  if (!specs.length) return null;
  const arrs = new Set(specs.map(s => s[0]));
  const lens = new Map(kind === 'dynamic' ? specs.map(s => [s[1], s[0]]) : []);
  let found = false;
  const params = (e.params || []).map(p => {
    if (arrs.has(p.name)) {
      found = true;
      const m = { ...p, rawArray: kind };
      if (kind === 'fixed') m.rawArrayFixed = specs.find(s => s[0] === p.name)[1];
      return m;
    }
    if (kind === 'dynamic' && lens.has(p.name)) {
      return { ...p, rawArrayLen: true, rawArrayOf: lens.get(p.name) };
    }
    return p;
  });
  return found ? { ...e, params } : null;
}

/* 裸数组入参的元素信息：base 元素类型、每元素展开成几个标量、统一标量类型。
 * 只有「标量元素」或「叶子全同型的 POD 结构体」可以直接按裸内存传递；
 * 混型结构体（int+float）无法用单一一维数组在脚本层表达，判为不支持。 */
function arrayElemInfo(p, layouts) {
  if (!p || !p.ctype || !p.ctype.endsWith('*')) return null;
  const base = p.ctype.slice(0, -1);
  if (SCALARS.has(base)) return { base, elemCtype: base, n: 1, leaves: null };
  const f = layouts.get(base);
  if (!f || !f.length) return null;
  const t0 = f[0].ctype;
  if (!f.every(x => x.ctype === t0)) return null;
  /* 全体叶子拼写一致时保留原始拼写（如 joy_fp_t），C# 侧据此显示 Fp[]。 */
  const s0 = f[0].srcCtype;
  const elemSrcCtype = f.every(x => x.srcCtype === s0) ? s0 : undefined;
  return { base, elemCtype: t0, elemSrcCtype, n: f.length, leaves: f };
}

function expandParams(e, layouts) {
  const out = [];
  const params = e.params || [];
  for (let i = 0; i < params.length; ++i) {
    const p = params[i];
    const sl = structLayoutOf(p, layouts, params.slice(i + 1));
    if (sl) {
      for (const fld of sl.f) {
        out.push({ name: p.name + '_' + fld.name, ctype: fld.ctype, srcCtype: fld.srcCtype,
          isConst: false, field: fld.name, base: p.name, path: fld.path, byPtr: sl.byPtr });
      }
    } else {
      /* 保留 cpText / byteBlob / byteBlobLen 等人工签名标记，
       * 否则 effectiveEntry 合成的参数在多后端展开时会退化成普通指针。 */
      out.push({ ...p, name: p.name, ctype: p.ctype, isConst: p.isConst });
    }
  }
  return out;
}

module.exports = { collectStructs, canExpand, expandParams, structLayoutOf, effectiveEntry, arrayElemInfo,
  structTopLayout, arrayCountFieldOf, SCALARS };
