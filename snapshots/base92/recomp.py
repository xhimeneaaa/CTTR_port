"""Traductor R5900 -> C (subconjunto, funciones hoja). Uso: python -I recomp.py ELF funciones.csv SALIDA_DIR [--mutar]"""
import csv, json, os, struct, sys
from collections import Counter
T = 0x100000; NW = 4219776 // 4
def load(path):
    d = open(path, 'rb').read(); sh = struct.unpack_from('<I', d, 32)[0]
    secs = [struct.unpack_from('<10I', d, sh + 40 * i) for i in range(struct.unpack_from('<H', d, 48)[0])]
    off = next(r[4] for r in secs if r[3] == T and r[5] == NW * 4)
    return d, secs, struct.unpack_from('<%dI' % NW, d, off)
sx = lambda v: ((v & 0xffff) ^ 0x8000) - 0x8000
def is_branch(w):
    op = w >> 26
    return op in (4, 5, 6, 7, 20, 21, 22, 23) or (op == 1 and (w >> 16 & 31) < 4) or (op in (16, 17) and (w >> 21 & 31) == 8)
def is_jr(w): return w == 0x03e00008
MUT = False
def stmt(w):
    """C de una instruccion sin salto; None si no se soporta"""
    op, s, t, d, h, fn = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31, w >> 6 & 31, w & 63
    S, U = sx(w), w & 0xffff
    R = lambda n: 'R(%d)' % n
    def wr(n, e): return 'W(%d,%s);' % (n, e) if n else ';'
    A = '(u32)R(%d)+(u32)(%d)' % (s, S)
    if w == 0: return ';'
    if op == 0:
        w32 = lambda e: wr(d, 'X32(%s)' % e)
        if fn in (0, 2, 3): return w32({0: '(u32)R(%d)<<%d', 2: '(u32)R(%d)>>%d', 3: '(s32)R(%d)>>%d'}[fn] % (t, h))
        if fn in (4, 6, 7): return w32({4: '(u32)R(%d)<<(R(%d)&31)', 6: '(u32)R(%d)>>(R(%d)&31)', 7: '(s32)R(%d)>>(R(%d)&31)'}[fn] % (t, s))
        if fn == 10: return 'if(R(%d)==0){%s}' % (t, wr(d, R(s)))
        if fn == 11: return 'if(R(%d)!=0){%s}' % (t, wr(d, R(s)))
        if fn == 40: return wr(d, 'c->sa')
        if fn == 41: return 'c->sa=(u32)R(%d)&15;' % s
        if fn == 17: return 'c->hi=R(%d);' % s
        if fn == 19: return 'c->lo=R(%d);' % s
        if fn == 20: return wr(d, 'R(%d)<<(R(%d)&63)' % (t, s))
        if fn == 22: return wr(d, 'R(%d)>>(R(%d)&63)' % (t, s))
        if fn == 23: return wr(d, '(u64)((s64)R(%d)>>(R(%d)&63))' % (t, s))
        if fn == 16: return wr(d, 'c->hi')
        if fn == 18: return wr(d, 'c->lo')
        if fn in (24, 25): return 'mul%s(c,(u32)R(%d),(u32)R(%d));' % ('s' if fn == 24 else 'u', s, t) + wr(d, 'c->lo')
        if fn in (26, 27): return 'div%s(c,(u32)R(%d),(u32)R(%d));' % ('s' if fn == 26 else 'u', s, t)
        if fn in (32, 33): return w32('(u32)R(%d)%s(u32)R(%d)' % (s, '-' if MUT else '+', t))
        if fn in (34, 35): return w32('(u32)R(%d)-(u32)R(%d)' % (s, t))
        if fn in (36, 37, 38): return wr(d, 'R(%d)%sR(%d)' % (s, {36: '&', 37: '|', 38: '^'}[fn], t))
        if fn == 39: return wr(d, '~(R(%d)|R(%d))' % (s, t))
        if fn == 42: return wr(d, '(s64)R(%d)<(s64)R(%d)' % (s, t))
        if fn == 43: return wr(d, 'R(%d)<R(%d)' % (s, t))
        if fn == 45: return wr(d, 'R(%d)+R(%d)' % (s, t))
        if fn == 47: return wr(d, 'R(%d)-R(%d)' % (s, t))
        if fn in (56, 58, 59, 60, 62, 63):
            n = h + (32 if fn >= 60 else 0)
            return wr(d, {0: 'R(%d)<<%d', 2: 'R(%d)>>%d', 3: '(u64)((s64)R(%d)>>%d)'}[fn & 3] % (t, n))
        if fn == 15: return ';'
        return None
    # cache y ctc1: sin efecto
    if op in (47, 51) or (op == 17 and s == 6): return ';'
    if op == 1 and t == 24: return 'c->sa=((u32)R(%d)&15)^%d;' % (s, U & 15)
    if op == 1 and t == 25: return 'c->sa=(((u32)R(%d)&7)^%d)*2;' % (s, U & 7)
    if op == 54: return 'memcpy(c->vf[%d],P((%s)&~15u),16);' % (t, A) if t else ';'
    if op == 62: return 'memcpy(P((%s)&~15u),c->vf[%d],16);' % (A, t)
    if op == 18:
        if s == 1: return 'memcpy(c->r[%d],c->vf[%d],16);' % (t, d) if t else ';'
        if s == 5: return 'memcpy(c->vf[%d],c->r[%d],16);' % (d, t) if d else ';'
        if s == 2: return wr(t, 'X32(c->vi[%d])' % d)
        if s == 6: return 'c->vi[%d]=(u32)R(%d);' % (d, t) if d else ';'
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
             (8, 19): 'ppacw', (8, 23): 'ppach', (8, 27): 'ppacb', (8, 5): 'psubh', (8, 8): 'paddb', (8, 9): 'psubb', (40, 2): 'pceqw', (40, 6): 'pceqh', (40, 10): 'pceqb', (40, 16): 'padduw', (40, 18): 'pextuw', (40, 22): 'pextuh', (40, 26): 'pextub',
             (9, 14): 'pcpyld', (9, 18): 'pand', (9, 19): 'pxor', (41, 14): 'pcpyud', (41, 18): 'por', (41, 19): 'pnor', (41, 27): 'pcpyh',
             (8, 20): 'paddsh', (40, 21): 'psubuh', (40, 25): 'psubub', (9, 28): 'pmulth', (41, 10): 'pinteh', (40, 27): 'qfsrv', (8, 31): 'ppac5',
             (9, 30): 'pexew', (8, 7): 'pmaxh', (40, 7): 'pminh', (8, 3): 'pmaxw', (40, 3): 'pminw'}.get((fn, h))
        if m: return '%s(c,%d,%d,%d);' % (m, d, s, t) if d or m == 'pmulth' else ';'
        if fn == 4: return 'plzcw(c,%d,%d);' % (d, s) if d else ';'
        if fn == 48 and h in (0, 1, 3, 4): return 'pmfhl(c,%d,%d);' % (d, h) if d else ';'
        if fn == 54: return 'psrlh(c,%d,%d,%d);' % (d, t, h & 15) if d else ';'
        if fn in (32, 33): return sw % ('madd%s(c,(u32)R(%d),(u32)R(%d));' % ('su'[fn - 32], s, t)) + wr(d, 'c->lo1')
        if fn in (60, 62, 63): return 'pshw(c,%d,%d,%d,%d);' % (d, t, h, fn - 60) if d else ';'
        return None
    if op in (8, 9): return wr(t, 'X32(' + A + ')')
    if op == 10: return wr(t, '(s64)R(%d)<%d' % (s, S))
    if op == 11: return wr(t, 'R(%d)<(u64)(s64)(%d)' % (s, S))
    if op in (12, 13, 14): return wr(t, 'R(%d)%s%dull' % (s, '&|^'[op - 12], U))
    if op == 15: return wr(t, 'X32(0x%xu)' % (U << 16))
    if op == 25: return wr(t, 'R(%d)+(u64)(s64)(%d)' % (s, S))
    ld = {32: '(u64)(s64)(s8)L8', 33: '(u64)(s64)(s16)L16', 35: 'X32(L32', 36: 'L8', 37: 'L16', 39: 'L32', 55: 'L64'}
    if op in ld: return wr(t, ld[op] + '(c,' + A + ')' + (')' if op == 35 else ''))
    st = {40: 'S8', 41: 'S16', 43: 'S32', 63: 'S64'}
    if op in st: return '%s(c,%s,R(%d));' % (st[op], A, t)
    if op == 30: return 'LQ(c,%s,%d);' % (A, t) if t else ';'
    if op == 31: return 'SQ(c,%s,%d);' % (A, t)
    un = {26: 'ldl', 27: 'ldr', 34: 'lwl', 38: 'lwr'}
    if op in un: return wr(t, '%s(c,%s,R(%d))' % (un[op], A, t))
    un = {44: 'sdl', 45: 'sdr', 42: 'swl', 46: 'swr'}
    if op in un: return '%s(c,%s,R(%d));' % (un[op], A, t)
    if op == 0 and fn == 15: return ';'
    if op == 49: return 'c->f[%d]=L32(c,%s);' % (t, A)
    if op == 57: return 'S32(c,%s,c->f[%d]);' % (A, t)
    if op == 17:
        if s == 0: return wr(t, 'X32(c->f[%d])' % d)
        if s == 4: return 'c->f[%d]=(u32)R(%d);' % (d, t)
        if s == 16:
            a, b = 'c->f[%d]' % d, 'c->f[%d]' % t
            if fn < 4: return 'c->f[%d]=f%s(%s,%s);' % (h, ('add', 'sub', 'mul', 'div')[fn], a, b)
            if fn == 22: return 'c->f[%d]=rsq(%s,%s);' % (h, a, b)
            if fn == 4: return 'c->f[%d]=ui(sqrtf(fabsf(fl(%s))));' % (h, b)
            if fn in (24, 25, 26): return 'c->acc=f%s(%s,%s);' % ({24: 'add', 25: 'sub', 26: 'mul'}[fn], a, b)
            if fn in (28, 29, 30, 31): return '%s=f%s(c->acc,fmul(%s,%s));' % ('c->f[%d]' % h if fn < 30 else 'c->acc', 'sub' if fn & 1 else 'add', a, b)
            if fn in (40, 41): return 'c->f[%d]=fl(%s)%sfl(%s)?%s:%s;' % (h, a, '>=' if fn == 40 else '<=', b, a, b)
            if fn == 48: return 'c->cc=0;'
            if fn == 5: return 'c->f[%d]=%s&0x7fffffffu;' % (h, a)
            if fn == 6: return 'c->f[%d]=%s;' % (h, a)
            if fn == 7: return 'c->f[%d]=%s^0x80000000u;' % (h, a)
            if fn == 36: return 'c->f[%d]=cvtw(%s);' % (h, a)
            if fn in (50, 52, 54): return 'c->cc=fl(%s)%sfl(%s);' % (a, {50: '==', 52: '<', 54: '<='}[fn], b)
        if s == 20 and fn == 32: return 'c->f[%d]=ui((float)(s32)c->f[%d]);' % (h, d)
    return None
