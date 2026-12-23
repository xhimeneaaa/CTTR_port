"""Mapa de un ejecutable PS2 (R5900) sin simbolos. Uso: python -I analyze_elf.py ELF SALIDA"""
import bisect, csv, json, os, re, struct, sys
from collections import Counter, defaultdict

elf, out = sys.argv[1], sys.argv[2]
os.makedirs(out, exist_ok=True)
d = open(elf, "rb").read()
u32 = lambda o: struct.unpack_from("<I", d, o)[0]
u16 = lambda o: struct.unpack_from("<H", d, o)[0]
assert d[:4] == b"\x7fELF" and u16(18) == 8
entry, shoff = u32(24), u32(32)
raw = [struct.unpack_from("<10I", d, shoff + 40 * i) for i in range(u16(48))]
stro = raw[u16(50)][4]
cstr = lambda o: d[o:d.index(b"\0", o)].decode("latin1")
S = {cstr(stro + r[0]): r for r in raw}
T, size, off = S[".text"][3], S[".text"][5], S[".text"][4]
n = size // 4
W = struct.unpack_from("<%dI" % n, d, off)
END = T + n * 4
intext = lambda a: T <= a < END and a % 4 == 0

# --- inicios de funcion ---
ev = defaultdict(set)
ev[entry].add("entry")
for i, w in enumerate(W):
    if w >> 26 == 3:
        t = ((T + i * 4) & 0xF0000000) | (w & 0x3FFFFFF) << 2
        if intext(t): ev[t].add("jal")
    elif w & 0xFFFF8000 == 0x27BD8000:          # addiu sp,sp,-x
        # solo si sigue a un retorno (jr ra + delay slot) y relleno
        j = i - 1
        while j > 0 and W[j] == 0: j -= 1
        if (j >= 1 and W[j - 1] == 0x03E00008) or W[j] == 0x03E00008:
            ev[T + i * 4].add("prologue")
jal_targets = {a for a, s in ev.items() if "jal" in s}
# punteros en datos (vtables, callbacks), solo si siguen a un retorno
ptr = 0
for name in (".data", ".rodata"):
    r = S[name]
    for k in range(r[4], r[4] + r[5] - 3, 4):
        a = u32(k)
        if intext(a):
            i = (a - T) // 4; j = i - 1
            while j > 0 and W[j] == 0: j -= 1
            if a in ev or (j >= 1 and (W[j - 1] == 0x03E00008 or W[j] == 0x03E00008)):
                ev[a].add("dataptr"); ptr += 1
starts = sorted(ev)

# --- clasificacion ---
feat = Counter(); info = []; sysc = Counter(); opc = Counter()
def kind(w):
    op = w >> 26
    if op == 0x1C: return "MMI"
    if op == 0x12: return "VU0_COP2"
    if op in (0x36, 0x3E): return "VU0_mem"
    if op in (0x1E, 0x1F): return "lq_sq"
    if op == 0x11: return "FPU"
    if op == 0x10: return "COP0"
    if op == 0 and w & 0x3F == 0x0C: return "syscall"
    if op == 0 and w & 0x3F == 0x08 and w != 0x03E00008: return "jr_indirecto"
    if op == 0 and w & 0x3F == 0x09: return "jalr"
for k, a in enumerate(starts):
    e = starts[k + 1] if k + 1 < len(starts) else END
    i0, i1 = (a - T) // 4, (e - T) // 4
    c = Counter(x for x in map(kind, W[i0:i1]) if x)
    feat.update(c)
    calls = {(w & 0x3FFFFFF) << 2 for w in W[i0:i1] if w >> 26 == 3}
    for i in range(i0, i1):
        if kind(W[i]) == "syscall":
            for w in W[max(i0, i - 4):i][::-1]:
                if w & 0xFFFF0000 == 0x24030000:
                    v = w & 0xFFFF; sysc[v - 65536 if v > 32767 else v] += 1; break
            else: sysc["desconocida"] += 1
    info.append((a, e - a, "+".join(sorted(ev[a])), len(calls),
                 any(w == 0x03E00008 for w in W[i0:i1]), c))
with open(os.path.join(out, "funciones.csv"), "w", newline="") as f:
    cols = ["FPU", "MMI", "VU0_COP2", "VU0_mem", "lq_sq", "COP0", "syscall", "jalr", "jr_indirecto"]
    w = csv.writer(f); w.writerow(["direccion", "bytes", "evidencia", "llamadas", "tiene_retorno"] + cols)
    for a, sz, e, nc, ret, c in info:
        w.writerow(["0x%08X" % a, sz, e, nc, ret] + [c[x] for x in cols])

# --- nombres de clase (RTTI estilo GCC 2.x) ---
def ident(s, p):
    m = re.compile(r"[1-9]\d{0,2}").match(s, p)
    if not m: return None
    for L in range(len(m.group()), 0, -1):
        ln = int(m.group()[:L]); q = p + L; x = s[q:q + ln]
        if len(x) == ln and re.fullmatch(r"[A-Za-z_]\w*", x): return x, q + ln
def qual(s):
    p, c = 0, 1
    m = re.match(r"Q([2-9])", s)
    if m: c, p = int(m.group(1)), 2
    parts = []
    for _ in range(c):
        if s[p:p + 1] == "t": return "::".join(parts + ["<plantilla>"]), True
        r = ident(s, p)
        if not r: return None
        parts.append(r[0]); p = r[1]
    return ("::".join(parts), False) if p == len(s) else None
names = {}
for sec in (".rodata", ".data"):
    r = S[sec]
    for m in re.finditer(rb"[\x21-\x7e]{4,300}(?=\0)", d[r[4]:r[4] + r[5]]):
        s = m.group().decode("ascii"); q = None
        if re.match(r"Q[2-9]|\d{1,2}[A-Za-z_]|t\d", s):
            q = ("<plantilla>", True) if s[0] == "t" else qual(s)
        if q: names.setdefault(s, (q[0], q[1], r[3] + m.start()))
with open(os.path.join(out, "clases.csv"), "w", newline="") as f:
    w = csv.writer(f); w.writerow(["direccion", "nombre", "plantilla", "rtti_original"])
    for s, (q, t, a) in sorted(names.items(), key=lambda z: z[1][0]):
        w.writerow(["0x%08X" % a, q, t, s])
ns = Counter(q.split("::")[0] if "::" in q else "(global)" for q, t, _ in names.values())

summ = dict(entry=hex(entry), instrucciones=n, funciones=len(starts),
    evidencia=dict(Counter(e for s in ev.values() for e in s)),
    solo_prologo=sum(s == {"prologue"} for s in ev.values()),
    sin_retorno=sum(not x[4] for x in info), mayores_8KB=sum(x[1] > 8192 for x in info),
    instrucciones_especiales=dict(feat),
    funciones_con={k: sum(1 for x in info if x[5][k]) for k in feat},
    funciones_sin_especiales_PS2=sum(1 for x in info if not any(x[5][k] for k in ("MMI", "VU0_COP2", "VU0_mem", "COP0", "syscall"))),
    syscalls={str(k): v for k, v in sysc.most_common()},
    clases=len(names), plantillas=sum(t for _, t, _ in names.values()), espacios=dict(ns.most_common(25)))
json.dump(summ, open(os.path.join(out, "resumen.json"), "w"), indent=1)
print(json.dumps(summ, indent=1))
