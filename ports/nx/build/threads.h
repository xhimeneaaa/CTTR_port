/* Hilos EE cooperativos sobre fibras de Windows, semaforos, alarmas y refresco simulado. */
enum { RUN = 1, READY = 2, WAIT = 4, SUSP = 8, DORM = 16 };
typedef struct { int used, st, prio, iprio, wtype, wid, wake; u32 func, stack, size, gp, arg; u64 seq; Ctx *c; void *fib; } Thr;
static Thr th[64]; static int cur = 1, fatal, switches; static u64 seqn = 1;
static struct { int used, count, max; } sem[256];
static struct { u32 fn, arg; int cause; } ih[32]; static int nih; static u32 ien, vsf0, vsf1, ticks;
static struct { int used; u32 cb, arg; u64 at; } alarms[32];
static int idle_step(Ctx *c); static int sched(Ctx *c); static void *mainfib;
static int callint(Ctx *c, u32 fn, u32 a0, u32 a1, u32 a2) {
    Ctx sv = *c; u32 n; int e;
    W(4, a0); W(5, a1); W(6, a2); W(28, th[1].c->r[28][0]); W(31, 0x1fffffc); W(29, 0x90000);
    inint = 1; e = dispatch(c, fn); inint = 0; n = c->n;
    if (e) { printf("interrupcion %x: codigo %d pc=%x\n", fn, e, c->pc); return e; }
    *c = sv; c->n = n; return 0;
}
static u64 usec(void) { static LARGE_INTEGER f; LARGE_INTEGER q; if (!f.QuadPart) QueryPerformanceFrequency(&f); qpc_(&q); return (u64)(q.QuadPart / (double)f.QuadPart * 1e6); }
static int alarm_run(Ctx *c);
static void vsync_flags(void) {
    Ctx *c = vctx;
    if (vsf0) S32(c, vsf0, 1);
    if (vsf1) S64(c, vsf1, (u64)(0x0a | (ticks & 1) << 13));
    vsf0 = vsf1 = 0;
}
static int tick(Ctx *c) {
    { static int z = -1; if (z < 0) z = getenv("CHOP") != 0; if (z) _mm_setcsr(_mm_getcsr() | 0xe040); }
    int i, p, e; ticks++;
    { static int r; extern void video_rec(void); if (!r) { r = 1; video_rec(); } }
    vsync_flags(); win_tick();
    if (getenv("PILA")) { static u64 z; static int nn; u64 q = GetTickCount64(); if (q - z >= 700 && nn++ < 60) { u32 sp = (u32)c->r[29][0] & 0x1ffffff, k, n = 0; z = q; printf("PILA th=%d pc=%x ra=%x:", cur, c->cur, (u32)c->r[31][0]); for (k = 0; k < 0x2000 && n < 26; k += 4) { u32 v = L32(c, sp + k), w; if (v > 0x100008 && v < 0x500000 && !(v & 3)) { w = L32(c, v - 8); if (w >> 26 == 3 || ((w >> 26) == 0 && (w & 63) == 9)) { printf(" %x", v); n++; } } } puts(""); } }
    if (getenv("CARGA")) { static u64 z; extern u32 repx, nrep; u64 q = GetTickCount64(); if (q - z >= 500 && repx) { u32 p = L32(c, repx + 8) & 0x1ffffff, o, k, sb; z = q; sb = L32(c, p + 16) & 0x1ffffff; printf("REPR t=%u iter=%u r:", (u32)q % 100000, nrep); for (k = 72; k < 92; k += 4) printf(" %x", L32(c, repx + k)); printf(" j:"); for (o = 24; o < 48; o += 4) printf(" %x", L32(c, p + o)); printf(" s:"); for (o = 100; o < 160; o += 4) printf(" %x", L32(c, sb + o)); puts(""); } }
    if (getenv("CARGA")) { static u64 z; static u32 lr, lt, lq; static u64 k0, k1; extern u32 video_fin, cargaidle; static u32 li, lv; u64 q = GetTickCount64(); if (!k1) k1 = q; if (q - z >= 1000) { u64 cy = 0; QueryThreadCycleTime(GetCurrentThread(), &cy); printf("CARGA t=%u lect=%u cds=%u ticks=%u ocio=%u img=%u Mcic=%u\n", (u32)(q - k1) / 1000, rad_read - lr, cd_sect - lq, ticks - lt, cargaidle - li, video_fin - lv, (u32)((cy - k0) >> 20)); lr = rad_read; lq = cd_sect; lt = ticks; li = cargaidle; lv = video_fin; k0 = cy; z = q; } }
    { static u32 lf, nf; static u64 n0; extern u32 video_fin; u32 f = video_fin; u64 q = GetTickCount64(); nf += f - lf; lf = f; if (!n0) n0 = q; if (q - n0 >= 10000) { { extern u32 v1_steps; extern u64 tc_gqw, tc_ras, tc_img, tc_vid, tc_vu1, tc_frm; static u64 o; u64 z = __rdtsc(); double d = (double)(z - o) / 100; printf("IMAGENES %.1f por segundo | video %.0f%% (dibujo %.0f vu1 %.0f subidas %.0f) vu0 %.0f%% ventana %.0f%% espera GS %.0f%% pasos %.1fM\n", nf * 1000.0 / (q - n0), tc_vid / d, tc_ras / d, tc_vu1 / d, tc_img / d, tc_vu0 / d, tc_frm / d, tc_gqw / d, v1_steps / 1e6 / (q - n0) * 1000); o = z; tc_gqw = 0; v1_steps = 0; tc_ras = tc_img = tc_vid = tc_vu1 = tc_vu0 = tc_frm = 0; } nf = 0; n0 = q; } } pad_tick(c); if (win_quit) return 1;
    { static u64 nx; static int nf; if (getenv("FOTOS") && GetTickCount64() >= nx && nf < 900) { char nm[32]; if (nx) { sprintf(nm, "foto%02d.bmp", nf++); video_bmp(nm); } nx = GetTickCount64() + (getenv("FOTOS") ? (u32)atoi(getenv("FOTOS")) : 1500); } }
    if (rad_ready) rad_send(4, 0, 0, 0, 0);
    for (p = 2; p <= 3; p++) if (ien >> p & 1)
        for (i = 0; i < nih; i++) if (ih[i].cause == p && (e = callint(c, ih[i].fn, p, ih[i].arg, 0))) return e;
    return alarm_run(c);
}
static int alarm_run(Ctx *c) {
    int i, e; u64 now = usec();
    for (i = 0; i < 32; i++) if (alarms[i].used && now >= alarms[i].at) {
        alarms[i].used = 0;
        if ((e = callint(c, alarms[i].cb, i + 1, 0, alarms[i].arg))) return e;
    }
    return 0;
}
static void CALLBACK fibmain(void *p) {
    Thr *t = p; Ctx *c = t->c; int e = dispatch(c, t->func);
    if (e) { printf("HILO %d: codigo %d pc=%x funcion=%x\n", (int)(t - th), e, c->pc, c->cur); fatal = e; cur = 1; SwitchToFiber(mainfib); }
    t->st = DORM; sched(c);
    for (;;) SwitchToFiber(mainfib);
}
static int best(void) {
    int i, b = 0;
    for (i = 1; i < 64; i++) if (th[i].used && (th[i].st == RUN || th[i].st == READY))
        if (!b || th[i].prio < th[b].prio || (th[i].prio == th[b].prio && th[i].seq < th[b].seq)) b = i;
    return b;
}
static int sched(Ctx *c) {
    int b, idle = 0, me = cur, e;
    if (inint || busy) return 0;
    while (!(b = best())) {
        if (++idle > 200000) {
            int i; printf("BLOQUEO: ningun hilo listo\n");
            for (i = 1; i < 64; i++) if (th[i].used) printf("  hilo %d estado=%d prio=%d espera=%d/%d func=%x\n", i, th[i].st, th[i].prio, th[i].wtype, th[i].wid, th[i].func);
            fatal = 7; b = 1; break;
        }
        if ((e = flush(c)) || (e = idle_step(c))) { fatal = e; b = 1; break; }
    }
    if (th[me].st == RUN && b != me) th[me].st = READY;
    if (!fatal) th[b].st = RUN;
    if (b != me) {
        Ctx *o = th[me].c, *n = th[b].c;
        if (o != n) { memcpy(n->vf, o->vf, sizeof n->vf); memcpy(n->vi, o->vi, sizeof n->vi); memcpy(n->va, o->va, sizeof n->va); }
        cur = b; vctx = n; switches++; th[me].fib = GetCurrentFiber(); SwitchToFiber(th[b].fib);
    }
    return fatal;
}
static int sigw;
static void wakeup(int i) { sigw = 1; th[i].st = th[i].st & SUSP ? SUSP : READY; th[i].wtype = 0; th[i].seq = ++seqn; }
static void signal_sema(int id) {
    int i, w = 0;
    for (i = 1; i < 64; i++) if (th[i].used && (th[i].st & WAIT) && th[i].wtype == 2 && th[i].wid == id && (!w || th[i].seq < th[w].seq)) w = i;
    if (w) wakeup(w); else sem[id].count++;
}
static void thr_init(Ctx *c) {
    th[1].used = 1; th[1].st = RUN; th[1].prio = th[1].iprio = 1; th[1].c = c; th[1].fib = mainfib = ConvertThreadToFiber(0); th[1].seq = 0;
}
/* 1 si la llamada se atendio; *rc lleva el codigo */
static u32 osdcfg;
static int thr_sys(Ctx *c, int n, u32 a0, u32 a1, u32 a2, int *rc) {
    int i, id = (int)(a0 & 63); u64 r = a0; int rs = 0;
    *rc = 0;
    switch (n) {
    case 32:
        for (i = 2; i < 64 && th[i].used; i++);
        if (i == 64) { r = ~0ull; break; }
        memset(&th[i], 0, sizeof th[i]); th[i].used = 1; th[i].st = DORM; th[i].func = L32(c, a0 + 4); th[i].stack = L32(c, a0 + 8);
        th[i].size = L32(c, a0 + 12); th[i].gp = L32(c, a0 + 16); th[i].prio = th[i].iprio = (int)L32(c, a0 + 20); r = i; break;
    case 34: {
        Thr *t = &th[id]; Ctx *x;
        if (!t->used || t->st != DORM) { r = ~0ull; break; }
        x = calloc(1, sizeof *x); x->mem = c->mem; x->lim = c->lim; x->vf[0][3] = 0x3f800000;
        x->r[4][0] = a1; x->r[28][0] = t->gp; x->r[29][0] = (t->stack + t->size - 0x40) & ~15u; x->r[31][0] = 0x1fffffc;
        t->c = x; t->prio = t->iprio; t->wake = 0; t->st = READY; t->seq = ++seqn; t->fib = CreateFiberEx(1 << 20, 64 << 20, 0, fibmain, t);
        if (!t->fib) { printf("sin fibra para hilo %d\n", id); fatal = 7; }
        printf("hilo %d arranca func=%x prio=%d\n", id, t->func, t->prio); rs = 1; break;
    }
    case 33: th[id].used = 0; break;
    case 35: case 36: th[cur].st = DORM; if (n == 36) th[cur].used = 0; rs = 1; break;
    case 37: th[id].st = DORM; break;
    case 41: case 42: i = id ? id : cur; r = th[i].prio; th[i].prio = (int)a1; if (i != cur) th[i].seq = ++seqn; rs = 1; break;
    case 43: case 44:
        for (i = 0, id = 0; i < 64; i++) if (th[i].used && (th[i].st == RUN || th[i].st == READY) && th[i].prio == (int)a0 && (!id || th[i].seq < th[id].seq)) id = i;
        if (id) th[id].seq = ++seqn;
        rs = 1; break;
    case 47: r = cur; break;
    case 48: case 49:
        i = id ? id : cur;
        if (!th[i].used) { r = ~0ull; break; }
        if (a1) {
            u32 v[12] = {0}; v[0] = th[i].st; v[1] = th[i].func; v[2] = th[i].stack; v[3] = th[i].size; v[4] = th[i].gp; v[5] = th[i].iprio;
            v[6] = th[i].prio; v[9] = th[i].wtype; v[10] = th[i].wid; v[11] = th[i].wake;
            for (id = 0; id < 12; id++) S32(c, a1 + 4 * id, v[id]);
        }
        r = th[i].st; break;
    case 50: if (th[cur].wake) th[cur].wake--; else { th[cur].st = WAIT; th[cur].wtype = 1; th[cur].seq = ++seqn; rs = 1; } r = cur; break;
    case 51: case 52: if ((th[id].st & WAIT) && th[id].wtype == 1) wakeup(id); else th[id].wake++; rs = 1; break;
    case 53: case 54: r = th[id].wake; th[id].wake = 0; break;
    case 55: case 56: th[id].st = SUSP | (th[id].st & WAIT); rs = 1; break;
    case 57: case 58: th[id].st = th[id].st & WAIT ? WAIT : READY; rs = 1; break;
    case 64:
        for (i = 1; i < 256 && sem[i].used; i++);
        if (i == 256) { r = ~0ull; break; }
        sem[i].used = 1; sem[i].max = (int)L32(c, a0 + 4); sem[i].count = (int)L32(c, a0 + 8); r = i; break;
    case 65: sem[a0 & 255].used = 0; break;
    case 66: case 67: sigw = 0; signal_sema(a0 & 255); rs = 1; break;
    case 68:
        if (sem[a0 & 255].count > 0) sem[a0 & 255].count--;
        else { th[cur].st = WAIT; th[cur].wtype = 2; th[cur].wid = a0 & 255; th[cur].seq = ++seqn; rs = 1; }
        break;
    case 69: case 70: if (sem[a0 & 255].count > 0) sem[a0 & 255].count--; else r = ~0ull; break;
    case 71: case 72: if (a1) { S32(c, a1, sem[a0 & 255].count); S32(c, a1 + 4, sem[a0 & 255].max); } break;
    case 16: if (nih < 32) { ih[nih].cause = (int)a0; ih[nih].fn = a1; ih[nih++].arg = (u32)R(7); } r = nih; break;
    case 20: ien |= 1u << (a0 & 31); r = 1; break;
    case 21: ien &= ~(1u << (a0 & 31)); r = 1; break;
    case 74: osdcfg = L32(c, a0); break;
    case 75: if (!osdcfg) osdcfg = 1u << 4 | 1u << 13 | (u32)idioma_lee() << 16; S32(c, a0, osdcfg); break;
    case 115: vsf0 = a0; vsf1 = a1; break;
    case 252: case 254:
        for (i = 0; i < 32 && alarms[i].used; i++);
        if (i == 32) { r = ~0ull; break; }
        alarms[i].used = 1; alarms[i].at = usec() + (a0 & 0xffff) * 64; alarms[i].cb = a1; alarms[i].arg = a2; r = i + 1; break;
    case 253: case 255: if (a0 >= 1 && a0 <= 32) alarms[a0 - 1].used = 0; break;
    default: return 0;
    }
    W(2, X32((u32)r));
    if (rs && !((n == 66 || n == 67) && !sigw)) *rc = sched(c);
    return 1;
}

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
