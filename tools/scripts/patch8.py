def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("(40, 16): 'padduw',", "(8, 5): 'psubh', (8, 8): 'paddb', (8, 9): 'psubb', (40, 2): 'pceqw', (40, 6): 'pceqh', (40, 10): 'pceqb', (40, 16): 'padduw',"),
("V3(pand,u64", "V3(psubh,u16,8,a[i]-b[i]) V3(paddb,u8,16,a[i]+b[i]) V3(psubb,u8,16,a[i]-b[i])\nV3(pceqw,u32,4,a[i]==b[i]?~0u:0) V3(pceqh,u16,8,a[i]==b[i]?~0u:0) V3(pceqb,u8,16,a[i]==b[i]?~0u:0)\nV3(pand,u64"))
sub('difftest.py',
("            elif (fn, sa) == (40, 16):", """            elif fn == 8 and sa in (5, 8, 9):
                z = 2 if sa == 5 else 1; g = 1 if sa == 8 else -1
                vec(b''.join(((int.from_bytes(p, 'little') + g * int.from_bytes(q, 'little')) % 256**z).to_bytes(z, 'little') for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif fn == 40 and sa in (2, 6, 10):
                z = {2: 4, 6: 2, 10: 1}[sa]; vec(b''.join((b'\\xff' if p == q else b'\\0') * z for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif (fn, sa) == (40, 16):"""))
