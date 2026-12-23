def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py', ("    if op == 51: return ';'\n", "    # cache, ctc1 y mtsab/mtsah: sin efecto mientras qfsrv no este soportada\n    if op in (47, 51) or (op == 17 and s == 6) or (op == 1 and t in (24, 25)): return ';'\n"))
sub('difftest.py', ("        elif op == 51: pass\n", "        elif op in (47, 51) or (op == 17 and rs == 6) or (op == 1 and rt in (24, 25)): pass\n"))