def cond(w):
    op, s, t = w >> 26, w >> 21 & 31, w >> 16 & 31
    if op == 16: return ('cpcond()' if t & 1 else '!cpcond()'), bool(t & 2)
    if op == 17: return ('c->cc' if t & 1 else '!c->cc'), bool(t & 2)
    if op == 1: return '(s64)R(%d)%s0' % (s, '>=' if t & 1 else '<'), bool(t & 2)
    return ['R(%d)==R(%d)' % (s, t), 'R(%d)!=R(%d)' % (s, t), '(s64)R(%d)<=0' % s, '(s64)R(%d)>0' % s][op & 3], op >= 20
def translate(a, ws):
    n = len(ws); o = []
    for i, w in enumerate(ws):
        if is_branch(w) or is_jr(w):
            if i + 1 >= n: return None
            ds = stmt(ws[i + 1])
            if ds is None: return None
            if is_jr(w): o.append('L%d:{%s return 0;}' % (i, ds)); continue
            t = i + 1 + sx(w)
            if not 0 <= t < n: return None
            e, lk = cond(w); nx = 'goto L%d;' % (i + 2) if i + 2 < n else 'return 2;'
            head = 'L%d:{int b=%s;if(++c->n>2000)return 1;' % (i, e)
            o.append(head + ('if(b){%s goto L%d;} %s}' if lk else '%s if(b)goto L%d; %s}') % (ds, t, nx))
        else:
            x = stmt(w)
            if x is None: return None
            o.append('L%d:{%s}' % (i, x))
    return 'EXPORT int fn_%08X(Ctx*c){\n%s\nreturn 2;}\n' % (a, '\n'.join(o))
