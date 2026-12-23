def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert a in s,(p,a); s=s.replace(a,b)
    open(p,'w').write(s)
sub('recomp.py',
("u64 hi1,lo1;}Ctx;","u64 hi1,lo1;u32 lim,cur;}Ctx;"),
("#define P(a) (c->mem+((a)&0x1ffffff))","""#ifdef BOOT
extern u8*hwmem,*spad;
static u8*pmap(Ctx*c,u32 a){if(a>>28==7)return spad+(a&0x3fff);a&=0x1fffffff;return a>=0x10000000?hwmem+(a&0xffffff):c->mem+(a&0x1ffffff);}
#define P(a) pmap(c,a)
#else
#define P(a) (c->mem+((a)&0x1ffffff))
#endif
int sysop(struct Ctx_*,u32,u32);"""),
("typedef struct{u64 r","typedef struct Ctx_{u64 r"))
sub('recomp_full.py',
("c->n>2000","c->n>c->lim"),
("        if x is None:\n","        if x is None and (w >> 26 == 16 or (w >> 26 == 0 and w & 63 == 12)):\n            return '{int e=sysop(c,0x%xu,0x%xu);if(e)return e;}' % (w, a + 4 * i)\n        if x is None:\n"),
("(Ctx*c){\n%s\n%s}\n' % (a, '\n'","(Ctx*c){c->cur=0x%xu;\n%s\n%s}\n' % (a, a, '\n'"),
("f.write('#include \"rt.h\"\nstatic const","f.write('#include \"rt.h\"\n#ifndef BOOT\nint sysop(Ctx*c,u32 w,u32 p){c->pc=p;return 4;}\n#endif\nstatic const"))
sub('difftest.py',("('lo1', C.c_uint64)]","('lo1', C.c_uint64), ('lim', C.c_uint32), ('cur', C.c_uint32)]"),("c.mem = C.addressof(buf)","c.mem = C.addressof(buf); c.lim = 2000"))
sub('make_difftest_full.py',("c.mem = C.addressof(buf)","c.mem = C.addressof(buf); c.lim = 2000"))
