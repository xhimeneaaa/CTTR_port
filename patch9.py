p = 'boot.c'; s = open(p).read()
def sub(a, b):
    global s
    assert s.count(a) == 1, (a, s.count(a)); s = s.replace(a, b)
sub("int sysop(Ctx *c, u32 w, u32 pc) {\n", r'''/* --- SIF/IOP minimo: respuestas vacias, sin servicios reales --- */
static u32 hregs[256], dmah[16], dmaarg[16], eebuf, q[64][16]; static int qh, qt, inint, nlog;
static void push(const u32 *p) { if (qt - qh < 64) memcpy(q[qt++ & 63], p, 64); }
static void sifcmd(Ctx *c, u32 a) {
    u32 cid = L32(c, a + 8), opt = L32(c, a + 12), p[16] = {0};
    if (cid == 0x80000000u) eebuf = L32(c, a + 16);                 /* cambio de buffer */
    else if (cid == 0x80000002u) {
        if (!opt) eebuf = L32(c, a + 16);
        else { p[0] = 24; p[2] = 0x80000001u; p[5] = 1; push(p); } /* SREG0 = 1 */
    } else if (cid == 0x80000009u || cid == 0x8000000au) {
        int call = cid == 0x8000000au; u32 k, n;
        if (nlog++ < 60) printf("RPC %s %x num=%x env=%u rec=%u\n", call ? "CALL sd" : "BIND sid",
            L32(c, a + (call ? 52 : 32)), call ? L32(c, a + 32) : 0, call ? L32(c, a + 36) : 0, call ? L32(c, a + 44) : 0);
        if (call) { n = L32(c, a + 44); if (n < 0x10000 && L32(c, a + 40)) for (k = 0; k < n; k++) S8(c, L32(c, a + 40) + k, 0); }
        p[0] = 48; p[2] = 0x80000008u; p[4] = L32(c, a + 16); p[5] = L32(c, a + 20); p[6] = L32(c, a + 24); p[7] = L32(c, a + 28);
        p[8] = cid; p[9] = call ? 0 : L32(c, a + 32); p[10] = p[11] = 0x1c0000; push(p);
    } else if (nlog++ < 60) printf("SIF cmd %x opt=%x\n", cid, opt);
}
static int flush(Ctx *c) {
    while (qh != qt && !inint && eebuf && dmah[5]) {
        Ctx sv = *c; int e, k; u32 *p = q[qh++ & 63];
        for (k = 0; k < 16; k++) S32(c, eebuf + 4 * k, p[k]);
        W(4, 5); W(5, dmaarg[5]); W(31, 0x1fffffc); inint = 1; e = dispatch(c, dmah[5]); inint = 0;
        { u32 n = c->n; if (e) { printf("manejador SIF: codigo %d pc=%x\n", e, c->pc); return e; } *c = sv; c->n = n; }
    }
    return 0;
}
int sysop(Ctx *c, u32 w, u32 pc) {
''')
sub("    switch (n) {\n", r'''    if (n != 119) { int e = flush(c); if (e) return e; }
    if (n == 18) { dmah[a0 & 15] = a1; dmaarg[a0 & 15] = (u32)R(7); W(2, 1); return 0; }
    if (n == 119) {
        u32 k; for (k = 0; k < a1 && k < 32; k++) {
            u32 src = L32(c, a0 + 16 * k), dst = L32(c, a0 + 16 * k + 4), sz = L32(c, a0 + 16 * k + 8), at = L32(c, a0 + 16 * k + 12);
            if (nlog < 12) printf("SIF dma src=%x dst=%x size=%x attr=%x\n", src, dst, sz, at);
            if (at & 4) sifcmd(c, src);
        }
        W(2, 1); return 0;
    }
    if (n == 121) { (a0 >> 31 ? hregs : regs)[a0 & 255] = a1; W(2, 0); return 0; }
    if (n == 122) { W(2, a0 >> 31 ? hregs[a0 & 255] : a0 == 4 ? 0x70000 : a0 == 2 ? 0x1c0000 : regs[a0 & 255]); return 0; }
    switch (n) {
''')
sub("    c.r[31][0] = 0x1fffffc;", "    eebuf = 0; c.r[31][0] = 0x1fffffc;")
s = s.replace('c.cur, c.n, total);', 'c.cur, c.n, total);\n    printf("ultimos: v1=%d a0=%x a1=%x\\n", (s32)c.r[3][0], (u32)c.r[4][0], (u32)c.r[5][0]);')
s = s.replace('if (total++ < 60)', 'if (total++ < 130 && n != 122 && n != 100)')
open(p, 'w').write(s)
