def sub(p,a,b):
    s=open(p).read(); assert s.count(a)==1,(p,a,s.count(a)); open(p,'w').write(s.replace(a,b))
p='vu0.h'
sub(p,'static u32 vop(int k','''/* indicadores: MAC, estado y recorte (valor actual); en micro se leen con 4 instrucciones de retardo */
static u32 vfm, vfs, vfc, vrm, vrs, vrc;
static void vmac(int m, const u32 *o) {
    u32 i, f = 0, n;
    for (i = 0; i < 4; i++) if (m & (8 >> i)) { if (!(o[i] & 0x7f800000u)) f |= 8u >> i; if (o[i] >> 31) f |= 0x80u >> i; }
    vfm = f; n = (f & 15 ? 1 : 0) | (f & 0xf0 ? 2 : 0); vfs = (vfs & 0xfc0) | n | n << 6;
}
static u32 vop(int k''')
sub(p,'    if (f == 46) {','''    if (acc && f == 31) {                                   /* CLIP */
        u32 q = 0; float lim = fabsf(fl(c->vf[t][3]));
        for (i = 0; i < 3; i++) { if (fl(c->vf[s][i]) > lim) q |= 1u << 2 * i; if (fl(c->vf[s][i]) < -lim) q |= 2u << 2 * i; }
        vfc = (vfc << 6 | q) & 0xffffff; return 0;
    }
    if (f == 46) {''')
sub(p,'    vput(c, acc ? 32 : d, m, o); return 0;\n}\nstatic u32 *vmem','    if (k != 4 && k != 5) vmac(m, o);\n    vput(c, acc ? 32 : d, m, o); return 0;\n}\nstatic u32 *vmem')
sub(p,'    (void)x; return 4;','    if (f == 0x69) { viset(c, t, 0); return 0; }            /* XITOP: este juego nunca carga ITOP por VIF0 */\n    (void)x; return 4;')
sub(p,'    case 0x20: take = 1; break;','''    case 0x10: viset(c, 1, (vrc & 0xffffff) == (w & 0xffffff)); return 0;
    case 0x11: vfc = w & 0xffffff; return 0;
    case 0x12: viset(c, 1, (vrc & w & 0xffffff) != 0); return 0;
    case 0x13: viset(c, 1, ((vrc | w) & 0xffffff) == 0xffffff); return 0;
    case 0x14: case 0x15: case 0x16: case 0x17: {
        u32 k = (w & 0x7ff) | (w >> 10 & 0x800);
        if (op == 0x15) vfs = (vfs & 0x3f) | (k & 0xfc0); else viset(c, t, op == 0x14 ? (vrs & 0xfff) == k : op == 0x16 ? vrs & k : (vrs & 0xfff) | k);
        return 0; }
    case 0x18: viset(c, t, vrm == a); return 0; case 0x1a: viset(c, t, vrm & a); return 0; case 0x1b: viset(c, t, vrm | a); return 0;
    case 0x1c: viset(c, t, vrc & 0xfff); return 0;
    case 0x20: take = 1; break;''')
sub(p,'u32 n, next = ~0u; int end = 0; vu_runs++;','u32 n, next = ~0u, h[4][3]; int end = 0, hk; vu_runs++;\n    vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18];\n    for (hk = 0; hk < 4; hk++) { h[hk][0] = vfm; h[hk][1] = vfs; h[hk][2] = vfc; }')
sub(p,'        memcpy(bf, c->vf, sizeof bf);','        vrm = h[n & 3][0]; vrs = h[n & 3][1]; vrc = h[n & 3][2];\n        memcpy(bf, c->vf, sizeof bf);')
sub(p,'        if (end) return 0;','        h[n & 3][0] = vfm; h[n & 3][1] = vfs; h[n & 3][2] = vfc;\n        if (end) { c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; return 0; }')
sub('boot.c','e = vlower(c, w); return e ? vupper(c, w) : 0;','vfs = c->vi[16]; vfm = c->vi[17]; vfc = c->vi[18]; e = vlower(c, w); e = e ? vupper(c, w) : 0; c->vi[16] = vfs; c->vi[17] = vfm; c->vi[18] = vfc; return e;')
