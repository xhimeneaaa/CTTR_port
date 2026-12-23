def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("u32 lim,cur;}Ctx;", "u32 lim,cur;u32 vf[32][4],vi[32];}Ctx;"),
("    if op == 28:\n", """    if op == 54: return 'memcpy(c->vf[%d],P((%s)&~15u),16);' % (t, A) if t else ';'
    if op == 62: return 'memcpy(P((%s)&~15u),c->vf[%d],16);' % (A, t)
    if op == 18:
        if s == 1: return 'memcpy(c->r[%d],c->vf[%d],16);' % (t, d) if t else ';'
        if s == 5: return 'memcpy(c->vf[%d],c->r[%d],16);' % (d, t) if d else ';'
        if s == 2: return wr(t, 'X32(c->vi[%d])' % d)
        if s == 6: return 'c->vi[%d]=(u32)R(%d);' % (d, t) if d else ';'
        return None
    if op == 28:
"""))
sub('difftest.py',
("('cur', C.c_uint32)]", "('cur', C.c_uint32), ('vf', (C.c_uint32 * 4) * 32), ('vi', C.c_uint32 * 32)]"),
("        elif op == 28:\n", """        elif op == 54:
            v = rd(ad & ~15, 16)
            if rt: st['vf'][rt] = v
        elif op == 62: wrm(ad & ~15, 16, st['vf'][rt])
        elif op == 18 and rs == 1:
            if rt: r[rt][0] = st['vf'][rd_] & M64; r[rt][1] = st['vf'][rd_] >> 64
        elif op == 18 and rs == 5:
            if rd_: st['vf'][rd_] = b | r[rt][1] << 64
        elif op == 18 and rs == 2: put(rt, e32(st['vi'][rd_]))
        elif op == 18 and rs == 6:
            if rd_: st['vi'][rd_] = b & M32
        elif op == 28:
"""))
for p in ('difftest.py', 'make_difftest_full.py'):
    sub(p, ("lo1=0, undo=[])", "lo1=0, vf=[0x3f800000 << 96] + [rnd.getrandbits(128) for _ in range(31)], vi=[0] + [rnd.getrandbits(32) for _ in range(31)], undo=[])"),
        ("c.lim = 2000", "c.lim = 2000\n        for i in range(32):\n            c.vi[i] = st['vi'][i]\n            for j in range(4): c.vf[i][j] = st['vf'][i] >> 32 * j & M32"),
        ("same = (e == g and", "same = (e == g and all(c.vi[i] == st['vi'][i] and all(c.vf[i][j] == st['vf'][i] >> 32 * j & M32 for j in range(4)) for i in range(32)) and"))
sub('boot.c', ("    eebuf = 0;", "    c.vf[0][3] = 0x3f800000; eebuf = 0;"))
