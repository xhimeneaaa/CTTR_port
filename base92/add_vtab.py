"""Agrega entradas de tablas virtuales (desplazamiento s16 + puntero) que falten en el mapa."""
import csv, struct, sys
d = open(sys.argv[1], 'rb').read(); T, N = 0x100000, 4219776; B = T - 0x1000
rows = list(csv.reader(open(sys.argv[2]))); known = {int(r[0], 16) for r in rows[1:]}
end = min(len(d) & ~3, 0x1000 + 0x500000); w = struct.unpack_from('<%dI' % ((end - 0x1000) // 4), d, 0x1000)
txt = lambda v: T <= v < T + N and not v & 3
new = {}
for i in range(N // 4 + 2, len(w) - 1):
    v = w[i]
    if txt(v) and v not in known and not txt(w[i - 1]) and not txt(w[i + 1]): new.setdefault(v, (T + 4 * i, w[i - 1], w[i + 1], w[i - 2]))
good = {v: x for v, x in new.items() if x[1] == 0 and w[(v - T) // 4 - 1] == 0 and (txt(x[3]) or txt(w[(x[0] - T) // 4 + 2]))}
print('punteros sueltos sin entrada', len(new), 'con forma de tabla virtual', len(good))
for v, x in sorted(good.items())[:60]: print(hex(v), 'en', hex(x[0]), hex(x[1]), '| antes %08x %08x' % (w[(v - T) // 4 - 2], w[(v - T) // 4 - 1]))
if len(sys.argv) > 3:
    for v in good: rows.append(['0x%08X' % v] + [''] * (len(rows[0]) - 1))
    rows[1:] = sorted(rows[1:], key=lambda r: int(r[0], 16)); csv.writer(open(sys.argv[2], 'w', newline='')).writerows(rows)
