"""Traductor R5900 -> C del programa entero, en varios archivos.
Uso: python recomp_full.py ELF funciones.csv SALIDA_DIR
Codigos: 0 retorno, 1 limite, 3 destino no resuelto, 4 instruccion no soportada, 6 ra inesperada"""
import csv, json, os, struct, sys
from collections import Counter
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import recomp as r5
from recomp import T, NW, load, sx, is_branch, is_jr, stmt, cond
END = T + NW * 4
CNT = 'if(++c->n>c->lim)return 1;'
d, secs, W = load(sys.argv[1]); out = sys.argv[3]; os.makedirs(out, exist_ok=True)
rows = list(csv.DictReader(open(sys.argv[2])))
starts = [int(r['direccion'], 16) for r in rows]; known = set(starts)
ptrs = set()
for s in secs:
    if s[1] == 1 and s[3] > END:
        ptrs.update(v for v in struct.unpack_from('<%dI' % (s[5] // 4), d, s[4]) if T <= v < END and v % 4 == 0)
bad = Counter(); traps = Counter(); nsw = 0
def body(a, ws, nxt):
    global nsw
    n = len(ws); o = []; tail = 'return fn_%08X(c);' % nxt if nxt else 'return 3;'
    # ra cargado desde un argumento (a0..a3): salto a otra funcion, no retorno
    swap = any(x >> 26 == 0 and x & 63 in (32, 33, 37, 45) and (x >> 11 & 31) == 31 and 4 <= (x >> 21 & 31) <= 7 and (x >> 16 & 31) == 0 for x in ws)
    if swap: traps['cambio de pila'] += 1
    acc = lambda ops, r: any(x >> 26 in ops and (x >> 21 & 31) == 4 and (x >> 16 & 31) == r for x in ws)
    ljmp = acc((35, 55, 30), 29) and acc((35, 55, 30), 31)
    sjmp = acc((43, 63, 31), 29) and acc((43, 63, 31), 31)
    if ljmp: traps['longjmp %x' % a] += 1
    if sjmp: traps['setjmp %x' % a] += 1
    pre = 'u32 jb=(u32)R(4);' if ljmp else 'coset(c,(u32)R(4));' if sjmp else ''
    rets = []
    def go(i): return 'goto L%d;' % i if i < n else tail
    def simple(i):
        if i >= n: return None
        w = ws[i]
        if is_branch(w) or w >> 26 in (2, 3) or (w >> 26 == 0 and w & 63 in (8, 9)): return None
        x = stmt(w)
        if x is None and (w >> 26 == 16 or (w >> 26 == 18 and w >> 25 & 1) or (w >> 26 == 0 and w & 63 == 12)):
            return '{int e=sysop(c,0x%xu,0x%xu);if(e)return e==8?0:e;}' % (w, a + 4 * i)
        if x is None:
            bad['op%d/%d' % (w >> 26, w >> 21 & 31 if w >> 26 in (16, 17, 18) else w & 63)] += 1
            return 'c->pc=0x%xu;return 4;' % (a + 4 * i)
        return x
    for i, w in enumerate(ws):
        pc = a + 4 * i; op = w >> 26; fn = w & 63; h = 'L%d:{' % i
        jump = is_branch(w) or op in (2, 3) or (op == 0 and fn in (8, 9))
        if not jump: o.append(h + simple(i) + '}'); continue
        ds = simple(i + 1)
        if ds is None: traps['delay slot'] += 1; o.append(h + 'c->pc=0x%xu;return 3;}' % pc); continue
        chk = 'if(e||(u32)R(31)!=0x%xu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}' % (pc + 8); rets.append(i + 2)
        if is_jr(w): o.append(h + ds + ('return coswap(c,(u32)R(31));}' if swap else 'return cojump(c,jb);}' if ljmp else 'return 0;}'))
        elif is_branch(w):
            t = i + 1 + sx(w); e, lk = cond(w)
            g = 'goto L%d;' % t if 0 <= t < n else 'return fn_%08X(c);' % (a + 4 * t) if a + 4 * t in known else 'c->pc=0x%xu;return 3;' % pc
            o.append(h + 'int b=%s;%s' % (e, CNT) + ('if(b){%s %s}' % (ds, g) if lk else '%s if(b){%s}' % (ds, g)) + go(i + 2) + '}')
        elif op in (2, 3):
            t = (w & 0x3ffffff) << 2
            call = 'fn_%08X(c)' % t if t in known else '(c->pc=0x%xu,3)' % t
            if op == 3: o.append(h + CNT + 'W(31,0x%xu);%s {u32 s=(u32)R(29);int e=%s;%s}' % (pc + 8, ds, call, chk) + go(i + 2) + '}')
            else:
                g = go((t - a) // 4) if a <= t < a + 4 * n else 'return %s;' % call
                o.append(h + CNT + ds + g + '}')
        elif fn == 9:
            rd = w >> 11 & 31
            lnk = 'W(%d,0x%xu);' % (rd, pc + 8) if rd else ''
            o.append(h + CNT + 'u32 t=(u32)R(%d);%s%s {u32 s=(u32)R(29);int e=dispatch(c,t);%s}' % (w >> 21 & 31, lnk, ds, chk) + go(i + 2) + '}')
        else:
            lab = sorted({(p - a) // 4 for p in range(a, a + 4 * n, 4) if p in ptrs} - {0})
            nsw += bool(lab)
            sw = 'switch(t){%s}' % ''.join('case 0x%xu:goto L%d;' % (a + 4 * k, k) for k in lab) if lab else ''
            o.append(h + CNT + 'u32 t=(u32)R(%d);%s %sreturn dispatch(c,t);}' % (w >> 21 & 31, ds, sw))
    res = ''
    if any('goto RES' in x for x in o):
        res = 'RES:switch((u32)R(31)){%s}return 9;' % ''.join('case 0x%xu:%s' % (a + 4 * k, go(k)) for k in sorted(set(rets)))
    return 'EXPORT int fn_%08X(Ctx*c){c->cur=0x%xu;%s\n%s\n%s\n%s}\n' % (a, a, pre, '\n'.join(o), tail, res)
rt = r5.RT
with open(out + '/rt.h', 'w') as f:
    f.write(rt + 'int dispatch(Ctx*c,u32 a);int coswap(Ctx*c,u32 f);int cojump(Ctx*c,u32 b);void coset(Ctx*c,u32 b);\n')
    f.writelines('EXPORT int fn_%08X(Ctx*c);\n' % a for a in starts)
CH = 500; nf = 0
for k in range(0, len(starts), CH):
    with open('%s/p%02d.c' % (out, nf), 'w') as f:
        f.write('#include "rt.h"\n')
        for j in range(k, min(k + CH, len(starts))):
            a = starts[j]; nx = starts[j + 1] if j + 1 < len(starts) else None
            f.write(body(a, W[(a - T) // 4:((nx or END) - T) // 4], nx))
    nf += 1
with open(out + '/disp.c', 'w') as f:
    f.write('#include "rt.h"\n#ifndef BOOT\nint sysop(Ctx*c,u32 w,u32 p){c->pc=p;return 4;}\nint coswap(Ctx*c,u32 f){return dispatch(c,f);}\nint cojump(Ctx*c,u32 b){return 9;}\nvoid coset(Ctx*c,u32 b){}\n#endif\nstatic const struct{u32 a;int(*f)(Ctx*);}tab[]={\n')
    f.writelines('{0x%xu,fn_%08X},\n' % (a, a) for a in starts)
    f.write('};\nint dispatch(Ctx*c,u32 a){int l=0,h=%d;while(l<=h){int m=(l+h)/2;if(tab[m].a==a)return tab[m].f(c);if(tab[m].a<a)l=m+1;else h=m-1;}c->pc=a;return 3;}\n' % (len(starts) - 1))
json.dump(starts, open(out + '/fns.json', 'w'))
print('funciones', len(starts), 'archivos', nf + 1, 'jr con destinos internos', nsw, 'trampas', dict(traps))
print('no soportadas', sum(bad.values()), bad.most_common(25))
