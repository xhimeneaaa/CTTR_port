/* VU0 (micro y macro) y VIF0 simplificados. Sin indicadores, latencias ni mascaras de UNPACK. */
static Ctx *vctx; static u32 vu_runs, vu_steps, vif_mpg, vif_unpack, vif_bad, vu_bad, vu_badpc;
#define VMICRO (hwmem)
#define VDATA (hwmem + 0x4000)
/* indicadores: MAC, estado y recorte (valor actual); en micro se leen con 4 instrucciones de retardo */
static __declspec(thread) u32 vfm, vfs, vfc, vrm, vrs, vrc;   /* por hilo: VU0 en el principal, VU1 en el suyo */
static void vmac(int m, const u32 *o) {
    u32 i, f = 0, n;
    for (i = 0; i < 4; i++) if (m & (8 >> i)) { if (!(o[i] & 0x7f800000u)) f |= 8u >> i; if (o[i] >> 31) f |= 0x80u >> i; }
    vfm = f; n = (f & 15 ? 1 : 0) | (f & 0xf0 ? 2 : 0); vfs = (vfs & 0xfc0) | n | n << 6;
}
static u32 vop(int k, u32 a, u32 b, u32 A) {
    switch (k) {
    case 0: return fadd(a, b); case 1: return fsub(a, b); case 2: return fadd(A, fmul(a, b)); case 3: return fsub(A, fmul(a, b));
    case 4: return fl(a) >= fl(b) ? a : b; case 5: return fl(a) <= fl(b) ? a : b; default: return fmul(a, b);
    }
}
/* operacion superior; 0 correcto, 4 no soportada */
static int vupper(Ctx *c, u32 w) {
    int fn = w & 63, m = w >> 21 & 15, t = w >> 16 & 31, s = w >> 11 & 31, d = w >> 6 & 31, i, k = -1, acc = 0, src = 0;
    int f = fn; u32 o[4];
    if (fn >= 60) { f = (w >> 4 & 0x7c) | (w & 3); acc = 1; if (f == 47) return 0; }
    if (acc && f >= 16 && f < 24) {
        static const int sh[4] = {0, 4, 12, 15}; float q = (float)(1 << sh[f & 3]);
        for (i = 0; i < 4; i++) o[i] = f < 20 ? ui((float)(s32)c->vf[s][i] / q) : cvtw(fmul(c->vf[s][i], ui(q)));
        vput(c, t, m, o); return 0;
    }
    if (acc && f == 29) { for (i = 0; i < 4; i++) o[i] = c->vf[s][i] & 0x7fffffffu; vput(c, t, m, o); return 0; }
    if (acc && f == 31) {                                   /* CLIP */
        u32 q = 0; float lim = fabsf(fl(c->vf[t][3]));
        for (i = 0; i < 3; i++) { if (fl(c->vf[s][i]) > lim) q |= 1u << 2 * i; if (fl(c->vf[s][i]) < -lim) q |= 2u << 2 * i; }
        vfc = (vfc << 6 | q) & 0xffffff; return 0;
    }
    if (f == 46) { for (i = 0; i < 3; i++) { o[i] = fmul(c->vf[s][(i + 1) % 3], c->vf[t][(i + 2) % 3]); if (!acc) o[i] = fsub(c->va[i], o[i]); } o[3] = 0; vmac(14, o); vput(c, acc ? 32 : d, 14, o); return 0; }
    if (f < 28) { k = f >> 2; src = 1; if (acc && (k == 4 || k == 5)) return 4; }
    else if (f < 40) {
        static const signed char K[12] = {6, 4, 6, 5, 0, 2, 0, 2, 1, 3, 1, 3}, Q[12] = {2, 3, 3, 3, 2, 2, 3, 3, 2, 2, 3, 3};
        k = K[f - 28]; src = Q[f - 28]; if (acc && (f == 29 || f == 31)) return 4;
    } else if (f < 48) { static const signed char K[8] = {0, 2, 6, 4, 1, 3, -1, 5}; k = K[f - 40]; if (acc && (f == 43 || f == 47)) return 4; }
    if (k < 0) return 4;
    for (i = 0; i < 4; i++) {
        u32 b = src == 0 ? c->vf[t][i] : src == 1 ? c->vf[t][f & 3] : src == 2 ? c->vi[22] : c->vi[21];
        o[i] = vop(k, c->vf[s][i], b, c->va[i]);
    }
    if (k != 4 && k != 5) vmac(m, o);
    vput(c, acc ? 32 : d, m, o); return 0;
}
static __declspec(thread) u8 *vdat; static __declspec(thread) u32 vdm = 255;
static u32 *vmem(u32 q) { return (u32 *)((vdat ? vdat : VDATA) + (q & vdm) * 16); }
static void viset(Ctx *c, int n, u32 v) { if (n & 15) c->vi[n & 15] = v & 0xffff; }
/* operaciones inferiores especiales, comunes a micro y macro */
static int vlower(Ctx *c, u32 w) {
    int fn = w & 63, m = w >> 21 & 15, t = w >> 16 & 31, s = w >> 11 & 31, d = w >> 6 & 31, i; u32 f, x, o[4];
    u32 a = c->vi[s & 15], b = c->vi[t & 15];
    switch (fn) {
    case 48: viset(c, d, a + b); return 0; case 49: viset(c, d, a - b); return 0;
    case 50: viset(c, t, a + (u32)(d > 15 ? d - 32 : d)); return 0;
    case 52: viset(c, d, a & b); return 0; case 53: viset(c, d, a | b); return 0;
    }
    if (fn < 60) return 4;
    f = (w >> 4 & 0x7c) | (w & 3);
    switch (f) {
    case 48: case 49: vu_mov(c, t, s, m, f & 1); return 0;
    case 52: vput(c, t, m, vmem(a)); viset(c, s, a + 1); return 0;
    case 53: for (i = 0; i < 4; i++) if (m & (8 >> i)) vmem(b)[i] = c->vf[s][i]; viset(c, t, b + 1); return 0;
    case 54: viset(c, s, a - 1); vput(c, t, m, vmem(a - 1)); return 0;
    case 55: viset(c, t, b - 1); for (i = 0; i < 4; i++) if (m & (8 >> i)) vmem(b - 1)[i] = c->vf[s][i]; return 0;
    case 56: c->vi[22] = fdiv(c->vf[s][m & 3], c->vf[t][m >> 2]); return 0;
    case 57: c->vi[22] = ui(sqrtf(fabsf(fl(c->vf[t][m >> 2])))); return 0;
    case 58: c->vi[22] = rsq(c->vf[s][m & 3], c->vf[t][m >> 2]); return 0;
    case 59: return 0;
    case 60: viset(c, t, c->vf[s][m & 3]); return 0;
    case 61: for (i = 0; i < 4; i++) o[i] = (u32)(s32)(s16)a; vput(c, t, m, o); return 0;
    case 62: case 63:
        for (i = 0; i < 4; i++) if (m & (8 >> i)) { if (f == 62) { viset(c, t, vmem(a)[i]); break; } vmem(a)[i] = b & 0xffff; }
        return 0;
    }
    if (f == 0x69) { viset(c, t, 0); return 0; }            /* XITOP: este juego nunca carga ITOP por VIF0 */
    (void)x; return 4;
}
static int vmicro_lower(Ctx *c, u32 w, u32 pc, u32 *br) {
    int op = w >> 25, m = w >> 21 & 15, t = w >> 16 & 31, s = w >> 11 & 31, i, take = 0;
    s32 im = (s32)(w << 21) >> 21; u32 a = c->vi[s & 15], b = c->vi[t & 15], im15 = (w & 0x7ff) | (w >> 10 & 0x7800);
    if (op == 0x40) return vlower(c, w);
    switch (op) {
    case 0: vput(c, t, m, vmem(a + im)); return 0;
    case 1: for (i = 0; i < 4; i++) if (m & (8 >> i)) vmem(b + im)[i] = c->vf[s][i]; return 0;
    case 4: for (i = 0; i < 4; i++) if (m & (8 >> i)) viset(c, t, vmem(a + im)[i]); return 0;
    case 5: for (i = 0; i < 4; i++) if (m & (8 >> i)) vmem(a + im)[i] = b & 0xffff; return 0;
    case 8: viset(c, t, a + im15); return 0; case 9: viset(c, t, a - im15); return 0;
    case 0x10: viset(c, 1, (vrc & 0xffffff) == (w & 0xffffff)); return 0;
    case 0x11: vfc = w & 0xffffff; return 0;
    case 0x12: viset(c, 1, (vrc & w & 0xffffff) != 0); return 0;
    case 0x13: viset(c, 1, ((vrc | w) & 0xffffff) == 0xffffff); return 0;
    case 0x14: case 0x15: case 0x16: case 0x17: {
        u32 k = (w & 0x7ff) | (w >> 10 & 0x800);
        if (op == 0x15) vfs = (vfs & 0x3f) | (k & 0xfc0); else viset(c, t, op == 0x14 ? (vrs & 0xfff) == k : op == 0x16 ? vrs & k : (vrs & 0xfff) | k);
        return 0; }
    case 0x18: viset(c, t, vrm == a); return 0; case 0x1a: viset(c, t, vrm & a); return 0; case 0x1b: viset(c, t, vrm | a); return 0;
    case 0x1c: viset(c, t, vrc & 0xfff); return 0;
    case 0x20: take = 1; break; case 0x21: viset(c, t, pc / 8 + 2); take = 1; break;
    case 0x24: *br = a * 8; return 0; case 0x25: viset(c, t, pc / 8 + 2); *br = a * 8; return 0;
    case 0x28: take = a == b; break; case 0x29: take = a != b; break;
    case 0x2c: take = (s16)a < 0; break; case 0x2d: take = (s16)a > 0; break;
    case 0x2e: take = (s16)a <= 0; break; case 0x2f: take = (s16)a >= 0; break;
    default: return 4;
    }
    if (take) *br = pc + 8 + im * 8;
    return 0;
}
/* registro que escribe la operacion superior (0 = ninguno) */
static int vudest(u32 w) {
    u32 fn = w & 63, f;
    if (fn < 60) return w >> 6 & 31;
    f = (w >> 4 & 0x7c) | (w & 3);
    return (f >= 16 && f < 24) || f == 29 ? w >> 16 & 31 : 0;
}
static u32 rdy0[33]; static u8 rdm0[33];
/* con esperas por registro, latencia de Q y banderas por ciclo, igual que VU1 */
static int vrun_(Ctx *c, u32 pc) {
    u32 n, next = ~0u, h[4][4], cyc = 0, qat = 0, qv = 0; int end = 0, qp = 0, hk; vu_runs++; memset(rdy0, 0, sizeof rdy0); memset(rdm0, 0, sizeof rdm0);
    vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18];
    for (hk = 0; hk < 4; hk++) { h[hk][0] = vfm; h[hk][1] = vfs; h[hk][2] = vfc; h[hk][3] = 0; }
    for (n = 0; n < 1000000; n++) {
        u32 lo, up, br = ~0u, after = next; int e = 0;
        pc &= 0xff8; memcpy(&lo, VMICRO + pc, 4); memcpy(&up, VMICRO + pc + 4, 4); vu_steps++;
        u32 f = 0; int s = lo >> 11 & 31, t = lo >> 16 & 31, m = lo >> 21 & 15;
        if (!(up >> 31) && lo >> 25 == 0x40 && (lo & 63) >= 60) f = (lo >> 4 & 0x7c) | (lo & 3);
        cyc++;
        { u32 st = cyc, fn = up & 63; int a = up >> 11 & 31, b = up >> 16 & 31, um = up >> 21 & 15, bm = fn < 28 || (fn >= 60 && ((up >> 6 & 31) < 4 || (up >> 6 & 31) == 6)) ? 8 >> (up & 3) : um;
#define WT(r, k) if ((rdm0[r] & (k)) && rdy0[r] > st) st = rdy0[r]
          WT(a, um); WT(b, bm);
          if (!(up >> 31)) { if (lo >> 25 == 1 || f == 48 || f == 49 || f == 53 || f == 55) { WT(s, f == 49 ? 15 : m); } else if (f >= 56 && f <= 58) { if (f != 57) { WT(s, 8 >> (m & 3)); } WT(t, 8 >> (m >> 2)); } else if (f == 60) { WT(s, 8 >> (m & 3)); } }
          cyc = st; }
        if (qp) { if (cyc < qat && f >= 56 && f <= 59) cyc = qat; if (cyc >= qat) { c->vi[22] = qv; qp = 0; } }
        { u32 *q = h[n & 3]; int j; for (j = 1; j < 4; j++) if (h[(n - j) & 3][3] + 4 <= cyc) { q = h[(n - j) & 3]; break; } vrm = q[0]; vrs = q[1]; vrc = q[2]; }
        if (up >> 31) { if (vupper(c, up)) goto bad; c->vi[21] = lo; }
        else {                                               /* la inferior lee los valores previos; si coinciden gana la superior */
            int D = vudest(up); u32 ol[4], nw[4];
            memcpy(ol, c->vf[D], 16); if (vupper(c, up)) goto bad;
            memcpy(nw, c->vf[D], 16); memcpy(c->vf[D], ol, 16);
            if (f >= 56 && f <= 58) { u32 o = c->vi[22]; vlower(c, lo); qv = c->vi[22]; c->vi[22] = o; qp = 1; qat = cyc + (f == 58 ? 13 : 7); }
            else if (vmicro_lower(c, lo, pc, &br)) goto bad;
            if (D) memcpy(c->vf[D], nw, 16);
            if (lo >> 25 == 0 || f == 48 || f == 49 || f == 52 || f == 54 || f == 61) { rdy0[t] = cyc + 4; rdm0[t] = m; }
            if (D) { rdy0[D] = cyc + 4; rdm0[D] = up >> 21 & 15; }
        }
        h[n & 3][0] = vfm; h[n & 3][1] = vfs; h[n & 3][2] = vfc; h[n & 3][3] = cyc;
        if (end) { if (qp) c->vi[22] = qv; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; return 0; }
        if (up >> 30 & 1) end = 1;
        pc = after != ~0u ? after : pc + 8; next = br;
        continue;
    bad: vu_bad++; vu_badpc = pc; printf("VU0 no soportada pc=%x sup=%u/%u inf=%u/%u\n", pc, up & 63, up >> 6 & 31, lo >> 25, lo & 63); { u32 q; for (q = 0; q < 0x1000; q += 8) { u32 *x = (u32 *)(VMICRO + q); if (x[0] | x[1]) printf("VUM %03x %08x %08x\n", q, x[0], x[1]); } } (void)e; return 4;
    }
    return 1;
}
extern u64 tc_vu0;
int vu0fast(Ctx *, u32);
static u32 e0n[512], v0c[128];
static int vrun(Ctx *c, u32 pc) { vdat = 0; vdm = 255; e0n[pc >> 3 & 511]++; u64 t = __rdtsc(); int r = 0; static int ck = -1; static u32 cn, cb; if (ck < 0) ck = getenv("VU0CHK") ? atoi(getenv("VU0CHK")) : 0;
    if (cn < (u32)ck) { static Ctx a, b; u8 m0[16], m1[16]; u32 fs; a = *c; memcpy(m0, VDATA + 4064, 16); r = vrun_(c, pc); b = *c; memcpy(m1, VDATA + 4064, 16); memcpy(VDATA + 4064, m0, 16); *c = a; if (!vu0fast(c, pc)) { cn++;
        if (memcmp(b.vf, c->vf, sizeof b.vf) || memcmp(b.va, c->va, 16) || memcmp(b.vi, c->vi, 64) || memcmp(m1, VDATA + 4064, 16)) { if (cb++ < 8) { int i; printf("VU0 DIFIERE %x:", pc); for (i = 0; i < 32; i++) { if (memcmp(b.vf[i], c->vf[i], 16)) printf(" vf%d %x.%x.%x.%x/%x.%x.%x.%x", i, b.vf[i][0], b.vf[i][1], b.vf[i][2], b.vf[i][3], c->vf[i][0], c->vf[i][1], c->vf[i][2], c->vf[i][3]); if (b.vi[i] != c->vi[i]) printf(" vi%d %x/%x", i, b.vi[i], c->vi[i]); } puts(""); } }
        if (cn == (u32)ck || cn % 200000 == 0) printf("VU0CHK %u distintas %u\n", cn, cb); } *c = b; memcpy(VDATA + 4064, m1, 16); }
    else if (vu0fast(c, pc)) { vdat = 0; vdm = 255; r = vrun_(c, pc); } tc_vu0 += __rdtsc() - t; return r; }
