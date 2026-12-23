s=open('iopsrv.h').read()
a='static int iop_rpc('; assert s.count(a)==1
s=s.replace(a,r'''/* Archivos por fileio: solo lectura, de la imagen y de una version de consola PAL inventada */
static void signal_sema(int id);
static struct { int used, rom; u32 lbn, size, pos; } fio[32];
static const char romver[] = "0200EC20040614\n";
static u32 fio_do(Ctx *c, u32 num, const u8 *d) {
    const u32 *w = (const u32 *)d; u32 i, h = w[3], n, dst;
    if (num == 0) {
        char p[260]; const char *q, *s; memcpy(p, d + 20, 250); p[250] = 0;
        for (i = 1; i < 32 && fio[i].used; i++);
        if (i == 32) return ~0u;
        memset(&fio[i], 0, sizeof fio[i]);
        if (!strcmp(p, "rom0:ROMVER")) { fio[i].used = fio[i].rom = 1; fio[i].size = 15; }
        else if (!_strnicmp(p, "cdrom", 5)) { s = strchr(p, ':'); q = s ? s + 1 : p; if (!strchr(q, ';')) strcat(p, ";1"); fio[i].used = isofind(q, &fio[i].lbn, &fio[i].size); }
        printf("FIO abre %.80s -> %s\n", p, fio[i].used ? "bien" : "no existe");
        return fio[i].used ? i : (u32)-2;
    }
    if (h >= 32 || !fio[h].used) return (u32)-9;
    if (num == 1) { fio[h].used = 0; return 0; }
    if (num == 2) {
        dst = w[4] & 0x1ffffff; n = w[5]; if (n > fio[h].size - fio[h].pos) n = fio[h].size - fio[h].pos;
        if (dst + (u64)n > 0x2000000) return (u32)-14;
        if (fio[h].rom) memcpy(c->mem + dst, romver + fio[h].pos, n);
        else if (!iso || _fseeki64(iso, (s64)fio[h].lbn * 2048 + fio[h].pos, 0) || fread(c->mem + dst, 1, n, iso) != n) return (u32)-5;
        fio[h].pos += n; return n;
    }
    if (num == 4) { s64 b = (s64)(s32)w[4] + (w[5] == 1 ? fio[h].pos : w[5] == 2 ? fio[h].size : 0); if (b < 0 || b > fio[h].size) return (u32)-22; return fio[h].pos = (u32)b; }
    printf("FIO orden %u sin hacer\n", num); return (u32)-1;
}
static int fio_rpc(Ctx *c, u32 num, const u8 *d, u32 rb, u32 rn) {
    const u32 *w = (const u32 *)d; s32 sm = (s32)w[0]; u32 r, k;
    r = fio_do(c, num, d);
    if (w[1] && w[2] >= 4) S32(c, w[1], r);
    if (sm < 0) { sm = -sm; for (k = 0; k < 32; k++) if (L32(c, 0x535858 + 4 * k) == (u32)sm) { S32(c, 0x535858 + 4 * k, ~0u); break; } }
    signal_sema(sm & 255);
    if (rb && rn >= 4) S32(c, rb, 1);
    return 1;
}
'''+a)
a='    if (sid == 0x80000003u) {'; assert s.count(a)==1
s=s.replace(a,'    if (sid == 0x80000001u && num != 0xff) return fio_rpc(c, num, d, rb, rn);\n'+a)
open('iopsrv.h','w').write(s)
