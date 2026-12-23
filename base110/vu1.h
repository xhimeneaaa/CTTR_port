/* VU1 con instrucciones predecodificadas y operaciones vectoriales. Mismo resultado que vrun1 (referencia). */
enum { U_GEN, U_NOP, U_ARI };
enum { L_GEN, L_NOP, L_LQ, L_SQ, L_LQI, L_SQI, L_MOVE, L_IADDIU, L_IADD, L_Q, L_P, L_WAITQ, L_WAITP, L_MFP, L_XTOP, L_XITOP, L_KICK, L_R, L_IMM, L_B, L_BC, L_ILW, L_FCAND, L_MTIR };
typedef struct { u8 ok, uk, lk, k, src, acc, ua, ub, ud, um, bm, D, f, ls, lt, lm, ebit, sws, swt, wr; s32 im; u32 lo, up; } Dec;
static Dec dec[2048]; static __m128i mskv[16];
static void vb_dirty(u32 a, u32 n);
static void vu1_dirty(u32 a, u32 n) { vb_dirty(a, n); for (; n; n--, a = (a + 8) & 0x3ff8) dec[a >> 3].ok = 0; }
static void decode(Dec *d, u32 pc) {
    u32 lo, up, fn, f; int s, t, m, i;
    if (!mskv[15].m128i_i32[0]) for (i = 0; i < 16; i++) mskv[i] = _mm_set_epi32(-(i & 1), -(i >> 1 & 1), -(i >> 2 & 1), -(i >> 3 & 1));
    memcpy(&lo, VC1 + pc, 4); memcpy(&up, VC1 + pc + 4, 4); memset(d, 0, sizeof *d); d->ok = 1; d->lo = lo; d->up = up; d->ebit = up >> 30 & 1;
    fn = up & 63; d->ua = up >> 11 & 31; d->ub = up >> 16 & 31; d->um = up >> 21 & 15; d->ud = up >> 6 & 31;
    d->bm = fn < 28 || (fn >= 60 && ((up >> 6 & 31) < 4 || (up >> 6 & 31) == 6)) ? 8 >> (up & 3) : d->um; d->D = vudest(up);
    f = fn; if (fn >= 60) { f = (up >> 4 & 0x7c) | (up & 3); d->acc = 1; }
    if (d->acc && f == 47) d->uk = U_NOP;
    else if (!(d->acc && f >= 16 && f < 24) && !(d->acc && (f == 29 || f == 31)) && f != 46 && f < 48) {
        int k = -1, src = 0, bad = 0;
        if (f < 28) { k = f >> 2; src = 1; if (d->acc && (k == 4 || k == 5)) bad = 1; }
        else if (f < 40) { static const signed char K[12] = {6, 4, 6, 5, 0, 2, 0, 2, 1, 3, 1, 3}, Q[12] = {2, 3, 3, 3, 2, 2, 3, 3, 2, 2, 3, 3}; k = K[f - 28]; src = Q[f - 28]; if (d->acc && (f == 29 || f == 31)) bad = 1; }
        else { static const signed char K[8] = {0, 2, 6, 4, 1, 3, -1, 5}; k = K[f - 40]; if (d->acc && (f == 43 || f == 47)) bad = 1; }
        if (k >= 0 && !bad) { d->uk = U_ARI; d->k = k; d->src = src; d->f = f & 3; }
    }
    if (up >> 31) { d->lk = L_IMM; return; }
    s = d->ls = lo >> 11 & 31; t = d->lt = lo >> 16 & 31; m = d->lm = lo >> 21 & 15; d->im = (s32)(lo << 21) >> 21;
    f = lo >> 25 == 0x40 && (lo & 63) >= 60 ? (lo >> 4 & 0x7c) | (lo & 3) : 0;
    d->src |= 0; d->wr = lo >> 25 == 0 || f == 48 || f == 49 || f == 52 || f == 54 || f == 61;
    if (lo >> 25 == 1 || f == 48 || f == 53 || f == 55) d->sws = m; else if (f == 49 || f >= 0x70) d->sws = 15; else if (f == 56 || f == 58 || f == 60) d->sws = 8 >> (m & 3);
    if (f == 56 || f == 57 || f == 58) d->swt = 8 >> (m >> 2);
    if (lo >> 25 == 0) d->lk = L_LQ; else if (lo >> 25 == 1) d->lk = L_SQ; else if (lo >> 25 == 8) { d->lk = L_IADDIU; d->im = (lo & 0x7ff) | (lo >> 10 & 0x7800); }
    else if (lo >> 25 == 0x40 && (lo & 63) == 48) d->lk = L_IADD;
    else if (lo >> 25 == 0x20) d->lk = L_B;
    else if (lo >> 25 >= 0x28 && lo >> 25 <= 0x2f && lo >> 25 != 0x2a && lo >> 25 != 0x2b) d->lk = L_BC;
    else if (lo >> 25 == 4) d->lk = L_ILW; else if (lo >> 25 == 0x12) d->lk = L_FCAND; else if (f == 60) d->lk = L_MTIR;
    else if (f == 48) d->lk = t ? L_MOVE : L_NOP; else if (f == 52) d->lk = L_LQI; else if (f == 53) d->lk = L_SQI;
    else if (f >= 56 && f <= 58) d->lk = L_Q; else if (f == 59) d->lk = L_WAITQ; else if (f == 0x7b) d->lk = L_WAITP; else if (f >= 0x70 && f <= 0x7e) d->lk = L_P;
    else if (f == 0x64) d->lk = L_MFP; else if (f == 0x68) d->lk = L_XTOP; else if (f == 0x69) d->lk = L_XITOP; else if (f == 0x6c) d->lk = L_KICK; else if (f >= 0x40 && f <= 0x43) d->lk = L_R;
    d->f = (u8)(d->uk == U_ARI ? d->f : 0); d->src |= (u8)0; d->im = d->im;
}
static __forceinline __m128 vcl(__m128i v) {                  /* exponente 255 -> maximo finito */
    __m128i e = _mm_set1_epi32(0x7f800000), q = _mm_cmpeq_epi32(_mm_and_si128(v, e), e);
    return _mm_castsi128_ps(_mm_or_si128(_mm_andnot_si128(q, v), _mm_and_si128(q, _mm_or_si128(_mm_and_si128(v, _mm_set1_epi32(0x80000000)), _mm_set1_epi32(0x7f7fffff)))));
}
#define CLR(x) vcl(_mm_castps_si128(x))
static const u8 rv4[16] = {0, 8, 4, 12, 2, 10, 6, 14, 1, 9, 5, 13, 3, 11, 7, 15};
static __forceinline void uari(Ctx *c, const Dec *d) {
    __m128i ra = _mm_loadu_si128((__m128i *)c->vf[d->ua]), rb = d->src == 0 ? _mm_loadu_si128((__m128i *)c->vf[d->ub]) : _mm_set1_epi32(d->src == 1 ? c->vf[d->ub][d->f] : d->src == 2 ? c->vi[22] : c->vi[21]), ro, mk = mskv[d->um], *dst;
    __m128 a = vcl(ra), b = vcl(rb), o;
    switch (d->k) {
    case 0: o = CLR(_mm_add_ps(a, b)); break; case 1: o = CLR(_mm_sub_ps(a, b)); break;
    case 2: o = CLR(_mm_add_ps(vcl(_mm_loadu_si128((__m128i *)c->va)), CLR(_mm_mul_ps(a, b)))); break;
    case 3: o = CLR(_mm_sub_ps(vcl(_mm_loadu_si128((__m128i *)c->va)), CLR(_mm_mul_ps(a, b)))); break;
    case 4: { __m128 q = _mm_cmpge_ps(a, b); o = _mm_or_ps(_mm_and_ps(q, _mm_castsi128_ps(ra)), _mm_andnot_ps(q, _mm_castsi128_ps(rb))); break; }
    case 5: { __m128 q = _mm_cmple_ps(a, b); o = _mm_or_ps(_mm_and_ps(q, _mm_castsi128_ps(ra)), _mm_andnot_ps(q, _mm_castsi128_ps(rb))); break; }
    default: o = CLR(_mm_mul_ps(a, b));
    }
    ro = _mm_castps_si128(o);
    if (d->k != 4 && d->k != 5) {
        u32 z = rv4[_mm_movemask_ps(_mm_castsi128_ps(_mm_cmpeq_epi32(_mm_and_si128(ro, _mm_set1_epi32(0x7f800000)), _mm_setzero_si128())))] & d->um, g = rv4[_mm_movemask_ps(o)] & d->um, n = (z ? 1 : 0) | (g ? 2 : 0);
        vfm = z | g << 4; vfs = (vfs & 0xfc0) | n | n << 6;
    }
    if (d->acc) dst = (__m128i *)c->va; else { if (!d->ud) return; dst = (__m128i *)c->vf[d->ud]; }
    _mm_storeu_si128(dst, _mm_or_si128(_mm_and_si128(mk, ro), _mm_andnot_si128(mk, _mm_loadu_si128(dst))));
}
static __forceinline void vstm(void *p, __m128i v, int m) { __m128i k = mskv[m]; _mm_storeu_si128(p, _mm_or_si128(_mm_and_si128(k, v), _mm_andnot_si128(k, _mm_loadu_si128(p)))); }
#define VQ(a) ((__m128i *)(VD1 + ((a) & 1023) * 16))
static void vrun1f(u32 pc) {
    Ctx *c = &V; u32 n, next = ~0u, h[4][4], cyc = 0, qat = 0, qv = 0, pat = 0, pv = 0, mx = _mm_getcsr(); int end = 0, qp = 0, pp = 0, k;
    _mm_setcsr(mx | 0x8040);
    v1_runs++; memset(rdy, 0, sizeof rdy); memset(rdm, 0, sizeof rdm);
    c->vf[0][0] = c->vf[0][1] = c->vf[0][2] = 0; c->vf[0][3] = 0x3f800000; c->vi[0] = 0;
    vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18]; vdat = VD1; vdm = 1023;
    for (k = 0; k < 4; k++) { h[k][0] = vfm; h[k][1] = vfs; h[k][2] = vfc; h[k][3] = 0; }
    for (n = 0; n < 2000000; n++) {
        u32 br = ~0u, after = next, st; Dec *d; int D; __m128i ol, nw;
        pc &= 0x3ff8; d = &dec[pc >> 3]; if (!d->ok) decode(d, pc);
        cyc++; st = cyc;
        if ((rdm[d->ua] & d->um) && rdy[d->ua] > st) st = rdy[d->ua];
        if ((rdm[d->ub] & d->bm) && rdy[d->ub] > st) st = rdy[d->ub];
        if (d->sws && (d->sws == 15 || (rdm[d->ls] & d->sws)) && rdy[d->ls] > st) st = rdy[d->ls];
        if (d->swt && (rdm[d->lt] & d->swt) && rdy[d->lt] > st) st = rdy[d->lt];
        cyc = st;
        if (qp) { if (cyc < qat && (d->lk == L_Q || d->lk == L_WAITQ)) cyc = qat; if (cyc >= qat) { c->vi[22] = qv; qp = 0; } }
        if (pp) { if (cyc < pat && (d->lk == L_P || d->lk == L_WAITP)) cyc = pat; if (cyc >= pat) { c->vi[23] = pv; pp = 0; } }
        if (d->lk == L_GEN || d->lk == L_FCAND) { u32 *e = h[n & 3]; int j; for (j = 1; j < 4; j++) if (h[(n - j) & 3][3] + 4 <= cyc) { e = h[(n - j) & 3]; break; } vrm = e[0]; vrs = e[1]; vrc = e[2]; }
        D = d->D;
        if (d->lk == L_IMM || d->lk == L_NOP) {
            if (d->uk == U_ARI) uari(c, d); else if (d->uk == U_GEN && vupper(c, d->up)) goto bad;
            if (d->lk == L_IMM) c->vi[21] = d->lo;
        } else {
            u32 a = c->vi[d->ls & 15], b = c->vi[d->lt & 15];
            if (D) ol = _mm_loadu_si128((__m128i *)c->vf[D]);
            if (d->uk == U_ARI) uari(c, d); else if (d->uk == U_GEN && vupper(c, d->up)) goto bad;
            if (D) { nw = _mm_loadu_si128((__m128i *)c->vf[D]); _mm_storeu_si128((__m128i *)c->vf[D], ol); }
            switch (d->lk) {
            case L_LQ: if (d->lt) vstm(c->vf[d->lt], _mm_loadu_si128(VQ(a + d->im)), d->lm); break;
            case L_SQ: vstm(VQ(b + d->im), _mm_loadu_si128((__m128i *)c->vf[d->ls]), d->lm); break;
            case L_LQI: if (d->lt) vstm(c->vf[d->lt], _mm_loadu_si128(VQ(a)), d->lm); viset(c, d->ls, a + 1); break;
            case L_SQI: vstm(VQ(b), _mm_loadu_si128((__m128i *)c->vf[d->ls]), d->lm); viset(c, d->lt, b + 1); break;
            case L_MOVE: vstm(c->vf[d->lt], _mm_loadu_si128((__m128i *)c->vf[d->ls]), d->lm); break;
            case L_IADDIU: viset(c, d->lt, a + d->im); break;
            case L_IADD: viset(c, d->lo >> 6 & 31, a + b); break;
            case L_B: br = pc + 8 + d->im * 8; break;
            case L_BC: { int tk; switch (d->lo >> 25) { case 0x28: tk = a == b; break; case 0x29: tk = a != b; break; case 0x2c: tk = (s16)a < 0; break; case 0x2d: tk = (s16)a > 0; break; case 0x2e: tk = (s16)a <= 0; break; default: tk = (s16)a >= 0; } if (tk) br = pc + 8 + d->im * 8; break; }
            case L_ILW: { u32 i; for (i = 0; i < 4; i++) if (d->lm & (8 >> i)) viset(c, d->lt, ((u32 *)VQ(a + d->im))[i]); break; }
            case L_FCAND: viset(c, 1, (vrc & d->lo & 0xffffff) != 0); break;
            case L_MTIR: viset(c, d->lt, c->vf[d->ls][d->lm & 3]); break;
            case L_Q: { u32 o = c->vi[22]; vlower(c, d->lo); qv = c->vi[22]; c->vi[22] = o; qp = 1; qat = cyc + (((d->lo >> 4 & 0x7c) | (d->lo & 3)) == 58 ? 13 : 7); break; }
            case L_WAITQ: case L_WAITP: break;
            case L_P: { static const u8 L[16] = {11,18,18,24,54,54,12,0,12,18,12,0,29,54,44,0}; int f = (d->lo >> 4 & 0x7c) | (d->lo & 3); pv = ui(efu(f, c, d->ls, d->lm & 3)); pp = 1; pat = cyc + L[f & 15]; break; }
            case L_MFP: { u32 o[4]; o[0] = o[1] = o[2] = o[3] = c->vi[23]; vput(c, d->lt, d->lm, o); break; }
            case L_XTOP: viset(c, d->lt, top); break; case L_XITOP: viset(c, d->lt, itop); break;
            case L_KICK: xgkick(a); break;
            case L_R: { int f = (d->lo >> 4 & 0x7c) | (d->lo & 3), s = d->ls, t = d->lt, m = d->lm; u32 r = c->vi[20] & 0x7fffff;
                if (f == 0x42) r = c->vf[s][m & 3] & 0x7fffff; else if (f == 0x43) r ^= c->vf[s][m & 3] & 0x7fffff;
                else { u32 o[4]; if (f == 0x40) r = (r << 1 | ((r >> 4 ^ r >> 22) & 1)) & 0x7fffff; o[0] = o[1] = o[2] = o[3] = r | 0x3f800000; vput(c, t, m, o); }
                c->vi[20] = r; break; }
            default: if (vmicro_lower(c, d->lo, pc, &br)) goto bad;
            }
            if (D) _mm_storeu_si128((__m128i *)c->vf[D], nw);
            if (d->wr) { rdy[d->lt] = cyc + 4; rdm[d->lt] = d->lm; }
        }
        if (D) { rdy[D] = cyc + 4; rdm[D] = d->um; }
        h[n & 3][0] = vfm; h[n & 3][1] = vfs; h[n & 3][2] = vfc; h[n & 3][3] = cyc;
        pc = after != ~0u ? after : pc + 8; next = br;
        if (end) goto out;
        if (d->ebit) end = 1;
        continue;
    bad: if (v1_bad++ < 10) printf("VU1 no soportada pc=%x sup=%08x inf=%08x\n", pc, d->up, d->lo); goto out;
    }
    v1_big++;