/* --- VIF0 --- */
static void vif0(const u8 *p, u32 words) {
    static u32 cl = 1, wl = 1; u32 i = 0, k;
#define VW(n) (((const u32 *)p)[n])
    while (i < words) {
        u32 w = VW(i++), cmd = w >> 24 & 0x7f, num = w >> 16 & 255, im = w & 0xffff;
        if (!num) num = 256;
        v0c[cmd]++;
        if (cmd == 0x4a) {
            for (k = 0; k < num * 2 && i < words; k++, i++) { u32 v = VW(i); memcpy(VMICRO + ((im * 8 + k * 4) & 0xfff), &v, 4); }
            vif_mpg++;
        } else if (cmd >= 0x60) {
            int vn = cmd >> 2 & 3, vl = cmd & 3, e; u32 sz = vl == 3 ? 2 : 4 >> vl, tot = vl == 3 ? 2 : sz * (vn + 1);
            const u8 *q = (const u8 *)&VW(i); u32 ad = im & 0x3ff, len = (num * tot + 3) / 4;
            if (cmd & 0x10 || vl == 3 || i + len > words) { vif_bad++; i += len; continue; }
            for (k = 0; k < num; k++, q += tot) {
                u32 *o = vmem(ad + (cl > wl && wl ? k / wl * cl + k % wl : k));
                for (e = 0; e < 4; e++) {
                    const u8 *z = q + sz * (vn == 0 ? 0 : e <= vn ? e : 0);
                    o[e] = sz == 4 ? *(u32 *)z : sz == 2 ? (im & 0x4000 ? *(u16 *)z : (u32)(s32)*(s16 *)z) : (im & 0x4000 ? *z : (u32)(s32)*(s8 *)z);
                }
            }
            i += len; vif_unpack++;
        } else if (cmd == 1) { cl = im & 255; wl = im >> 8; }
        else if (cmd == 0x14 || cmd == 0x15) vrun(vctx, im * 8);
        else if (cmd == 0x20) i++;
        else if (cmd == 0x30 || cmd == 0x31) i += 4;
        else if (cmd > 7 && cmd != 0x10 && cmd != 0x11 && cmd != 0x13) vif_bad++;
    }
}
static u32 spr_bytes, spr_bad;
static u8 *dmaptr(u32 a) { return a >> 31 ? spad + (a & 0x3ff0) : vctx->mem + (a & 0x1fffff0); }
static void vif0_dma(u8 *ch) {
    u32 chcr = *(u32 *)ch, madr = *(u32 *)(ch + 16), qwc = *(u32 *)(ch + 32) & 0xffff, tadr = *(u32 *)(ch + 48), stk[2], sp = 0, n;
    if ((chcr >> 2 & 3) == 0) { vif0(dmaptr(madr), qwc * 4); return; }
    if (qwc) vif0(dmaptr(madr), qwc * 4);
    for (n = 0; n < 4096; n++) {
        u32 *t = (u32 *)dmaptr(tadr), id = t[0] >> 28 & 7, q = t[0] & 0xffff, ad = t[1], data = tadr + 16, stop = 0;
        if (chcr & 0x40) vif0((u8 *)(t + 2), 2);
        switch (id) {
        case 0: data = ad; tadr += 16; stop = 1; break;
        case 1: tadr += 16 + q * 16; break;
        case 2: tadr = ad; break;
        case 3: case 4: data = ad; tadr += 16; break;
        case 5: if (sp < 2) stk[sp++] = data + q * 16; tadr = ad; break;
        case 6: if (sp) tadr = stk[--sp]; else stop = 1; break;
        case 7: stop = 1; break;
        }
        vif0(dmaptr(data), q * 4);
        if (stop) break;
    }
}

