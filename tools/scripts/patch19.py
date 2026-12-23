def sub(p, *prs):
    s = open(p).read()
    for a, b, n in prs:
        assert s.count(a) == n, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
sub('recomp_full.py',
("chk = 'if(e)return e;if((u32)R(31)!=0x%xu)return 6;' % (pc + 8)",
 "chk = 'if(e||(u32)R(31)!=0x%xu){if(e&&e!=9)return e;if((u32)R(29)!=s)return 9;goto RES;}' % (pc + 8); rets.append(i + 2)", 1),
("%s {int e=%s;%s}' % (pc + 8, ds, call, chk)", "%s {u32 s=(u32)R(29);int e=%s;%s}' % (pc + 8, ds, call, chk)", 1),
("%s%s {int e=dispatch(c,t);%s}'", "%s%s {u32 s=(u32)R(29);int e=dispatch(c,t);%s}'", 1),
("    if swap: traps['cambio de pila'] += 1\n", """    if swap: traps['cambio de pila'] += 1
    acc = lambda ops, r: any(x >> 26 in ops and (x >> 21 & 31) == 4 and (x >> 16 & 31) == r for x in ws)
    ljmp = acc((35, 55, 30), 29) and acc((35, 55, 30), 31)
    sjmp = acc((43, 63, 31), 29) and acc((43, 63, 31), 31)
    if ljmp: traps['longjmp %x' % a] += 1
    if sjmp: traps['setjmp %x' % a] += 1
    pre = 'u32 jb=(u32)R(4);' if ljmp else 'coset(c,(u32)R(4));' if sjmp else ''
    rets = []
""", 1),
("'return dispatch(c,(u32)R(31));}' if swap else", "'return coswap(c,(u32)R(31));}' if swap else 'return cojump(c,jb);}' if ljmp else", 1),
("{c->cur=0x%xu;\\n%s\\n%s}\\n' % (a, a, '\\n'.join(o), tail)",
 "{c->cur=0x%xu;%s\\n%s\\n%s\\n%s}\\n' % (a, a, pre, '\\n'.join(o), tail, res)", 1),
("    return 'EXPORT int fn_", """    res = ''
    if any('goto RES' in x for x in o):
        res = 'RES:switch((u32)R(31)){%s}return 9;' % ''.join('case 0x%xu:%s' % (a + 4 * k, go(k)) for k in sorted(set(rets)))
    return 'EXPORT int fn_""", 1),
("int dispatch(Ctx*c,u32 a);\\n'", "int dispatch(Ctx*c,u32 a);int coswap(Ctx*c,u32 f);int cojump(Ctx*c,u32 b);void coset(Ctx*c,u32 b);\\n'", 1),
("c->pc=p;return 4;}\\n#endif", "c->pc=p;return 4;}\\nint coswap(Ctx*c,u32 f){return dispatch(c,f);}\\nint cojump(Ctx*c,u32 b){return 9;}\\nvoid coset(Ctx*c,u32 b){}\\n#endif", 1))
sub('make_difftest_full.py', ("elif g == 6 or", "elif g in (6, 9) or", 1))
sub('threads.h',
("SwitchToFiber(th[b].fib);", "th[me].fib = GetCurrentFiber(); SwitchToFiber(th[b].fib);", 1),
("fatal = e; cur = 1; SwitchToFiber(th[1].fib); }", "fatal = e; cur = 1; SwitchToFiber(mainfib); }", 1),
("    for (;;) SwitchToFiber(th[1].fib);", "    for (;;) SwitchToFiber(mainfib);", 1),
("static int sched(Ctx *c);\n", "static int sched(Ctx *c); static void *mainfib;\n", 1),
("th[1].fib = ConvertThreadToFiber(0);", "th[1].fib = mainfib = ConvertThreadToFiber(0);", 1))
s = open('threads.h').read() + r'''
/* Tareas del juego (setjmp/longjmp con cambio de pila): una fibra por pila, mismo contexto de registros del hilo */
static struct { u32 buf; void *fib; int thr; } jb[1024]; static int njb; static u32 cos_, coj_, coc_, colost;
typedef struct { Ctx *c; u32 fn; } Co;
static void CALLBACK cofib(void *p) {
    Co k = *(Co *)p; int e; free(p);
    e = dispatch(k.c, k.fn);
    printf("TAREA %x termino codigo=%d pc=%x funcion=%x ra=%x sp=%x\n", k.fn, e, k.c->pc, k.c->cur, (u32)k.c->r[31][0], (u32)k.c->r[29][0]);
    fatal = e ? e : 10; cur = 1;
    for (;;) SwitchToFiber(mainfib);
}
void coset(Ctx *c, u32 b) {
    int i; cos_++;
    for (i = 0; i < njb && jb[i].buf != b; i++);
    if (i == njb) { if (njb == 1024) { colost++; return; } njb++; }
    jb[i].buf = b; jb[i].fib = GetCurrentFiber(); jb[i].thr = cur;
}
int coswap(Ctx *c, u32 fn) {
    Co *k = malloc(sizeof *k); void *f; k->c = c; k->fn = fn; coc_++;
    f = CreateFiberEx(1 << 16, 16 << 20, 0, cofib, k);
    if (!f) { printf("sin fibra para tarea\n"); return 7; }
    SwitchToFiber(f);
    return fatal ? fatal : 9;
}
int cojump(Ctx *c, u32 b) {
    int i; coj_++;
    for (i = 0; i < njb && jb[i].buf != b; i++);
    if (i == njb) return 9;
    if (jb[i].thr != cur) { printf("tarea de otro hilo: buf=%x hilo %d -> %d\n", b, jb[i].thr, cur); return 11; }
    if (jb[i].fib != GetCurrentFiber()) SwitchToFiber(jb[i].fib);
    return fatal ? fatal : 9;
}
'''
open('threads.h', 'w').write(s)
sub('boot.c', ('    printf("SPR bytes', '    printf("tareas: creadas=%u setjmp=%u longjmp=%u perdidas=%u\\n", coc_, cos_, coj_, colost);\n    printf("SPR bytes', 1))