out: v1_steps += n; v1pc = pc & 0x3ff8; if (qp) c->vi[22] = qv; if (pp) c->vi[23] = pv; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; _mm_setcsr(mx);
}
/* VU1 traducido a C por bloques (vublk.h, generado a partir de los programas vistos). Lo no traducido usa vrun1b, que ejecuta un bloque interpretado. */
static u32 vs_h[4][4], vs_cyc, vs_qat, vs_qv, vs_pat, vs_pv, vs_miss, vs_hit; static int vs_qp, vs_pp;
static u32 vrun1b(u32 pc) {
    Ctx *c = &V; u32 n, next = ~0u, (*h)[4] = vs_h, cyc = vs_cyc, qat = vs_qat, qv = vs_qv, pat = vs_pat, pv = vs_pv; int end = 0, qp = vs_qp, pp = vs_pp, k, isbr = 0;
    for (n = 0; n < 2000000; n++) {
        u32 br = ~0u, after = next, st; Dec *d; int D; __m128i ol, nw;
        pc &= 0x3ff8; d = &dec[pc >> 3]; if (!d->ok) decode(d, pc);
        cyc++; st = cyc;
        if ((rdm[d->ua] & d->um) && rdy[d->ua] > st) st = rdy[d->ua];
        if ((rdm[d->ub] & d->bm) && rdy[d->ub] > st) st = rdy[d->ub];
        if (d->sws && (d->sws == 15 || (rdm[d->ls] & d->sws)) && rdy[d->ls] > st) st = rdy[d->ls];
        if (d->swt && (rdm[d->lt] & d->swt) && rdy[d->lt] > st) st = rdy[d->lt];
        cyc = st;
        if (qp) { if (cyc < qat && (d->lk == L_Q || d->lk == L_WAITQ)) cyc = qat; if (cyc >= qat) { c->vi[22] = qv; qp = 0; } }
        if (pp) { if (cyc < pat && (d->lk == L_P || d->lk == L_WAITP)) cyc = pat; if (cyc >= pat) { c->vi[23] = pv; pp = 0; } }
        if (d->lk == L_GEN || d->lk == L_FCAND) { u32 *e = h[n & 3]; int j; for (j = 1; j < 4; j++) if (h[(n - j) & 3][3] + 4 <= cyc) { e = h[(n - j) & 3]; break; } vrm = e[0]; vrs = e[1]; vrc = e[2]; }
        D = d->D;
        if (d->lk == L_IMM || d->lk == L_NOP) {
            if (d->uk == U_ARI) uari(c, d); else if (d->uk == U_GEN && vupper(c, d->up)) goto bad;
            if (d->lk == L_IMM) c->vi[21] = d->lo;
        } else {
            u32 a = c->vi[d->ls & 15], b = c->vi[d->lt & 15];
            if (D) ol = _mm_loadu_si128((__m128i *)c->vf[D]);
            if (d->uk == U_ARI) uari(c, d); else if (d->uk == U_GEN && vupper(c, d->up)) goto bad;
            if (D) { nw = _mm_loadu_si128((__m128i *)c->vf[D]); _mm_storeu_si128((__m128i *)c->vf[D], ol); }
            switch (d->lk) {
            case L_LQ: if (d->lt) vstm(c->vf[d->lt], _mm_loadu_si128(VQ(a + d->im)), d->lm); break;
            case L_SQ: vstm(VQ(b + d->im), _mm_loadu_si128((__m128i *)c->vf[d->ls]), d->lm); break;
            case L_LQI: if (d->lt) vstm(c->vf[d->lt], _mm_loadu_si128(VQ(a)), d->lm); viset(c, d->ls, a + 1); break;
            case L_SQI: vstm(VQ(b), _mm_loadu_si128((__m128i *)c->vf[d->ls]), d->lm); viset(c, d->lt, b + 1); break;
            case L_MOVE: vstm(c->vf[d->lt], _mm_loadu_si128((__m128i *)c->vf[d->ls]), d->lm); break;
            case L_IADDIU: viset(c, d->lt, a + d->im); break;
            case L_IADD: viset(c, d->lo >> 6 & 31, a + b); break;
            case L_B: br = pc + 8 + d->im * 8; break;
            case L_BC: { int tk; switch (d->lo >> 25) { case 0x28: tk = a == b; break; case 0x29: tk = a != b; break; case 0x2c: tk = (s16)a < 0; break; case 0x2d: tk = (s16)a > 0; break; case 0x2e: tk = (s16)a <= 0; break; default: tk = (s16)a >= 0; } if (tk) br = pc + 8 + d->im * 8; break; }
            case L_ILW: { u32 i; for (i = 0; i < 4; i++) if (d->lm & (8 >> i)) viset(c, d->lt, ((u32 *)VQ(a + d->im))[i]); break; }
            case L_FCAND: viset(c, 1, (vrc & d->lo & 0xffffff) != 0); break;
            case L_MTIR: viset(c, d->lt, c->vf[d->ls][d->lm & 3]); break;
            case L_Q: { u32 o = c->vi[22]; vlower(c, d->lo); qv = c->vi[22]; c->vi[22] = o; qp = 1; qat = cyc + (((d->lo >> 4 & 0x7c) | (d->lo & 3)) == 58 ? 13 : 7); break; }
            case L_WAITQ: case L_WAITP: break;
            case L_P: { static const u8 L[16] = {11,18,18,24,54,54,12,0,12,18,12,0,29,54,44,0}; int f = (d->lo >> 4 & 0x7c) | (d->lo & 3); pv = ui(efu(f, c, d->ls, d->lm & 3)); pp = 1; pat = cyc + L[f & 15]; break; }
            case L_MFP: { u32 o[4]; o[0] = o[1] = o[2] = o[3] = c->vi[23]; vput(c, d->lt, d->lm, o); break; }
            case L_XTOP: viset(c, d->lt, top); break; case L_XITOP: viset(c, d->lt, itop); break;
            case L_KICK: xgkick(a); break;
            case L_R: { int f = (d->lo >> 4 & 0x7c) | (d->lo & 3), s = d->ls, t = d->lt, m = d->lm; u32 r = c->vi[20] & 0x7fffff;
                if (f == 0x42) r = c->vf[s][m & 3] & 0x7fffff; else if (f == 0x43) r ^= c->vf[s][m & 3] & 0x7fffff;
                else { u32 o[4]; if (f == 0x40) r = (r << 1 | ((r >> 4 ^ r >> 22) & 1)) & 0x7fffff; o[0] = o[1] = o[2] = o[3] = r | 0x3f800000; vput(c, t, m, o); }
                c->vi[20] = r; break; }
            default: if (vmicro_lower(c, d->lo, pc, &br)) goto bad;
            }
            if (D) _mm_storeu_si128((__m128i *)c->vf[D], nw);
            if (d->wr) { rdy[d->lt] = cyc + 4; rdm[d->lt] = d->lm; }
        }
        if (D) { rdy[D] = cyc + 4; rdm[D] = d->um; }
        h[n & 3][0] = vfm; h[n & 3][1] = vfs; h[n & 3][2] = vfc; h[n & 3][3] = cyc;
        { int wasbr = isbr; u32 o = d->up >> 31 ? 0 : d->lo >> 25; isbr = o >= 0x20 && o < 0x30; pc = after != ~0u ? after : pc + 8; next = br;
        if (end) { n++; goto out; } if ((wasbr || n >= 63) && !isbr && !d->ebit) { n++; goto out; } }
        if (d->ebit) end = 1;
        continue;
    bad: end = 1; if (v1_bad++ < 10) printf("VU1 no soportada pc=%x sup=%08x inf=%08x\n", pc, d->up, d->lo); goto out;
    }
out: { u32 t[4][4]; memcpy(t, h, sizeof t); for (k = 0; k < 4; k++) memcpy(vs_h[k], t[(n + k) & 3], 16); }
    v1_steps += n; vs_cyc = cyc; vs_qat = qat; vs_qv = qv; vs_pat = pat; vs_pv = pv; vs_qp = qp; vs_pp = pp; return (pc & 0x3ff8) | (end ? 0x10000 : 0);
}

