def sub(p, *prs):
    s = open(p).read()
    for a, b in prs:
        assert s.count(a) == 1, (p, a, s.count(a)); s = s.replace(a, b)
    open(p, 'w').write(s)
open('iopsrv.h', 'w').write(r'''/* Servicios IOP propios: memoria, carga de modulos y el lector de disco asincrono del juego (mensajes SIF).
   Los modulos no se ejecutan: solo se contesta lo que espera el programa principal. */
static u32 iheap = 0x100000, modn = 1, rad_ready, rad_open, rad_read, rad_close, rad_bad, rad_other, qdrop;
static struct { u32 lbn, size; } radf[256]; static u32 radn;
static void push(const u32 *p);
static void rad_send(u32 t, u32 a, u32 b, u32 d, u32 e) {
    u32 p[16] = {0}; p[0] = 36; p[2] = 11; p[3] = t; p[4] = a; p[5] = b; p[6] = d; p[7] = e; push(p);
}
static int iop_rpc(Ctx *c, u32 sid, u32 num, const u8 *d, u32 dn, u32 rb, u32 rn) {
    const u32 *w = (const u32 *)d; u32 r = 0;
    if (sid == 0x80000003u) {
        if (num == 1) { u32 z = (w[0] + 255) & ~255u; if (iheap + z <= 0x1c0000) { r = iheap; iheap += z; } else printf("IOP sin memoria: %u\n", w[0]); }
        else if (num != 2) return 0;
    } else if (sid == 0x80000006u && (num == 0 || num == 6)) {
        printf("modulo num=%x %.60s\n", num, num ? "(memoria)" : (const char *)d + 8);
        r = modn++;
        if (num == 6) { rad_ready = 1; rad_send(3, 0, 0, 0, 0); }
    } else return 0;
    if (rb && rn >= 4) S32(c, rb, r);
    return 1;
}
/* mensaje al lector de disco; a = paquete en memoria principal */
static void rad_cmd(Ctx *c, u32 a) {
    u32 t = L32(c, a + 12), h = L32(c, a + 16);
    if (t == 1) {
        char n[260], *s; u32 l = 0, z = 0, ok = 0; const char *q;
        memcpy(n, iop + (h & 0x1fff00), 250); n[250] = 0;
        s = strchr(n, ':'); q = s ? s + 1 : n;
        if (!strchr(q, ';')) strcat(n, ";1");
        if (radn < 255 && isofind(q, &l, &z)) { ok = ++radn; radf[ok].lbn = l; radf[ok].size = z; }
        if (rad_open++ < 40 || !ok) printf("RAD abre %.80s -> %u bytes=%u\n", n, ok, z);
        rad_send(1, ok, ok, 0, z);
    } else if (t == 0) {
        u32 dst = L32(c, a + 20) & 0x1ffffff, b = L32(c, a + 28), lbn, ok = 0;
        if (h >> 24 == 0x80) { lbn = b * 2; ok = 1; }
        else if (h && h <= radn) { lbn = radf[h].lbn + b * 2; ok = 1; }
        if (ok && dst + 4096 <= 0x2000000) { memset(c->mem + dst, 0, 4096); ok = rdsec(lbn, 2, c->mem + dst) || rdsec(lbn, 1, c->mem + dst); } else ok = 0;
        if (rad_read++ < 12 || !ok) printf("RAD lee h=%x bloque=%u destino=%x %s\n", h, b, dst, ok ? "" : "FALLO");
        if (!ok) rad_bad++;
        rad_send(0, ok ? 4096 : 0, 0, dst, 0);
    } else if (t == 2) { rad_close++; rad_send(2, h, 0, 0, 0); }
    else { if (rad_other++ < 12) printf("RAD orden %u %x %x %x\n", t, h, L32(c, a + 20), L32(c, a + 24)); }
}
''')
sub('boot.c',
    ('#include "cdvd.h"\n', '#include "cdvd.h"\n#include "iopsrv.h"\n'),
    ('memcpy(q[qt++ & 63], p, 64); }', 'memcpy(q[qt++ & 63], p, 64); else qdrop++; }'),
    ('    if (cid == 0x80000000u)', '    if (cid == 11) { rad_cmd(c, a); return; }\n    if (cid == 0x80000000u)'),
    ('if (!cdvd_rpc(c, L32(c, a + 52)', 'if (!iop_rpc(c, L32(c, a + 52), L32(c, a + 32), iop + 0x1d0000, L32(c, a + 36), L32(c, a + 40), n) && !cdvd_rpc(c, L32(c, a + 52)'),
    ('n) && nlog < 90)', 'n) && nsin++ < 150)'),
    ('static u32 hregs[256]', 'static int nsin; static u32 hregs[256]'),
    ('if (!inint && !busy && total % 3000 == 2999) {', 'if (!inint && !busy && GetTickCount64() - lasttick >= 20) { lasttick = GetTickCount64(); '),
    ('int sysop(Ctx *c, u32 w, u32 pc) {\n', 'static u64 lasttick;\nint sysop(Ctx *c, u32 w, u32 pc) {\n'),
    ('    printf("SPR bytes', '    printf("RAD: listo=%u abiertos=%u lecturas=%u cierres=%u fallos=%u otras=%u | modulos=%u memoria=%x | avisos perdidos=%u\\n", rad_ready, rad_open, rad_read, rad_close, rad_bad, rad_other, modn - 1, iheap, qdrop);\n    printf("SPR bytes'))
sub('threads.h', ('    vsf0 = vsf1 = 0;\n', '    vsf0 = vsf1 = 0;\n    if (rad_ready) rad_send(4, 0, 0, 0, 0);\n'))
