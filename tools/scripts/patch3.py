def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("        if fn == 16: return wr(d, 'c->hi')", """        if fn == 17: return 'c->hi=R(%d);' % s
        if fn == 19: return 'c->lo=R(%d);' % s
        if fn == 20: return wr(d, 'R(%d)<<(R(%d)&63)' % (t, s))
        if fn == 22: return wr(d, 'R(%d)>>(R(%d)&63)' % (t, s))
        if fn == 23: return wr(d, '(u64)((s64)R(%d)>>(R(%d)&63))' % (t, s))
        if fn == 16: return wr(d, 'c->hi')"""),
("    if op in (8, 9): return", """    if op == 51: return ';'
    if op == 28:
        if fn in (0, 1): return 'madd%s(c,(u32)R(%d),(u32)R(%d));' % ('su'[fn], s, t) + wr(d, 'c->lo')
        if fn == 16: return wr(d, 'c->hi1')
        if fn == 17: return 'c->hi1=R(%d);' % s
        if fn == 18: return wr(d, 'c->lo1')
        if fn == 19: return 'c->lo1=R(%d);' % s
        sw = 'SWAP1;%s SWAP1;'
        if fn in (24, 25): return sw % ('mul%s(c,(u32)R(%d),(u32)R(%d));' % ('su'[fn - 24], s, t)) + wr(d, 'c->lo1')
        if fn in (26, 27): return sw % ('div%s(c,(u32)R(%d),(u32)R(%d));' % ('su'[fn - 26], s, t))
        m = {(8, 0): 'paddw', (8, 1): 'psubw', (8, 4): 'paddh', (8, 18): 'pextlw', (8, 22): 'pextlh', (8, 26): 'pextlb',
             (8, 19): 'ppacw', (8, 23): 'ppach', (8, 27): 'ppacb', (40, 18): 'pextuw', (40, 22): 'pextuh', (40, 26): 'pextub',
             (9, 14): 'pcpyld', (9, 18): 'pand', (9, 19): 'pxor', (41, 14): 'pcpyud', (41, 18): 'por', (41, 19): 'pnor', (41, 27): 'pcpyh'}.get((fn, h))
        if m: return '%s(c,%d,%d,%d);' % (m, d, s, t) if d else ';'
        if fn in (60, 62, 63): return 'pshw(c,%d,%d,%d,%d);' % (d, t, h, fn - 60) if d else ';'
        return None
    if op in (8, 9): return"""),