RT = r'''#include <stdint.h>
#include <string.h>
#include <math.h>
typedef uint8_t u8;typedef int8_t s8;typedef uint16_t u16;typedef int16_t s16;typedef uint32_t u32;typedef int32_t s32;typedef uint64_t u64;typedef int64_t s64;
typedef struct Ctx_{u64 r[32][2];u64 hi,lo;u32 f[32];u32 cc,n;u8*mem;u32 pc,acc;u64 hi1,lo1;u32 lim,cur;u32 vf[32][4],vi[32],va[4],sa;}Ctx;
#ifdef _MSC_VER
#define EXPORT __declspec(dllexport)
#else
#define EXPORT
#endif
#define R(n) (c->r[n][0])
#define W(n,e) (c->r[n][0]=(u64)(e))
#define X32(e) ((u64)(s64)(s32)(e))
#ifdef BOOT
extern u8*hwmem,*spad;int cpcond(void);u8*hwio(u32);
static u8*pmap(Ctx*c,u32 a){if(a<0x2000000u)return c->mem+a;if(a>>28==7)return spad+(a&0x3fff);if(a>>28==3)return c->mem+(a&0x1ffffff);a&=0x1fffffff;if((a>>16)==0x1000||(a>>16)==0x1200)return hwio(a);return a>=0x10000000?hwmem+(a&0xffffff):c->mem+(a&0x1ffffff);}
#define P(a) pmap(c,a)
#else
#define cpcond() 1
#define P(a) (c->mem+((a)&0x1ffffff))
#endif
int sysop(struct Ctx_*,u32,u32);
#define LD(N,T) static T N(Ctx*c,u32 a){T v;memcpy(&v,P(a),sizeof v);return v;}
LD(L8,u8) LD(L16,u16) LD(L32,u32) LD(L64,u64)
#define ST(N,T) static void N(Ctx*c,u32 a,u64 x){T v=(T)x;memcpy(P(a),&v,sizeof v);}
ST(S8,u8) ST(S16,u16) ST(S32,u32) ST(S64,u64)
static void LQ(Ctx*c,u32 a,int t){memcpy(c->r[t],P(a&~15u),16);}
static void SQ(Ctx*c,u32 a,int t){memcpy(P(a&~15u),c->r[t],16);}
static u64 ldl(Ctx*c,u32 a,u64 r){int s=(7-(a&7))*8;u64 m=L64(c,a&~7u);return(r&((1ull<<s)-1))|(m<<s);}
static u64 ldr(Ctx*c,u32 a,u64 r){int s=(a&7)*8;u64 k=~0ull>>s;return(r&~k)|(L64(c,a&~7u)>>s);}
static void sdl(Ctx*c,u32 a,u64 r){int s=(7-(a&7))*8;u64 k=~0ull>>s;S64(c,a&~7u,(L64(c,a&~7u)&~k)|(r>>s));}
static void sdr(Ctx*c,u32 a,u64 r){int s=(a&7)*8;u64 k=~0ull<<s;S64(c,a&~7u,(L64(c,a&~7u)&~k)|(r<<s));}
static u64 lwl(Ctx*c,u32 a,u64 r){int s=(3-(a&3))*8;u32 m=L32(c,a&~3u);return X32(((u32)r&((1u<<s)-1))|(m<<s));}
static u64 lwr(Ctx*c,u32 a,u64 r){int s=(a&3)*8;u32 k=~0u>>s,v=((u32)r&~k)|(L32(c,a&~3u)>>s);return s?(r&0xffffffff00000000ull)|v:X32(v);}
static void swl(Ctx*c,u32 a,u64 r){int s=(3-(a&3))*8;u32 k=~0u>>s;S32(c,a&~3u,(L32(c,a&~3u)&~k)|((u32)r>>s));}
static void swr(Ctx*c,u32 a,u64 r){int s=(a&3)*8;u32 k=~0u<<s;S32(c,a&~3u,(L32(c,a&~3u)&~k)|((u32)r<<s));}
static u32 nrm(u32 v){u32 e=v>>23&255;return e==0?v&0x80000000u:e==255?(v&0x80000000u)|0x7f7fffffu:v;}
static float fl(u32 v){float f;v=nrm(v);memcpy(&f,&v,4);return f;}
static u32 ui(float f){u32 v;memcpy(&v,&f,4);return nrm(v);}
static u32 fadd(u32 a,u32 b){return ui(fl(a)+fl(b));}
static u32 fsub(u32 a,u32 b){return ui(fl(a)-fl(b));}
static u32 fmul(u32 a,u32 b){return ui(fl(a)*fl(b));}
static u32 fdiv(u32 a,u32 b){if(!(b&0x7f800000u))return((a^b)&0x80000000u)|0x7f7fffffu;return ui(fl(a)/fl(b));}
static u32 cvtw(u32 a){float f=fl(a);if(f>=2147483648.0f)return 0x7fffffffu;if(f<-2147483648.0f)return 0x80000000u;return(u32)(s32)f;}
static void muls(Ctx*c,u32 a,u32 b){s64 p=(s64)(s32)a*(s32)b;c->lo=X32(p);c->hi=X32(p>>32);}
static void mulu(Ctx*c,u32 a,u32 b){u64 p=(u64)a*b;c->lo=X32((u32)p);c->hi=X32((u32)(p>>32));}
static void madds(Ctx*c,u32 a,u32 b){u64 p=((c->hi<<32)|(u32)c->lo)+(u64)((s64)(s32)a*(s32)b);c->lo=X32(p);c->hi=X32(p>>32);}
static void maddu(Ctx*c,u32 a,u32 b){u64 p=((c->hi<<32)|(u32)c->lo)+(u64)a*b;c->lo=X32(p);c->hi=X32(p>>32);}
#define SWAP1 {u64 q=c->hi;c->hi=c->hi1;c->hi1=q;q=c->lo;c->lo=c->lo1;c->lo1=q;}
static u32 rsq(u32 a,u32 b){if(!(b&0x7f800000u))return((a^b)&0x80000000u)|0x7f7fffffu;return ui(fl(a)/fl(ui(sqrtf(fabsf(fl(b))))));}
#define V3(N,T,K,E) static void N(Ctx*c,int d,int s,int t){T a[K],b[K],o[K];int i;memcpy(a,c->r[s],16);memcpy(b,c->r[t],16);for(i=0;i<K;i++)o[i]=(T)(E);memcpy(c->r[d],o,16);}
V3(paddw,u32,4,a[i]+b[i]) V3(psubw,u32,4,a[i]-b[i]) V3(paddh,u16,8,a[i]+b[i])
V3(padduw,u32,4,a[i]+b[i]<a[i]?0xffffffffu:a[i]+b[i])
V3(psubh,u16,8,a[i]-b[i]) V3(paddb,u8,16,a[i]+b[i]) V3(psubb,u8,16,a[i]-b[i])
V3(pceqw,u32,4,a[i]==b[i]?~0u:0) V3(pceqh,u16,8,a[i]==b[i]?~0u:0) V3(pceqb,u8,16,a[i]==b[i]?~0u:0)
V3(pand,u64,2,a[i]&b[i]) V3(por,u64,2,a[i]|b[i]) V3(pxor,u64,2,a[i]^b[i]) V3(pnor,u64,2,~(a[i]|b[i]))
V3(pextlw,u32,4,i&1?a[i/2]:b[i/2]) V3(pextlh,u16,8,i&1?a[i/2]:b[i/2]) V3(pextlb,u8,16,i&1?a[i/2]:b[i/2])
V3(pextuw,u32,4,i&1?a[2+i/2]:b[2+i/2]) V3(pextuh,u16,8,i&1?a[4+i/2]:b[4+i/2]) V3(pextub,u8,16,i&1?a[8+i/2]:b[8+i/2])
V3(ppacw,u32,4,i<2?b[2*i]:a[2*i-4]) V3(ppach,u16,8,i<4?b[2*i]:a[2*i-8]) V3(ppacb,u8,16,i<8?b[2*i]:a[2*i-16])
V3(pcpyld,u64,2,i?a[0]:b[0]) V3(pcpyud,u64,2,i?b[1]:a[1]) V3(pcpyh,u16,8,b[i&4])
#define SS16(e) ((e)>32767?32767:(e)<-32768?-32768:(e))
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
static void pshw(Ctx*c,int d,int t,int n,int k){u32 v[4];int i;memcpy(v,c->r[t],16);for(i=0;i<4;i++)v[i]=k==0?v[i]<<n:k==2?v[i]>>n:(u32)((s32)v[i]>>n);memcpy(c->r[d],v,16);}
static void vput(Ctx*c,int d,int m,u32*o){int i;u32*x=d==32?c->va:c->vf[d];if(d)for(i=0;i<4;i++)if(m&(8>>i))x[i]=o[i];}
#define VU(N,E) static void vu_##N(Ctx*c,int d,int s,int t,int m,int k){u32 o[4];int i;for(i=0;i<4;i++){u32 a=c->vf[s][i],b=c->vf[t][k?k-1:i],A=c->va[i];(void)A;o[i]=E;}vput(c,d,m,o);}
VU(add,fadd(a,b)) VU(sub,fsub(a,b)) VU(mul,fmul(a,b)) VU(madd,fadd(A,fmul(a,b))) VU(msub,fsub(A,fmul(a,b)))
VU(max,fl(a)>=fl(b)?a:b) VU(min,fl(a)<=fl(b)?a:b)
static void vu_opm(Ctx*c,int d,int s,int t,int sb){u32 o[4],*a=c->vf[s],*b=c->vf[t];int i;for(i=0;i<3;i++){u32 p=fmul(a[(i+1)%3],b[(i+2)%3]);o[i]=sb?fsub(c->va[i],p):p;}vput(c,d,14,o);}
static void vu_mov(Ctx*c,int d,int s,int m,int r){u32 o[4];int i;for(i=0;i<4;i++)o[i]=c->vf[s][(i+r)&3];vput(c,d,m,o);}
static void divs(Ctx*c,u32 a,u32 b){s32 x=(s32)a,y=(s32)b;if(!y){c->lo=X32(x<0?1:-1);c->hi=X32(x);}else if(a==0x80000000u&&y==-1){c->lo=X32(a);c->hi=0;}else{c->lo=X32(x/y);c->hi=X32(x%y);}}
static void divu(Ctx*c,u32 a,u32 b){if(!b){c->lo=~0ull;c->hi=X32(a);}else{c->lo=X32(a/b);c->hi=X32(a%b);}}
'''
if __name__ == '__main__':
    MUT = '--mutar' in sys.argv
    _, _, W = load(sys.argv[1]); os.makedirs(sys.argv[3], exist_ok=True)
    fns = []; why = Counter(); out = [RT]
    for r in csv.DictReader(open(sys.argv[2])):
        a = int(r['direccion'], 16); n = int(r['bytes']) // 4; ws = W[(a - T) // 4:(a - T) // 4 + n]
        if not any(map(is_jr, ws)): why['sin retorno'] += 1; continue
        if any(w >> 26 in (2, 3) or (w >> 26 == 0 and w & 63 in (8, 9, 12) and not is_jr(w)) for w in ws): why['llama o salta fuera'] += 1; continue
        c = translate(a, ws)
        if c is None: why['instruccion no soportada o limite'] += 1; continue
        out.append(c); fns.append((a, n))
    open(os.path.join(sys.argv[3], 'gen.c'), 'w').write('\n'.join(out))
    json.dump(fns, open(os.path.join(sys.argv[3], 'fns.json'), 'w'))
    print('traducidas', len(fns), 'instrucciones', sum(n for _, n in fns), dict(why))
