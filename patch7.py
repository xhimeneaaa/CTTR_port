p = 'fix_map.py'; s = open(p).read()
a = "added = set(); rounds = 0\n"
assert s.count(a) == 1
s = s.replace(a, '''added = set(); rounds = 0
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
''')
open(p, 'w').write(s)
