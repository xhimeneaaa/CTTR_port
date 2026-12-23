/* Servicios IOP propios: memoria, carga de modulos y el lector de disco asincrono del juego (mensajes SIF).
   Los modulos no se ejecutan: solo se contesta lo que espera el programa principal. */
static u32 iheap = 0x100000;
static u32 rad_aud[2], rad_fills; static u64 rad_at[2];
static u32 modn = 1, rad_ready, rad_open, rad_read, rad_close, rad_bad, rad_other, qdrop;
static struct { u32 lbn, size; } radf[256]; static u32 radn;
static void push(const u32 *p);
#include "snd.h"
static void rad_send(u32 t, u32 a, u32 b, u32 d, u32 e) {
    u32 p[16] = {0}; p[0] = 36; p[2] = 11; p[3] = t; p[4] = a; p[5] = b; p[6] = d; p[7] = e; push(p);
}
/* Archivos por fileio: solo lectura, de la imagen y de una version de consola PAL inventada */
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
#include "win.h"
#include "mc.h"
#include "pad.h"
static int iop_rpc(Ctx *c, u32 sid, u32 num, const u8 *d, u32 dn, u32 rb, u32 rn) {
    const u32 *w = (const u32 *)d; u32 r = 0;
    if (sid == 0x80000001u && num != 0xff) return fio_rpc(c, num, d, rb, rn);
    if (sid == 0x11 || sid == 0x12) return (int)snd_rpc(c, sid, num, d, dn, rb, rn);
    if (sid == 0x80000701u) { snd_remote(num, w); return 1; }
    if (sid == 0x80000100u) return pad_rpc(c, w, rb, rn);
    if (sid == 0x80000400u) {                  /* tarjeta de memoria: versiones correctas, ninguna tarjeta puesta */
        static u32 mn; if (num != 1 && num != 0x15 && mn++ < 80) printf("tarjeta num=%x\n", num);
        if (num == 0xfe) { if (rn >= 12) { S32(c, rb, 0); S32(c, rb + 4, 0x20a); S32(c, rb + 8, 0x20e); } return 1; }
        if (num == 0x15) r = 1;                  /* ranuras del puerto */
        else r = (u32)mc_rpc(c, num, d);
        if (rb && rn >= 4) S32(c, rb, r);
        return 1;
    }
    if (sid == 0x80000003u) {
        if (num == 1) { u32 z = (w[0] + 255) & ~255u; if (iheap + z <= 0x1c0000) { r = iheap; iheap += z; } else printf("IOP sin memoria: %u\n", w[0]); }
        else if (num != 2) return 0;
    } else if (sid == 0x80000006u && (num == 0 || num == 6)) {
        printf("modulo num=%x %.60s\n", num, num ? "(memoria)" : (const char *)d + 8);
        r = modn++;
        if (num == 6) { if (getenv("MODDUMP")) { FILE *f = fopen("mod6.irx", "wb"); fwrite(iop + (w[0] & 0x1fffff), 1, 0x20000, f); fclose(f); } rad_ready = 1; rad_send(3, 0, 0, 0, 0); }
    } else if ((sid == 0x80000006u || sid == 0x80000001u) && num == 0xff) r = 0x30303832;         /* version "2800" */
    else return 0;
    if (rb && rn >= 4) S32(c, rb, r);
    return 1;
}
/* mensaje al lector de disco; a = paquete en memoria principal */
static void rad_cmd(Ctx *c, u32 a) {
    u32 t = L32(c, a + 12), h = L32(c, a + 16);
    { static u32 rn; if (t != 0 && rn++ < 60) printf("RADM t=%u %x %x %x %x %x %x %x\n", t, h, L32(c, a + 20), L32(c, a + 24), L32(c, a + 28), L32(c, a + 32), L32(c, a + 36), L32(c, a + 40)); }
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
    else if (t == 4) { if (h < 2) { rad_aud[h] = L32(c, a + 20); rad_at[h] = 0; snd_block(h, rad_aud[h], L32(c, a + 24)); } rad_other++; }
    else if (t == 5) { if (h < 2) { u32 x; if ((x = L32(c, a + 20)) != ~0u) s_mvl[h] = x; if ((x = L32(c, a + 24)) != ~0u) s_mvr[h] = x; if ((x = L32(c, a + 28)) != ~0u) s_bvl[h] = (s16)x; if ((x = L32(c, a + 32)) != ~0u) s_bvr[h] = (s16)x; } }
    else { if (rad_other++ < 12) printf("RAD orden %u %x %x %x\n", t, h, L32(c, a + 20), L32(c, a + 24)); }
}