("            if fn == 4: return 'c->f", "            if fn == 22: return 'c->f[%d]=rsq(%s,%s);' % (h, a, b)\n            if fn == 4: return 'c->f"),
("u32 pc,acc;}Ctx;", "u32 pc,acc;u64 hi1,lo1;}Ctx;"),
("static void divs(", """static void madds(Ctx*c,u32 a,u32 b){u64 p=((c->hi<<32)|(u32)c->lo)+(u64)((s64)(s32)a*(s32)b);c->lo=X32(p);c->hi=X32(p>>32);}
static void maddu(Ctx*c,u32 a,u32 b){u64 p=((c->hi<<32)|(u32)c->lo)+(u64)a*b;c->lo=X32(p);c->hi=X32(p>>32);}
#define SWAP1 {u64 q=c->hi;c->hi=c->hi1;c->hi1=q;q=c->lo;c->lo=c->lo1;c->lo1=q;}
static u32 rsq(u32 a,u32 b){if(!(b&0x7f800000u))return((a^b)&0x80000000u)|0x7f7fffffu;return ui(fl(a)/fl(ui(sqrtf(fabsf(fl(b))))));}
#define V3(N,T,K,E) static void N(Ctx*c,int d,int s,int t){T a[K],b[K],o[K];int i;memcpy(a,c->r[s],16);memcpy(b,c->r[t],16);for(i=0;i<K;i++)o[i]=(T)(E);memcpy(c->r[d],o,16);}
V3(paddw,u32,4,a[i]+b[i]) V3(psubw,u32,4,a[i]-b[i]) V3(paddh,u16,8,a[i]+b[i])
V3(pand,u64,2,a[i]&b[i]) V3(por,u64,2,a[i]|b[i]) V3(pxor,u64,2,a[i]^b[i]) V3(pnor,u64,2,~(a[i]|b[i]))
V3(pextlw,u32,4,i&1?a[i/2]:b[i/2]) V3(pextlh,u16,8,i&1?a[i/2]:b[i/2]) V3(pextlb,u8,16,i&1?a[i/2]:b[i/2])
V3(pextuw,u32,4,i&1?a[2+i/2]:b[2+i/2]) V3(pextuh,u16,8,i&1?a[4+i/2]:b[4+i/2]) V3(pextub,u8,16,i&1?a[8+i/2]:b[8+i/2])
V3(ppacw,u32,4,i<2?b[2*i]:a[2*i-4]) V3(ppach,u16,8,i<4?b[2*i]:a[2*i-8]) V3(ppacb,u8,16,i<8?b[2*i]:a[2*i-16])
V3(pcpyld,u64,2,i?a[0]:b[0]) V3(pcpyud,u64,2,i?b[1]:a[1]) V3(pcpyh,u16,8,(void)a,b[i&4])
static void pshw(Ctx*c,int d,int t,int n,int k){u32 v[4];int i;memcpy(v,c->r[t],16);for(i=0;i<4;i++)v[i]=k==0?v[i]<<n:k==2?v[i]>>n:(u32)((s32)v[i]>>n);memcpy(c->r[d],v,16);}
static void divs("""))
sub('difftest.py',
("('acc', C.c_uint32)]", "('acc', C.c_uint32), ('hi1', C.c_uint64), ('lo1', C.c_uint64)]"),
("            elif fn == 15: pass\n", """            elif fn == 15: pass
            elif fn == 17: st['hi'] = a
            elif fn == 19: st['lo'] = a
            elif fn == 20: put(rd_, b << (a % 64))
            elif fn == 22: put(rd_, b >> (a % 64))
            elif fn == 23: put(rd_, s64(b) >> (a % 64))
"""),
("        elif op in (8, 9): put(rt", """        elif op == 51: pass
        elif op == 28:
            A16 = a.to_bytes(8, 'little') + r[rs][1].to_bytes(8, 'little'); B16 = b.to_bytes(8, 'little') + r[rt][1].to_bytes(8, 'little')
            def vec(o):
                if rd_: r[rd_][0] = int.from_bytes(o[:8], 'little'); r[rd_][1] = int.from_bytes(o[8:16], 'little')
            def lanes(x, z): return [x[q:q + z] for q in range(0, 16, z)]
            if fn in (0, 1):
                p = (s32(a) * s32(b) if fn == 0 else (a & M32) * (b & M32)) + ((st['hi'] & M32) << 32 | st['lo'] & M32)
                st['lo'] = e32(p); st['hi'] = e32(p >> 32); put(rd_, st['lo'])
            elif fn == 16: put(rd_, st['hi1'])
            elif fn == 17: st['hi1'] = a
            elif fn == 18: put(rd_, st['lo1'])
            elif fn == 19: st['lo1'] = a
            elif fn in (24, 25):
                p = s32(a) * s32(b) if fn == 24 else (a & M32) * (b & M32)
                st['lo1'] = e32(p); st['hi1'] = e32(p >> 32); put(rd_, st['lo1'])
            elif fn in (26, 27):
                x, y = (s32(a), s32(b)) if fn == 26 else (a & M32, b & M32)
                if y == 0: q, m = (1 if x < 0 else -1), x
                else: q = abs(x) // abs(y); q = -q if (x < 0) != (y < 0) else q; m = x - q * y
                st['lo1'] = e32(q); st['hi1'] = e32(m)
            elif (fn, sa) in ((8, 0), (8, 1), (8, 4)):
                z = 2 if sa == 4 else 4; g = -1 if sa == 1 else 1
                vec(b''.join(((int.from_bytes(p, 'little') + g * int.from_bytes(q, 'little')) % 256**z).to_bytes(z, 'little') for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif fn in (8, 40) and sa in (18, 22, 26):
                z = {18: 4, 22: 2, 26: 1}[sa]; k = 8 if fn == 40 else 0
                vec(b''.join(q + p for p, q in zip(lanes(A16[k:k + 8].ljust(16), z)[:8 // z], lanes(B16[k:k + 8].ljust(16), z)[:8 // z])))
            elif fn == 8 and sa in (19, 23, 27):
                z = {19: 4, 23: 2, 27: 1}[sa]; vec(b''.join(lanes(B16, z)[::2] + lanes(A16, z)[::2]))
            elif (fn, sa) == (9, 14): vec(B16[:8] + A16[:8])
            elif (fn, sa) == (41, 14): vec(A16[8:] + B16[8:])
            elif (fn, sa) == (41, 27): vec(B16[0:2] * 4 + B16[8:10] * 4)
            elif (fn, sa) == (9, 18): vec(bytes(p & q for p, q in zip(A16, B16)))
            elif (fn, sa) == (9, 19): vec(bytes(p ^ q for p, q in zip(A16, B16)))
            elif (fn, sa) == (41, 18): vec(bytes(p | q for p, q in zip(A16, B16)))
            elif (fn, sa) == (41, 19): vec(bytes(255 - (p | q) for p, q in zip(A16, B16)))
            elif fn in (60, 62, 63):
                w4 = [int.from_bytes(q, 'little') for q in lanes(B16, 4)]
                vec(b''.join(((x << sa if fn == 60 else x >> sa if fn == 62 else s32(x) >> sa) & M32).to_bytes(4, 'little') for x in w4))
            else: raise ValueError(hex(w))
        elif op in (8, 9): put(rt"""),
("            elif fn == 4: f[sa]", "            elif fn == 22: f[sa] = ((x ^ y) & 0x80000000 | 0x7f7fffff) if y >> 23 & 255 == 0 else fro(tof(x) / tof(fro(math.sqrt(abs(tof(y))))))\n            elif fn == 4: f[sa]"),
("acc=0, undo=[])", "acc=0, hi1=0, lo1=0, undo=[])"),
("C.memmove(buf, ref, M)", "C.memmove(buf, ref, M + 16)"))
sub('make_difftest_full.py',
("acc=0, undo=[])", "acc=0, hi1=0, lo1=0, undo=[])"),
("C.memmove(buf, ref, M)", "C.memmove(buf, ref, M + 16)"),
("c.cc, c.acc) == (st['hi'], st['lo'], st['cc'], st['acc']) and crt", "c.cc, c.acc, c.hi1, c.lo1) == (st['hi'], st['lo'], st['cc'], st['acc'], st['hi1'], st['lo1']) and crt"),
("        else:\n            res['DIFERENTE']", "        elif g == 3 and any(t == c.pc and t not in known for _, t in st['tr']): res['excluida_salto_a_mitad'] += 1\n        else:\n            res['DIFERENTE']"),
("rnd.shuffle(fns)\n", "known = set(fns); rnd.shuffle(fns)\n"))
