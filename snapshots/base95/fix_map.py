"""Corrige inicios del mapa. Uso: python fix_map.py ELF funciones.csv salida.csv"""
import bisect, csv, os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from recomp import load, T, NW, sx, is_branch
d, secs, W = load(sys.argv[1]); END = T + 4 * NW
ev = {int(r['direccion'], 16): r['evidencia'] for r in csv.DictReader(open(sys.argv[2]))}
def jump(w): return is_branch(w) or w >> 26 in (2, 3) or (w >> 26 == 0 and w & 63 in (8, 9))
ptrs = set()
for s in secs:
    if s[1] == 1 and s[3] > END:
        ptrs.update(v for v in struct.unpack_from('<%dI' % (s[5] // 4), d, s[4]) if T <= v < END and v % 4 == 0)
bad = [a for a, e in ev.items() if e == 'dataptr' and a > T and jump(W[(a - 4 - T) // 4])]
for a in bad: del ev[a]
orig = sorted(ev); ofn = lambda a: bisect.bisect_right(orig, a) - 1
direct = []
for i, w in enumerate(W):
    if is_branch(w): direct.append((T + 4 * i, T + 4 * i + 4 + 4 * sx(w)))
    elif w >> 26 == 2: direct.append((T + 4 * i, (w & 0x3ffffff) << 2))
# funciones con salto por tabla: sus destinos deben ser alcanzables si se parten
tabs = {ofn(T + 4 * i) for i, w in enumerate(W) if w >> 26 == 0 and w & 63 == 8 and w != 0x03e00008}
added = set(); rounds = 0
# punteros a codigo (datos y lui+addiu) que no son inicio, fuera de funciones con tabla y de delay slots
code = set()
for i, w in enumerate(W):
    if w >> 26 == 15:
        rt = w >> 16 & 31; hi = (w & 0xffff) << 16
        for x in W[i + 1:i + 9]:
            if x >> 26 == 9 and x >> 21 & 31 == rt:
                v = (hi + sx(x)) & 0xffffffff
                if T < v < END and v % 4 == 0: code.add(v)
            if x >> 26 == 15 and x >> 16 & 31 == rt: break
extra = {v for v in ptrs | code if v > T and v not in ev and ofn(v) not in tabs and not jump(W[(v - 4 - T) // 4])}
for v in extra: ev[v] = 'puntero'
added |= extra
while True:
    rounds += 1; st = sorted(ev); f = lambda a: bisect.bisect_right(st, a) - 1
    new = {t for a, t in direct if T <= t < END and f(t) != f(a) and t not in ev}
    split = {ofn(a) for a in added | new}
    for k in split & tabs:
        hi = orig[k + 1] if k + 1 < len(orig) else END
        new |= {p for p in ptrs if orig[k] < p < hi and p not in ev}
    if not new: break
    for t in new: ev[t] = 'destino'
    added |= new
st = sorted(ev)
old = {int(r['direccion'], 16): r for r in csv.DictReader(open(sys.argv[2]))}
with open(sys.argv[3], 'w', newline='') as o:
    w = csv.writer(o); w.writerow(['direccion', 'bytes', 'evidencia'])
    for k, a in enumerate(st): w.writerow(['0x%08X' % a, (st[k + 1] if k + 1 < len(st) else END) - a, ev[a]])
print('quitados', len(bad), 'anadidos', len(added), 'rondas', rounds, 'total', len(st))