/* DMA de memoria rapida: 0xd000 desde SPR, 0xd400 hacia SPR */
static void spr_copy(u32 ram, u32 *sadr, u32 qwc, int to) {
    u32 k;
    for (k = 0; k < qwc; k++, ram += 16, *sadr = (*sadr + 16) & 0x3ff0) {
        u32 ra = !to && (*(u32 *)(hwmem + 0x90e000) >> 2 & 3) >= 2 ? *(u32 *)(hwmem + 0x90e050) | (ram & *(u32 *)(hwmem + 0x90e040)) : ram; u8 *r = vctx->mem + (ra & 0x1fffff0), *s = spad + (*sadr & 0x3ff0);
        if (to) memcpy(s, r, 16); else memcpy(r, s, 16);
        spr_bytes += 16;
    }
}
static void spr_dma(u8 *ch, int to) {
    u32 chcr = *(u32 *)ch, *madr = (u32 *)(ch + 16), *qwc = (u32 *)(ch + 32), *tadr = (u32 *)(ch + 48), *sadr = (u32 *)(ch + 0x80), n;
    u32 mod = chcr >> 2 & 3;
    if (mod == 0) { spr_copy(*madr, sadr, *qwc & 0xffff, to); *madr += (*qwc & 0xffff) * 16; if (!to && (*(u32 *)(hwmem + 0x90e000) >> 2 & 3) >= 2) *madr = *(u32 *)(hwmem + 0x90e050) | (*madr & *(u32 *)(hwmem + 0x90e040)); *qwc = 0; return; }
    if (mod != 1 || !to) { spr_bad++; return; }
    if (*qwc & 0xffff) spr_copy(*madr, sadr, *qwc & 0xffff, 1);
    *qwc = 0;
    for (n = 0; n < 4096; n++) {
        u32 *t = (u32 *)dmaptr(*tadr), id = t[0] >> 28 & 7, q = t[0] & 0xffff, ad = t[1];
        u32 data = id == 0 || id == 3 || id == 4 ? ad : *tadr + 16;
        if (id == 5 || id == 6) { spr_bad++; return; }
        spr_copy(data, sadr, q, 1);
        *tadr = id == 2 ? ad : id == 1 ? *tadr + 16 + q * 16 : *tadr + 16;
        if (id == 0 || id == 7) return;
    }
}
