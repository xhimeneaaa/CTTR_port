def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
    ("    # cache, ctc1 y mtsab/mtsah: sin efecto mientras qfsrv no este soportada\n    if op in (47, 51) or (op == 17 and s == 6) or (op == 1 and t in (24, 25)): return ';'",
     "    # cache y ctc1: sin efecto\n    if op in (47, 51) or (op == 17 and s == 6): return ';'\n"
     "    if op == 1 and t == 24: return 'c->sa=((u32)R(%d)&15)^%d;' % (s, U & 15)\n"
     "    if op == 1 and t == 25: return 'c->sa=(((u32)R(%d)&7)^%d)*2;' % (s, U & 7)"),
    ("        if fn == 17: return 'c->hi=R(%d);' % s\n        if fn == 19: return 'c->lo", "        if fn == 40: return wr(d, 'c->sa')\n        if fn == 41: return 'c->sa=(u32)R(%d)&15;' % s\n        if fn == 17: return 'c->hi=R(%d);' % s\n        if fn == 19: return 'c->lo"),
    ("(41, 27): 'pcpyh'}", "(41, 27): 'pcpyh',\n             (8, 20): 'paddsh', (40, 21): 'psubuh', (40, 25): 'psubub', (9, 28): 'pmulth', (41, 10): 'pinteh', (40, 27): 'qfsrv', (8, 31): 'ppac5',\n"
     "             (9, 30): 'pexew', (8, 7): 'pmaxh', (40, 7): 'pminh', (8, 3): 'pmaxw', (40, 3): 'pminw'}"),
    ("        if m: return '%s(c,%d,%d,%d);' % (m, d, s, t) if d else ';'\n", "        if m: return '%s(c,%d,%d,%d);' % (m, d, s, t) if d or m == 'pmulth' else ';'\n"
     "        if fn == 4: return 'plzcw(c,%d,%d);' % (d, s) if d else ';'\n"
     "        if fn == 48 and h in (0, 1, 3, 4): return 'pmfhl(c,%d,%d);' % (d, h) if d else ';'\n"
     "        if fn == 54: return 'psrlh(c,%d,%d,%d);' % (d, t, h & 15) if d else ';'\n"
     "        if fn in (32, 33): return sw % ('madd%s(c,(u32)R(%d),(u32)R(%d));' % ('su'[fn - 32], s, t)) + wr(d, 'c->lo1')\n"),
    ("vi[32],va[4];}Ctx;", "vi[32],va[4],sa;}Ctx;"),
    ("static void pshw(", r'''#define SS16(e) ((e)>32767?32767:(e)<-32768?-32768:(e))
V3(paddsh,u16,8,SS16((s32)(s16)a[i]+(s16)b[i])) V3(psubuh,u16,8,a[i]>b[i]?a[i]-b[i]:0) V3(psubub,u8,16,a[i]>b[i]?a[i]-b[i]:0)
V3(pinteh,u16,8,i&1?a[i-1]:b[i]) V3(ppac5,u32,4,(b[i]>>3&0x1f)|(b[i]>>6&0x3e0)|(b[i]>>9&0x7c00)|(b[i]>>16&0x8000)) V3(pexew,u32,4,b[i==0?2:i==2?0:i])
V3(pmaxh,s16,8,a[i]>b[i]?a[i]:b[i]) V3(pminh,s16,8,a[i]<b[i]?a[i]:b[i]) V3(pmaxw,s32,4,a[i]>b[i]?a[i]:b[i]) V3(pminw,s32,4,a[i]<b[i]?a[i]:b[i])
static void qfsrv(Ctx*c,int d,int s,int t){u8 v[32];memcpy(v,c->r[t],16);memcpy(v+16,c->r[s],16);memcpy(c->r[d],v+(c->sa&15),16);}
static void pmulth(Ctx*c,int d,int s,int t){s16 a[8],b[8];u32 p[8],o[4];int i;memcpy(a,c->r[s],16);memcpy(b,c->r[t],16);for(i=0;i<8;i++)p[i]=(u32)((s32)a[i]*b[i]);
c->lo=p[0]|(u64)p[1]<<32;c->hi=p[2]|(u64)p[3]<<32;c->lo1=p[4]|(u64)p[5]<<32;c->hi1=p[6]|(u64)p[7]<<32;for(i=0;i<4;i++)o[i]=p[2*i];if(d)memcpy(c->r[d],o,16);}
static void pmfhl(Ctx*c,int d,int k){u64 w[4];u32 x[8];u16 h[8];int i;w[0]=c->lo;w[1]=c->hi;w[2]=c->lo1;w[3]=c->hi1;memcpy(x,w,32);
if(k<2){u32 o[4];for(i=0;i<4;i++)o[i]=x[2*i+k];memcpy(c->r[d],o,16);return;}
for(i=0;i<8;i++){s32 v=(s32)x[i];h[i]=(u16)(k==3?v:SS16(v));}memcpy(c->r[d],h,16);}
static void psrlh(Ctx*c,int d,int t,int n){u16 v[8];int i;memcpy(v,c->r[t],16);for(i=0;i<8;i++)v[i]>>=n;memcpy(c->r[d],v,16);}
static void plzcw(Ctx*c,int d,int s){u64 r=R(s);u32 o[2];int i;for(i=0;i<2;i++){u32 v=(u32)(r>>32*i);int n=0;if(v>>31)v=~v;while(n<32&&!(v>>(31-n)&1))n++;o[i]=n-1;}c->r[d][0]=o[0]|(u64)o[1]<<32;}
static void pshw('''))
# interprete de referencia, escrito por separado
s = open('difftest.py').read()
assert s.count("('va', ") == 1
i = s.index("('va', "); j = s.index(')', s.index('* ', i)); s = s[:j + 1] + ", ('sa', C.c_uint32)" + s[j + 1:]
for a, b in (("or (op == 17 and rs == 6) or (op == 1 and rt in (24, 25)): pass\n", "or (op == 17 and rs == 6): pass\n        elif op == 1 and rt == 24: st['sa'] = (a ^ im) & 15\n        elif op == 1 and rt == 25: st['sa'] = ((a ^ im) & 7) << 1\n"),
             ("            elif fn == 16: put(rd_, st['hi'])\n", "            elif fn == 40: put(rd_, st['sa'])\n            elif fn == 41: st['sa'] = a & 15\n            elif fn == 16: put(rd_, st['hi'])\n"),
             ("            elif (fn, sa) == (9, 14): vec(B16[:8]", r'''            elif (fn, sa) in ((8, 20), (40, 21), (40, 25), (8, 7), (40, 7), (8, 3), (40, 3)):
                z = 1 if sa == 25 else 4 if sa == 3 else 2; sg = (fn, sa) not in ((40, 21), (40, 25))
                F = {(8, 20): lambda p, q: max(-0x8000, min(0x7fff, p + q)), (40, 21): lambda p, q: max(0, p - q), (40, 25): lambda p, q: max(0, p - q)}.get((fn, sa), max if fn == 8 else min)
                vec(b''.join(F(int.from_bytes(p, 'little', signed=sg), int.from_bytes(q, 'little', signed=sg)).to_bytes(z, 'little', signed=sg) for p, q in zip(lanes(A16, z), lanes(B16, z))))
            elif (fn, sa) == (41, 10): vec(b''.join(B16[q:q + 2] + A16[q:q + 2] for q in range(0, 16, 4)))
            elif (fn, sa) == (40, 27): vec((int.from_bytes(B16 + A16, 'little') >> 8 * st['sa'] & 2**128 - 1).to_bytes(16, 'little'))
            elif (fn, sa) == (8, 31):
                vec(b''.join(sum((int.from_bytes(q, 'little') >> o & m) << k for o, m, k in ((3, 31, 0), (11, 31, 5), (19, 31, 10), (31, 1, 15))).to_bytes(4, 'little') for q in lanes(B16, 4)))
            elif (fn, sa) == (9, 30): vec(B16[8:12] + B16[4:8] + B16[:4] + B16[12:])
            elif (fn, sa) == (9, 28):
                p = [int.from_bytes(x, 'little', signed=True) * int.from_bytes(y, 'little', signed=True) & M32 for x, y in zip(lanes(A16, 2), lanes(B16, 2))]
                for nm, q in (('lo', 0), ('hi', 2), ('lo1', 4), ('hi1', 6)): st[nm] = p[q] + (p[q + 1] << 32)
                vec(b''.join(p[q].to_bytes(4, 'little') for q in (0, 2, 4, 6)))
            elif fn == 48 and sa in (0, 1, 3, 4):
                hl = [st[nm] >> k & M32 for nm in ('lo', 'hi', 'lo1', 'hi1') for k in (0, 32)]
                if sa < 2: vec(b''.join(hl[q].to_bytes(4, 'little') for q in range(sa, 8, 2)))
                else: vec(b''.join(((v if sa == 3 else max(-0x8000, min(0x7fff, s32(v)))) & 65535).to_bytes(2, 'little') for v in hl))
            elif fn == 54: vec(b''.join((int.from_bytes(q, 'little') >> (sa & 15)).to_bytes(2, 'little') for q in lanes(B16, 2)))
            elif fn == 4:
                lz = lambda v: 32 - ((v ^ M32) if v >> 31 else v).bit_length() - 1
                put(rd_, lz(a & M32) | lz(a >> 32) << 32)
            elif fn in (32, 33):
                p = (s32(a) * s32(b) if fn == 32 else (a & M32) * (b & M32)) + ((st['hi1'] & M32) << 32 | st['lo1'] & M32)
                st['lo1'] = e32(p); st['hi1'] = e32(p >> 32); put(rd_, st['lo1'])
            elif (fn, sa) == (9, 14): vec(B16[:8]''')):
    assert s.count(a) >= 1, a
    s = s.replace(a, b)
open('difftest.py', 'w').write(s)
for p in ('difftest.py', 'make_difftest_full.py'):
    s = open(p).read(); n = s.count("lo1=0, va="); s = s.replace("lo1=0, va=", "lo1=0, sa=0, va="); print(p, n); open(p, 'w').write(s)
s = open('make_difftest_full.py').read()
a = "c.hi1, c.lo1) == (st['hi'], st['lo'], st['cc'], st['acc'], st['hi1'], st['lo1'])"; assert s.count(a) == 1
open('make_difftest_full.py', 'w').write(s.replace(a, "c.hi1, c.lo1, c.sa) == (st['hi'], st['lo'], st['cc'], st['acc'], st['hi1'], st['lo1'], st['sa'])"))