#define KP _mm_set1_epi32(0x7f7fffff)
#define KN _mm_set1_epi32((int)0xff7fffff)
static __forceinline __m128 vk_(__m128i v) { return _mm_castsi128_ps(_mm_min_epu32(_mm_min_epi32(v, KP), KN)); }
static __forceinline __m128i vk(__m128 v) { return _mm_min_epu32(_mm_min_epi32(_mm_castps_si128(v), KP), KN); }
static __forceinline u32 vb_mac(__m128i r, u32 m) { u32 z = rv4[_mm_movemask_ps(_mm_castsi128_ps(_mm_cmpeq_epi32(_mm_and_si128(r, _mm_set1_epi32(0x7f800000)), _mm_setzero_si128())))] & m, g = rv4[_mm_movemask_ps(_mm_castsi128_ps(r))] & m; return z | g << 4; }
static __forceinline u32 vb_clip(u32 c, __m128i s, __m128i t) {
    __m128 a = vk_(s), l = _mm_and_ps(vk_(_mm_shuffle_epi32(t, 0xff)), _mm_castsi128_ps(_mm_set1_epi32(0x7fffffff))); u32 p = (u32)_mm_movemask_ps(_mm_cmpgt_ps(a, l)), q = (u32)_mm_movemask_ps(_mm_cmplt_ps(a, _mm_xor_ps(l, _mm_set1_ps(-0.0f))));
    return (c << 6 | (p & 1) | (p & 2) << 1 | (p & 4) << 2 | (q & 1) << 1 | (q & 2) << 2 | (q & 4) << 3) & 0xffffff;
}
static __forceinline __m128i vb_ftoi(__m128i s, float q) { __m128 p = _mm_castsi128_ps(vk(_mm_mul_ps(vk_(s), _mm_set1_ps(q)))); return _mm_xor_si128(_mm_cvttps_epi32(p), _mm_castps_si128(_mm_cmpge_ps(p, _mm_set1_ps(2147483648.0f)))); }
#define SEL(a, b, m) _mm_castps_si128(_mm_blend_ps(_mm_castsi128_ps(a), _mm_castsi128_ps(b), m))
#define MX(a, b) (vtm1 = _mm_castps_si128(_mm_cmpge_ps(vk_(a), vk_(b))), _mm_or_si128(_mm_and_si128(vtm1, a), _mm_andnot_si128(vtm1, b)))
#define MN(a, b) (vtm1 = _mm_castps_si128(_mm_cmple_ps(vk_(a), vk_(b))), _mm_or_si128(_mm_and_si128(vtm1, a), _mm_andnot_si128(vtm1, b)))
#define VM(a) ((u32 *)(VD1 + ((a) & 1023) * 16))
#define X32_(v, k) ((u32)_mm_extract_epi32(v, k))
#define CODE(p) (*(u32 *)(VC1 + (p)))
typedef u32 (*VBF)(void);
typedef struct { u16 pc, n; VBF f; const u32 *w; } VBE;
#include "vublk.h"
static VBF vcache[2048]; static u16 vfirst[2049]; static u8 vmiss_[2048]; static FILE *vblkf; static u64 vblks[8192]; static u32 vblkn;
/* guarda una vez cada bloque sin traducir, para incorporarlo despues */
static void vb_log(u32 pc) {
    static int on = -1; u32 n, k, w[132]; u64 h = pc + 1; int br = 0; if (on < 0) on = getenv("VUBLK") != 0; if (!on || vblkn >= 8192) return;
    for (n = 0; n < 64; n++) { u32 p = (pc + n * 8) & 0x3ff8, o, u; memcpy(&w[2 + n * 2], VC1 + p, 8); u = w[3 + n * 2]; if (u >> 31) w[2 + n * 2] = 0; if (br) { n++; break; } o = u >> 31 ? 0 : w[2 + n * 2] >> 25; if ((o >= 0x20 && o < 0x30) || u >> 30 & 1) br = 1; }
    w[0] = pc; w[1] = n; for (k = 2; k < 2 + n * 2; k++) h = (h ^ w[k]) * 1099511628211ull, h ^= h >> 31;
    for (k = 0; k < vblkn; k++) if (vblks[k] == h) return;
    vblks[vblkn++] = h; if (!vblkf) vblkf = fopen(getenv("VUBLK"), "ab"); fwrite(w, 4, 2 + n * 2, vblkf); fflush(vblkf);
}
static VBF vb_find(u32 pc) {
    static int ini; u32 p = pc >> 3, i, k; if (!ini) { ini = 1; for (i = k = 0; i <= 2048; i++) { while (k < VBN && vblkt[k].pc < i * 8) k++; vfirst[i] = (u16)k; } }
    for (i = vfirst[p]; i < VBN && vblkt[i].pc == pc; i++) { const VBE *e = &vblkt[i]; const u32 *w = e->w, *m = (u32 *)(VC1 + pc); if (pc + e->n * 8 > 0x4000) continue; for (k = 0; k < e->n; k++) if (w[k * 2 + 1] != m[k * 2 + 1] || (!(w[k * 2 + 1] >> 31) && w[k * 2] != m[k * 2])) break; if (k == e->n) return e->f; }
    vb_log(pc); return 0;
}
static void vb_dirty(u32 a, u32 n) { u32 s = a >> 3, e = s + n, i; s = s > 64 ? s - 64 : 0; if (e > 2048) { s = 0; e = 2048; } for (i = s; i < e; i++) { vcache[i] = 0; vmiss_[i] = 0; } }
static void vrun1v(u32 pc) {
    Ctx *c = &V; u32 mx = _mm_getcsr(), k, r; _mm_setcsr(mx | 0x8040);
    v1_runs++; memset(rdy, 0, sizeof rdy); memset(rdm, 0, sizeof rdm);
    c->vf[0][0] = c->vf[0][1] = c->vf[0][2] = 0; c->vf[0][3] = 0x3f800000; c->vi[0] = 0;
    vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18]; vdat = VD1; vdm = 1023;
    for (k = 0; k < 4; k++) { vs_h[k][0] = vfm; vs_h[k][1] = vfs; vs_h[k][2] = vfc; vs_h[k][3] = 0; }
    vs_cyc = vs_qat = vs_pat = 0; vs_qp = vs_pp = 0;
    for (pc &= 0x3ff8, k = 0; k < 200000; k++) {
        VBF f = vcache[pc >> 3];
        if (!f && !vmiss_[pc >> 3]) { f = vcache[pc >> 3] = vb_find(pc); if (!f) vmiss_[pc >> 3] = 1; }
        if (f) { vs_hit++; r = f(); } else { vs_miss++; r = vrun1b(pc); }
        pc = r & 0x3ff8; if (r & 0x10000) break;
    }
    v1pc = pc; if (vs_qp) c->vi[22] = vs_qv; if (vs_pp) c->vi[23] = vs_pv; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; _mm_setcsr(mx);
}
/* VUCHK: ejecuta ambas versiones con la misma entrada y compara registros, memoria y envios */
static u32 chk_bad;
static void vrun1c(u32 pc) {
    static Ctx s0, s1; static u8 m0[0x4000], m1[0x4000]; u32 h0, p1; if (chk_n >= (u32)atoi(getenv("VUCHK")) ) { vrun1v(pc); return; }
    chk_n++; s0 = V; memcpy(m0, VD1, 0x4000); kick_mute = 1; kick_h = 0; vrun1(pc); h0 = kick_h; s1 = V; p1 = v1pc; memcpy(m1, VD1, 0x4000);
    V = s0; memcpy(VD1, m0, 0x4000); kick_mute = 0; kick_h = 0; V.vi[16] = 0; vrun1v(pc); V.vi[16] = s1.vi[16];
    if (memcmp(V.vf, s1.vf, sizeof V.vf) || memcmp(V.vi, s1.vi, sizeof V.vi) || memcmp(V.va, s1.va, sizeof V.va) || memcmp(VD1, m1, 0x4000) || h0 != kick_h || p1 != v1pc) {
        int i; if (chk_bad++ < 6) { printf("VU1 DIFIERE pc=%x kicks=%d pc2=%d mem=%d:", pc, h0 != kick_h, p1 != v1pc, memcmp(VD1, m1, 0x4000) != 0); for (i = 0; i < 32; i++) if (memcmp(V.vf[i], s1.vf[i], 16) || V.vi[i] != s1.vi[i]) printf(" r%d %08x.%08x.%08x.%08x/%08x.%08x.%08x.%08x vi %x/%x", i, V.vf[i][0], V.vf[i][1], V.vf[i][2], V.vf[i][3], s1.vf[i][0], s1.vf[i][1], s1.vf[i][2], s1.vf[i][3], V.vi[i], s1.vi[i]); puts(""); }
    }
}

