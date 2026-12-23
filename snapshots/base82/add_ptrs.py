"""Agrega al mapa direcciones de codigo formadas con lui+addiu (p. ej. retrollamadas). Uso: python add_ptrs.py ELF CSV"""
import csv, struct, sys
d = open(sys.argv[1], 'rb').read(); T, N = 0x100000, 4219776
W = struct.unpack_from('<%dI' % (N // 4), d, 0x1000)
rows = list(csv.reader(open(sys.argv[2]))); known = {int(r[0], 16) for r in rows[1:]}
new = {}
for i, w in enumerate(W):
    if w >> 26 != 15: continue
    r = w >> 16 & 31; hi = (w & 65535) << 16
    for j in range(i + 1, min(i + 40, len(W))):
        x = W[j]
        if x >> 26 in (8, 9) and x >> 21 & 31 == r:
            v = hi + ((x & 65535) ^ 32768) - 32768
            if T <= v < T + N and not v & 3 and v not in known: new.setdefault(v, T + 4 * j)
        if (x >> 26 == 15 and x >> 16 & 31 == r) or (x >> 26 == 9 and x >> 16 & 31 == r) or x == 0x03e00008: break
def start(v):
    k = (v - T) // 4
    if W[k] >> 16 == 0x27bd and W[k] & 0x8000: return True          # abre pila
    while k > 1 and W[k - 1] == 0: k -= 1
    return W[k - 2] == 0x03e00008 or (k > 2 and W[k - 1] == 0x03e00008) or W[k - 2] >> 26 == 2
ok = sorted(v for v in new if start(v)); print('candidatas', len(new), 'con forma de inicio', len(ok), [hex(v) for v in ok[:60]], 0x46b750 in ok)
for v in ok: rows.append(['0x%x' % v] + ['puntero_lui'] * 0 + [''] * (len(rows[0]) - 1))
rows[1:] = sorted(rows[1:], key=lambda r: int(r[0], 16))
csv.writer(open(sys.argv[2], 'w', newline='')).writerows(rows)
