def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("(40, 18): 'pextuw'", "(40, 16): 'padduw', (40, 18): 'pextuw'"),
("V3(pand,u64", "V3(padduw,u32,4,a[i]+b[i]<a[i]?0xffffffffu:a[i]+b[i])\nV3(pand,u64"))
sub('difftest.py',
("            elif fn in (8, 40) and sa in (18", "            elif (fn, sa) == (40, 16): vec(b''.join(min(M32, int.from_bytes(p, 'little') + int.from_bytes(q, 'little')).to_bytes(4, 'little') for p, q in zip(lanes(A16, 4), lanes(B16, 4))))\n            elif fn in (8, 40) and sa in (18"))
