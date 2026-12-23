p = 'recomp_full.py'; s = open(p).read()
def sub(a, b):
    global s
    assert s.count(a) == 1, (a, s.count(a)); s = s.replace(a, b)
sub("        if is_jr(w): o.append(h + ds + 'return 0;}')",
    "        if is_jr(w): o.append(h + ds + ('return dispatch(c,(u32)R(31));}' if swap else 'return 0;}'))")
sub("    def go(i): return", """    # ra cargado desde un argumento (a0..a3): salto a otra funcion, no retorno
    swap = any(x >> 26 == 0 and x & 63 in (32, 33, 37, 45) and (x >> 11 & 31) == 31 and 4 <= (x >> 21 & 31) <= 7 and (x >> 16 & 31) == 0 for x in ws)
    if swap: traps['cambio de pila'] += 1
    def go(i): return""")
open(p, 'w').write(s)
