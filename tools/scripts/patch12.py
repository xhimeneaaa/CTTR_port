import sys
def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("u32 vf[32][4],vi[32];}Ctx;", "u32 vf[32][4],vi[32],va[4];}Ctx;"),
("        if s == 6: return 'c->vi[%d]=(u32)R(%d);' % (d, t) if d else ';'\n        return None\n", """        if s == 6: return 'c->vi[%d]=(u32)R(%d);' % (d, t) if d else ';'
        if s >= 16:
            # fs=d ft=t fd=h; modo: 0 vector, 1..4 componente fija de ft
            m = s & 15; f2 = (w >> 4 & 0x7c) | (w & 3) if fn >= 60 else -1
            F = {0: 'add', 4: 'sub', 8: 'madd', 12: 'msub', 16: 'max', 20: 'min', 24: 'mul'}
            if fn < 28: return 'vu_%s(c,%d,%d,%d,%d,%d);' % (F[fn & 60], h, d, t, m, 1 + (fn & 3))
            G = {40: 'add', 41: 'madd', 42: 'mul', 43: 'max', 44: 'sub', 45: 'msub', 47: 'min'}
            if fn in G: return 'vu_%s(c,%d,%d,%d,%d,0);' % (G[fn], h, d, t, m)
            if fn == 46: return 'vu_opm(c,%d,%d,%d,1);' % (h, d, t)
            if f2 == 46: return 'vu_opm(c,32,%d,%d,0);' % (d, t)
            H = {0: 'add', 4: 'sub', 8: 'madd', 12: 'msub', 24: 'mul'}
            if 0 <= f2 < 28 and f2 & 60 in H: return 'vu_%s(c,32,%d,%d,%d,%d);' % (H[f2 & 60], d, t, m, 1 + (f2 & 3))
            if f2 in (47, 59): return ';'
            if f2 in (48, 49): return 'vu_mov(c,%d,%d,%d,%d);' % (t, d, m, f2 & 1)
            if f2 == 56: return 'c->vi[22]=fdiv(c->vf[%d][%d],c->vf[%d][%d]);' % (d, s & 3, t, s >> 2 & 3)
        return None
"""),
("static void divs(", """static void vput(Ctx*c,int d,int m,u32*o){int i;u32*x=d==32?c->va:c->vf[d];if(d)for(i=0;i<4;i++)if(m&(8>>i))x[i]=o[i];}
#define VU(N,E) static void vu_##N(Ctx*c,int d,int s,int t,int m,int k){u32 o[4];int i;for(i=0;i<4;i++){u32 a=c->vf[s][i],b=c->vf[t][k?k-1:i],A=c->va[i];(void)A;o[i]=E;}vput(c,d,m,o);}
VU(add,fadd(a,b)) VU(sub,fsub(a,b)) VU(mul,fmul(a,b)) VU(madd,fadd(A,fmul(a,b))) VU(msub,fsub(A,fmul(a,b)))
VU(max,fl(a)>=fl(b)?a:b) VU(min,fl(a)<=fl(b)?a:b)
static void vu_opm(Ctx*c,int d,int s,int t,int sb){u32 o[4],*a=c->vf[s],*b=c->vf[t];int i;for(i=0;i<3;i++){u32 p=fmul(a[(i+1)%3],b[(i+2)%3]);o[i]=sb?fsub(c->va[i],p):p;}vput(c,d,14,o);}
static void vu_mov(Ctx*c,int d,int s,int m,int r){u32 o[4];int i;for(i=0;i<4;i++)o[i]=c->vf[s][(i+r)&3];vput(c,d,m,o);}
static void divs("""))
sub('difftest.py',
("('vi', C.c_uint32 * 32)]", "('vi', C.c_uint32 * 32), ('va', C.c_uint32 * 4)]"),
("        elif op == 18 and rs == 2:", """        elif op == 18 and rs >= 16:
            get = lambda n: [st['vf'][n] >> 32 * q & M32 for q in range(4)]
            X, Y = get(rd_), get(rt); ACC = st['va']; f2 = (w >> 4 & 0x7c) | (w & 3) if fn >= 60 else None
            def out(n, v, msk=rs & 15):
                if n == 'acc':
                    for q in range(4):
                        if msk >> (3 - q) & 1: ACC[q] = v[q]
                elif n:
                    cur = get(n); cur = [v[q] if msk >> (3 - q) & 1 else cur[q] for q in range(4)]
                    st['vf'][n] = sum(x << 32 * q for q, x in enumerate(cur))
            mul = lambda p, q: fro(tof(p) * tof(q)); add = lambda p, q: fro(tof(p) + tof(q)); sub_ = lambda p, q: fro(tof(p) - tof(q))
            ops = {0: lambda p, q, z: add(p, q), 1: lambda p, q, z: sub_(p, q), 2: lambda p, q, z: add(z, mul(p, q)), 3: lambda p, q, z: sub_(z, mul(p, q)),
                   4: lambda p, q, z: p if tof(p) >= tof(q) else q, 5: lambda p, q, z: p if tof(p) <= tof(q) else q, 6: lambda p, q, z: mul(p, q)}
            vecop = {40: 0, 41: 2, 42: 6, 43: 4, 44: 1, 45: 3, 47: 5}
            cross = lambda: [mul(X[1], Y[2]), mul(X[2], Y[0]), mul(X[0], Y[1]), 0]
            if fn < 28: out(sa, [ops[fn >> 2](X[q], Y[fn % 4], ACC[q]) for q in range(4)])
            elif fn in vecop: out(sa, [ops[vecop[fn]](X[q], Y[q], ACC[q]) for q in range(4)])
            elif fn == 46: p = cross(); out(sa, [sub_(ACC[q], p[q]) for q in range(3)] + [0], 14)
            elif f2 == 46: out('acc', cross(), 14)
            elif f2 is not None and f2 < 28 and f2 >> 2 in (0, 1, 2, 3, 6): out('acc', [ops[f2 >> 2](X[q], Y[f2 % 4], ACC[q]) for q in range(4)])
            elif f2 in (47, 59): pass
            elif f2 == 48: out(rt, X)
            elif f2 == 49: out(rt, X[1:] + X[:1])
            elif f2 == 56:
                x, y = X[rs & 3], Y[rs >> 2 & 3]
                st['vi'][22] = ((x ^ y) & 0x80000000 | 0x7f7fffff) if y >> 23 & 255 == 0 else fro(tof(x) / tof(y))
            else: raise ValueError(hex(w))
        elif op == 18 and rs == 2:"""))
for p in ('difftest.py', 'make_difftest_full.py'):
    sub(p, ("lo1=0, vf=", "lo1=0, va=[0] * 4, vf="), ("same = (e == g and", "same = (e == g and list(c.va) == st['va'] and"))