/* VUFUZZ=N: cada bloque traducido contra el interprete, con N estados al azar */
static u32 fz = 12345; static u32 fzr(void) { fz ^= fz << 13; fz ^= fz >> 17; fz ^= fz << 5; return fz; }
static u32 fzf(void) { u32 k = fzr() % 16; if (k == 0) return fzr(); if (k == 1) return fzr() & 0x80000000u; if (k == 2) return fzr() % 1024; return (fzr() & 0x807fffffu) | ((115 + fzr() % 26) << 23); }
static void vfuzz(int N) {
    static Ctx s0, s1; static u8 m0[0x4000], m1[0x4000], cod[0x4000]; u32 e, t, i, badn = 0, okn = 0, mx = _mm_getcsr(); static u32 r1[33]; memcpy(cod, VC1, 0x4000); _mm_setcsr(mx | 0x8040); kick_mute = 1; vdat = VD1; vdm = 1023;
    for (e = 0; e < VBN; e++) { const VBE *q = &vblkt[e]; u32 df = 0, ra, rb, why = 0, c1, hh[4][4], k1; if (q->pc + q->n * 8 > 0x4000) continue;
        memcpy(VC1 + q->pc, q->w, q->n * 8); vu1_dirty(q->pc, q->n);
        for (t = 0; t < (u32)N; t++) {
            for (i = 0; i < 0x1000; i++) ((u32 *)m0)[i] = fzf();
            memset(&s0, 0, sizeof s0); for (i = 4; i < 128; i++) ((u32 *)s0.vf)[i] = fzf(); for (i = 0; i < 4; i++) s0.va[i] = fzf(); for (i = 1; i < 16; i++) s0.vi[i] = fzr() % 3 ? fzr() % 1024 : fzr() & 0xffff; s0.vi[20] = fzr() & 0x7fffff; s0.vi[21] = fzf(); s0.vi[22] = fzf(); s0.vi[23] = fzf(); s0.vf[0][3] = 0x3f800000; s0.vf[0][0] = s0.vf[0][1] = s0.vf[0][2] = 0;
            for (k1 = 0; k1 < 2; k1++) {
                V = s0; memcpy(VD1, m0, 0x4000); memset(rdy, 0, sizeof rdy); memset(rdm, 0, sizeof rdm); vfm = 0x55 + t; vfs = t * 7 & 0xfff; vfc = t * 0x1357 & 0xffffff; kick_h = 0;
                for (i = 0; i < 4; i++) { vs_h[i][0] = vfm; vs_h[i][1] = vfs; vs_h[i][2] = vfc; vs_h[i][3] = 0; } vs_cyc = vs_qat = vs_pat = 0; vs_qp = vs_pp = 0; top = t & 1023; itop = t * 3 & 1023;
                if (!k1) { ra = vrun1b(q->pc); s1 = V; memcpy(m1, VD1, 0x4000); c1 = vs_cyc; memcpy(hh, vs_h, sizeof hh); r1[0] = vfm; r1[1] = vfs; r1[2] = vfc; r1[3] = kick_h; r1[4] = vs_qp ? vs_qv : 0; r1[5] = vs_pp ? vs_pv : 0; }
                else { rb = q->f(); why = (ra != rb) | (memcmp(V.vf, s1.vf, sizeof V.vf) != 0) << 1 | (memcmp(V.vi, s1.vi, sizeof V.vi) != 0) << 2 | (memcmp(V.va, s1.va, 16) != 0) << 3 | (memcmp(VD1, m1, 0x4000) != 0) << 4 | (vs_cyc != c1) << 5 | (kick_h != r1[3]) << 6 | ((vs_qp ? vs_qv : 0) != r1[4]) << 7 | ((vs_pp ? vs_pv : 0) != r1[5]) << 8 | (vs_h[3][0] != hh[3][0]) << 9 | (vs_h[3][2] != hh[3][2]) << 10; }
            }
            if (why) { if (!df++) { printf("FUZZ bloque %u pc=%x n=%u caso=%u motivo=%x ra=%x rb=%x", e, q->pc, q->n, t, why, ra, rb); for (i = 0; i < 32; i++) { if (memcmp(V.vf[i], s1.vf[i], 16)) printf(" vf%u %08x.%08x.%08x.%08x/%08x.%08x.%08x.%08x", i, V.vf[i][0], V.vf[i][1], V.vf[i][2], V.vf[i][3], s1.vf[i][0], s1.vf[i][1], s1.vf[i][2], s1.vf[i][3]); if (V.vi[i] != s1.vi[i]) printf(" vi%u %x/%x", i, V.vi[i], s1.vi[i]); } puts(""); } }
        }
        if (df) badn++; else okn++;
    }
    printf("FUZZ bloques iguales=%u distintos=%u casos=%d\n", okn, badn, N); memcpy(VC1, cod, 0x4000); vu1_dirty(0, 2048); kick_mute = 0; memset(&V, 0, sizeof V); _mm_setcsr(mx); exit(0);
}

