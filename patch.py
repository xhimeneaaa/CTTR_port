import sys
def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp.py',
("    if op == 49:", """    un = {26: 'ldl', 27: 'ldr', 34: 'lwl', 38: 'lwr'}
    if op in un: return wr(t, '%s(c,%s,R(%d))' % (un[op], A, t))
    un = {44: 'sdl', 45: 'sdr', 42: 'swl', 46: 'swr'}
    if op in un: return '%s(c,%s,R(%d));' % (un[op], A, t)
    if op == 0 and fn == 15: return ';'
    if op == 49:"""),
("        return None\n    if op in (8, 9)", "        if fn == 15: return ';'\n        return None\n    if op in (8, 9)"),
("            if fn == 5: return", """            if fn == 4: return 'c->f[%d]=ui(sqrtf(fabsf(fl(%s))));' % (h, b)
            if fn in (24, 25, 26): return 'c->acc=f%s(%s,%s);' % ({24: 'add', 25: 'sub', 26: 'mul'}[fn], a, b)
            if fn in (28, 29, 30, 31): return '%s=f%s(c->acc,fmul(%s,%s));' % ('c->f[%d]' % h if fn < 30 else 'c->acc', 'sub' if fn & 1 else 'add', a, b)
            if fn in (40, 41): return 'c->f[%d]=fl(%s)%sfl(%s)?%s:%s;' % (h, a, '>=' if fn == 40 else '<=', b, a, b)
            if fn == 48: return 'c->cc=0;'
            if fn == 5: return"""),
("#include <string.h>\n", "#include <string.h>\n#include <math.h>\n"),
("u32 cc,n;u8*mem;}Ctx;", "u32 cc,n;u8*mem;u32 pc,acc;}Ctx;"),
("static u32 nrm(", """static u64 ldl(Ctx*c,u32 a,u64 r){int s=(7-(a&7))*8;u64 m=L64(c,a&~7u);return(r&((1ull<<s)-1))|(m<<s);}
static u64 ldr(Ctx*c,u32 a,u64 r){int s=(a&7)*8;u64 k=~0ull>>s;return(r&~k)|(L64(c,a&~7u)>>s);}
static void sdl(Ctx*c,u32 a,u64 r){int s=(7-(a&7))*8;u64 k=~0ull>>s;S64(c,a&~7u,(L64(c,a&~7u)&~k)|(r>>s));}
static void sdr(Ctx*c,u32 a,u64 r){int s=(a&7)*8;u64 k=~0ull<<s;S64(c,a&~7u,(L64(c,a&~7u)&~k)|(r<<s));}
static u64 lwl(Ctx*c,u32 a,u64 r){int s=(3-(a&3))*8;u32 m=L32(c,a&~3u);return X32(((u32)r&((1u<<s)-1))|(m<<s));}
static u64 lwr(Ctx*c,u32 a,u64 r){int s=(a&3)*8;u32 k=~0u>>s,v=((u32)r&~k)|(L32(c,a&~3u)>>s);return s?(r&0xffffffff00000000ull)|v:X32(v);}
static void swl(Ctx*c,u32 a,u64 r){int s=(3-(a&3))*8;u32 k=~0u>>s;S32(c,a&~3u,(L32(c,a&~3u)&~k)|((u32)r>>s));}
static void swr(Ctx*c,u32 a,u64 r){int s=(a&3)*8;u32 k=~0u<<s;S32(c,a&~3u,(L32(c,a&~3u)&~k)|((u32)r<<s));}
static u32 nrm("""))
sub('recomp_full.py', ("rt = r5.RT.replace('u32 cc,n;u8*mem;', 'u32 cc,n;u8*mem;u32 pc;')", "rt = r5.RT"))
sub('difftest.py',
("('mem', C.c_void_p)]", "('mem', C.c_void_p), ('pc', C.c_uint32), ('acc', C.c_uint32)]"),
("            elif fn == 47:", "            elif fn == 15: pass\n            elif fn == 47:"),
("        elif op == 30:", """        elif op in (26, 27, 34, 38):   # bytes uno a uno, sin desplazamientos de palabra
            N = 8 if op < 30 else 4; old = bytearray(b.to_bytes(8, 'little')); k = ad % N; bs = ad - k
            if op in (26, 34):
                old[N - 1 - k:N] = rd(bs, k + 1).to_bytes(k + 1, 'little')
            else: old[0:N - k] = rd(ad, N - k).to_bytes(N - k, 'little')
            v = int.from_bytes(old, 'little')
            put(rt, e32(v) if op == 34 or (op == 38 and k == 0) else v)
        elif op in (44, 45, 42, 46):
            N = 8 if op in (44, 45) else 4; k = ad % N; src = b.to_bytes(8, 'little')[:N]
            if op in (44, 42): wrm(ad - k, k + 1, int.from_bytes(src[N - 1 - k:], 'little'))
            else: wrm(ad, N - k, int.from_bytes(src[:N - k], 'little'))
        elif op == 30:"""),
("            elif fn == 5: f[sa]", """            elif fn == 4: f[sa] = fro(math.sqrt(abs(tof(y))))
            elif fn == 24: st['acc'] = fro(tof(x) + tof(y))
            elif fn == 25: st['acc'] = fro(tof(x) - tof(y))
            elif fn == 26: st['acc'] = fro(tof(x) * tof(y))
            elif 28 <= fn <= 31:
                p = tof(fro(tof(x) * tof(y))); z = tof(st['acc']); z = fro(z - p if fn & 1 else z + p)
                if fn < 30: f[sa] = z
                else: st['acc'] = z
            elif fn == 40: f[sa] = x if tof(x) >= tof(y) else y
            elif fn == 41: f[sa] = x if tof(x) <= tof(y) else y
            elif fn == 48: st['cc'] = 0
            elif fn == 5: f[sa]"""),
("cc=0, undo=[])", "cc=0, acc=0, undo=[])"),
("(c.hi, c.lo, c.cc) == (st['hi'], st['lo'], st['cc'])", "(c.hi, c.lo, c.cc, c.acc) == (st['hi'], st['lo'], st['cc'], st['acc'])"))
sub('make_difftest_full.py',
("""head = head.replace("('mem', C.c_void_p)]", "('mem', C.c_void_p), ('pc', C.c_uint32)]")\n""", ""),
("cc=0, undo=[])", "cc=0, acc=0, undo=[])"),
("(c.hi, c.lo, c.cc) == (st['hi'], st['lo'], st['cc'])", "(c.hi, c.lo, c.cc, c.acc) == (st['hi'], st['lo'], st['cc'], st['acc'])"))
