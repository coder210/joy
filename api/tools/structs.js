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

function normType(t) {
  const n = t.replace(/\bconst\b/g, ' ')
    .replace(/\s+/g, ' ')
    .trim()
    .replace(/\s*\*\s*/g, '*');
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
  for (const file of [path.join(JOY_DIR, 'include/joy/jdefs.h'),
                      path.join(JOY_DIR, 'include/joy/jtypes.h'),
                      path.join(JOY_DIR, 'include/joy/jmath.h')]) {
    if (!fs.existsSync(file)) continue;
    const src = stripComments(fs.readFileSync(file, 'utf8'));
    /* 不能要求 `}` 后紧跟 `NAME;`：有一批声明写成 `} NAME_t, *NAME_p;`，
     * 多一个逗号就会整条漏匹配，类型从表里消失，连带把 36 条 API 误判成
     * 「未知类型 / 输出参数」。只捕获紧跟在 `}` 后的第一个 typedef 名即可。 */
    const re = /typedef\s+struct\s*\w*\s*\{([^}]*)\}\s*([A-Za-z_]\w*)/g;
    let m;
    while ((m = re.exec(src)) !== null) {
      if (!m[2].endsWith('_t')) continue;
      const fields = [];
      let ok = true;
      for (const part of m[1].split(';')) {
        const line = part.trim();
        if (!line) continue;
        /* 一行多变量声明：joy_fp_t x, y, z; —— 逗号分隔的各段共享同一 ctype。
         * 数组 / 指针 / 函数指针字段整条结构体判为不可展开。 */
        const parts = line.split(',').map(s => s.trim()).filter(Boolean);
        const fm = parts[0].match(/^(.*?)([A-Za-z_]\w*)\s*$/);
        if (!fm || /[\[\]*()]/.test(fm[1])) { ok = false; break; }
        const ctype = normType(fm[1]);
        fields.push({ name: fm[2], ctype });
        for (let i = 1; i < parts.length; ++i) {
          if (!/^[A-Za-z_]\w*$/.test(parts[i])) { ok = false; break; }
          fields.push({ name: parts[i], ctype });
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
      if (SCALARS.has(f.ctype)) {
        out.push({ name: f.name, ctype: f.ctype, path: [f.name] });
        continue;
      }
      const sub = raw.has(f.ctype) ? resolve(f.ctype) : null;
      if (!sub) { ok = false; break; }
      for (const s of sub) {
        out.push({ name: f.name + '_' + s.name, ctype: s.ctype, path: [f.name].concat(s.path) });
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

/* 结构体参数 → 若干字段标量；其它参数原样保留（保持 L0/L1 生成物不变）。
 * path 记录嵌套路径，thunk 生成 t.field.sub = value 时用。 */
function expandParams(e, layouts) {
  const out = [];
  for (const p of e.params || []) {
    const f = layouts.has(p.ctype) ? layouts.get(p.ctype) : null;
    if (f) {
      for (const fld of f) {
        out.push({ name: p.name + '_' + fld.name, ctype: fld.ctype, isConst: false,
          field: fld.name, base: p.name, path: fld.path });
      }
    } else {
      out.push({ name: p.name, ctype: p.ctype, isConst: p.isConst });
    }
  }
  return out;
}

module.exports = { collectStructs, canExpand, expandParams, SCALARS };