/* VU0 traducido: programas 260, 350, 448 y 510 (los que usa el juego). Devuelve 0 si lo ejecuta */
/* el VU0 traducido usa su propio estado: corre en el hilo principal mientras el VU1 va en el suyo */
static Ctx V0_; static u32 vs0_h[4][4], vs0_cyc, vs0_qat, vs0_qv, vs0_pat, vs0_pv, rdy0_[33], itop0_, top0_, v0_steps_; static int vs0_qp, vs0_pp; static u8 rdm0_[33]; static __declspec(align(16)) u8 vd0_[0x4000];
#define V V0_
#define vs_h vs0_h
#define vs_cyc vs0_cyc
#define vs_qat vs0_qat
#define vs_qv vs0_qv
#define vs_pat vs0_pat
#define vs_pv vs0_pv
#define vs_qp vs0_qp
#define vs_pp vs0_pp
#define rdy rdy0_
#define rdm rdm0_
#define itop itop0_
#define top top0_
#define v1_steps v0_steps_
#undef VD1
#define VD1 vd0_
#define CODE0(p) (*(u32 *)(hwmem + (p)))
#include "vublk0.h"
int vu0fast(Ctx *c, u32 pc) {
    u32 e510 = pc == 0x510;
    static VBF z[512]; static Ctx sv; u32 mx, k, i, r, w254[4]; 
    if (pc != 0x260 && pc != 0x350 && pc != 0x448 && pc != 0x510) return 1;
    if (!z[pc >> 3]) {
        for (i = 0; i < VB0N; i++) { const VBE *e = &vblk0[i]; for (k = 0; k < e->n; k++) if (e->w[k * 2 + 1] != *(u32 *)(hwmem + e->pc + k * 8 + 4) || (!(e->w[k * 2 + 1] >> 31) && e->w[k * 2] != *(u32 *)(hwmem + e->pc + k * 8))) break; if (k == e->n) z[e->pc >> 3] = e->f; }
        if (!z[pc >> 3]) return 1;
    }
    memcpy(sv.vf, V.vf, sizeof V.vf); memcpy(sv.vi, V.vi, sizeof V.vi); memcpy(sv.va, V.va, sizeof V.va); memcpy(w254, VD1 + 254 * 16, 16);
    memcpy(V.vf, c->vf, sizeof V.vf); memcpy(V.vi, c->vi, sizeof V.vi); memcpy(V.va, c->va, sizeof V.va); V.vf[0][0] = V.vf[0][1] = V.vf[0][2] = 0; V.vf[0][3] = 0x3f800000; V.vi[0] = 0;
    mx = _mm_getcsr(); _mm_setcsr(mx | 0x8040); memset(rdy, 0, sizeof rdy); memset(rdm, 0, sizeof rdm);
    vfs = V.vi[16]; vfm = V.vi[17]; vfc = V.vi[18]; for (k = 0; k < 4; k++) { vs_h[k][0] = vfm; vs_h[k][1] = vfs; vs_h[k][2] = vfc; vs_h[k][3] = 0; }
    vs_cyc = vs_qat = vs_pat = 0; vs_qp = vs_pp = 0; { u32 it = itop; itop = 0;
    for (k = 0; k < 1000; k++) { VBF f = z[pc >> 3 & 511]; if (!f) { printf("VU0 sin bloque %x\n", pc); break; } r = f(); pc = r & 0xff8; if (r & 0x10000) break; } itop = it; }
    if (vs_qp) V.vi[22] = vs_qv; V.vi[16] = vfs; V.vi[17] = vfm; V.vi[18] = vfc; _mm_setcsr(mx);
    memcpy(c->vf, V.vf, sizeof V.vf); memcpy(c->vi, V.vi, sizeof V.vi); memcpy(c->va, V.va, sizeof V.va); if (e510) memcpy(hwmem + 0x4000 + 254 * 16, VD1 + 254 * 16, 16);
    memcpy(V.vf, sv.vf, sizeof V.vf); memcpy(V.vi, sv.vi, sizeof V.vi); memcpy(V.va, sv.va, sizeof V.va); memcpy(VD1 + 254 * 16, w254, 16);
    return 0;
}
#undef V
#undef vs_h
#undef vs_cyc
#undef vs_qat
#undef vs_qv
#undef vs_pat
#undef vs_pv
#undef vs_qp
#undef vs_pp
#undef rdy
#undef rdm
#undef itop
#undef top
#undef v1_steps
#undef VD1
#define VD1 (hwmem + 0xc000)
