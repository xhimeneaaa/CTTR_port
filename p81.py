s=open('vu0.h').read()
i=s.index("static int vrun_(Ctx *c, u32 pc) {")
def sub(a,b):
    global s
    assert s.count(a)==1,(a,s.count(a)); s=s.replace(a,b)
sub("static int vrun_(Ctx *c, u32 pc) {","static u32 rdy0[33]; static u8 rdm0[33];\n/* con esperas por registro, latencia de Q y banderas por ciclo, igual que VU1 */\nstatic int vrun_(Ctx *c, u32 pc) {")
sub("u32 n, next = ~0u, h[4][3]; int end = 0, hk; vu_runs++;","u32 n, next = ~0u, h[4][4], cyc = 0, qat = 0, qv = 0; int end = 0, qp = 0, hk; vu_runs++; memset(rdy0, 0, sizeof rdy0); memset(rdm0, 0, sizeof rdm0);")
sub("h[hk][2] = vfc; }","h[hk][2] = vfc; h[hk][3] = 0; }")
sub("        vrm = h[n & 3][0]; vrs = h[n & 3][1]; vrc = h[n & 3][2];","""        u32 f = 0; int s = lo >> 11 & 31, t = lo >> 16 & 31, m = lo >> 21 & 15;
        if (!(up >> 31) && lo >> 25 == 0x40 && (lo & 63) >= 60) f = (lo >> 4 & 0x7c) | (lo & 3);
        cyc++;
        { u32 st = cyc, fn = up & 63; int a = up >> 11 & 31, b = up >> 16 & 31, um = up >> 21 & 15, bm = fn < 28 || (fn >= 60 && ((up >> 6 & 31) < 4 || (up >> 6 & 31) == 6)) ? 8 >> (up & 3) : um;
#define WT(r, k) if ((rdm0[r] & (k)) && rdy0[r] > st) st = rdy0[r]
          WT(a, um); WT(b, bm);
          if (!(up >> 31)) { if (lo >> 25 == 1 || f == 48 || f == 49 || f == 53 || f == 55) { WT(s, f == 49 ? 15 : m); } else if (f >= 56 && f <= 58) { if (f != 57) { WT(s, 8 >> (m & 3)); } WT(t, 8 >> (m >> 2)); } else if (f == 60) { WT(s, 8 >> (m & 3)); } }
          cyc = st; }
        if (qp) { if (cyc < qat && f >= 56 && f <= 59) cyc = qat; if (cyc >= qat) { c->vi[22] = qv; qp = 0; } }
        { u32 *q = h[n & 3]; int j; for (j = 1; j < 4; j++) if (h[(n - j) & 3][3] + 4 <= cyc) { q = h[(n - j) & 3]; break; } vrm = q[0]; vrs = q[1]; vrc = q[2]; }""")
sub("            if (vmicro_lower(c, lo, pc, &br)) goto bad;\n            if (D) memcpy(c->vf[D], nw, 16);","""            if (f >= 56 && f <= 58) { u32 o = c->vi[22]; vlower(c, lo); qv = c->vi[22]; c->vi[22] = o; qp = 1; qat = cyc + (f == 58 ? 13 : 7); }
            else if (vmicro_lower(c, lo, pc, &br)) goto bad;
            if (D) memcpy(c->vf[D], nw, 16);
            if (lo >> 25 == 0 || f == 48 || f == 49 || f == 52 || f == 54 || f == 61) { rdy0[t] = cyc + 4; rdm0[t] = m; }
            if (D) { rdy0[D] = cyc + 4; rdm0[D] = up >> 21 & 15; }""")
sub("h[n & 3][2] = vfc;\n        if (end) {","h[n & 3][2] = vfc; h[n & 3][3] = cyc;\n        if (end) { if (qp) c->vi[22] = qv;")
open('vu0.h','w').write(s)
