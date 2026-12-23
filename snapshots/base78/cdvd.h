/* Servicio de disco: lee sectores de la imagen indicada, en solo lectura. Nunca escribe en ella. */
static u64 usec(void); static FILE *iso; static u8 iop[0x200000]; static u32 cd_reads, cd_sect, cd_fail, cd_search;
static int rdsec(u32 lbn, u32 n, u8 *o) {
    if (!iso || _fseeki64(iso, (s64)lbn * 2048, 0)) return 0;
    return fread(o, 2048, n, iso) == n;
}
/* busca una ruta ISO9660; devuelve 1 y lbn/tamano */
static int isofind(const char *path, u32 *lbn, u32 *size) {
    static u8 s[2048], dir[65536]; u32 l, z; char part[128]; int n;
    if (!rdsec(16, 1, s)) return 0;
    l = *(u32 *)(s + 158); z = *(u32 *)(s + 166);
    for (;;) {
        u32 p = 0; int hit = 0;
        while (*path == '\\' || *path == '/') path++;
        if (!*path) return 0;
        for (n = 0; *path && *path != '\\' && *path != '/' && n < 120; path++) part[n++] = *path;
        part[n] = 0;
        if (z > sizeof dir || !rdsec(l, (z + 2047) / 2048, dir)) return 0;
        while (p < z) {
            u32 len = dir[p], nl;
            if (!len) { p = (p / 2048 + 1) * 2048; continue; }
            nl = dir[p + 32];
            if (nl == (u32)n && !_strnicmp((char *)dir + p + 33, part, n)) { l = *(u32 *)(dir + p + 2); z = *(u32 *)(dir + p + 10); hit = 1; break; }
            p += len;
        }
        if (!hit) return 0;
        if (!*path) { *lbn = l; *size = z; return 1; }
    }
}
/* responde a un servicio de disco; 1 si lo atendio. d: parametros enviados, rb/rn: buffer de respuesta */
static int cdvd_rpc(Ctx *c, u32 sid, u32 num, const u8 *d, u32 dn, u32 rb, u32 rn) {
    const u32 *w = (const u32 *)d; u32 ret = 0;
    if (sid == 0x80000592u) ret = 1;                          /* inicio */
    else if (sid == 0x80000593u) {                            /* ordenes S */
        if (num == 3) ret = 0x14;                             /* tipo: DVD de PS2 */
        else if (num == 4) ret = 0;                           /* sin error */
        else if (num == 0x22) ret = 1;                        /* modo de medio */
        else return 0;
    } else if (sid == 0x8000059cu) ret = 2;                   /* listo */
    else if (sid == 0x80000595u) {                            /* ordenes N */
        if (num == 0xe) ret = 2;
        else if (num == 1 && dn >= 20) {
            u32 lbn = w[0], n = w[1], dst = w[2] & 0x1ffffff; u32 k;
            if (cd_reads < 3000) printf("CD lee t=%u lbn=%u sectores=%u destino=%x modo=%x\n", (u32)(GetTickCount64() & 0xfffff), lbn, n, dst, w[3]);
            if (n > 0x4000 || dst + (u64)n * 2048 > 0x2000000 || !rdsec(lbn, n, c->mem + dst)) { cd_fail++; printf("CD fallo lbn=%u n=%u\n", lbn, n); }
            else { cd_reads++; cd_sect += n; }
            if (w[4]) for (k = 0; k < 4; k++) S32(c, w[4] + k * 4, 0); /* sin trozos desalineados */
            ret = 1;
        } else if (num == 0xd && dn >= 16) {                  /* leer a memoria del IOP */
            u32 lbn = w[0], n = w[1], dst = w[2] & 0x1fffff;
            if (cd_reads < 3000) printf("CD lee IOP t=%u lbn=%u sectores=%u destino=%x modo=%x\n", (u32)(GetTickCount64() & 0xfffff), lbn, n, dst, w[3]);
            if (n > 1024 || dst + n * 2048 > 0x1d0000 || !rdsec(lbn, n, iop + dst)) { cd_fail++; printf("CD fallo IOP lbn=%u n=%u dst=%x\n", lbn, n, dst); }
            else { cd_reads++; cd_sect += n; }
            ret = 1;
        } else return 0;
    } else if (sid == 0x80000597u && dn >= 0x128) {           /* buscar archivo */
        u32 o, lbn = 0, z = 0, dst, k;
        for (o = 32; o <= 40; o += 4) if (d[o] == '\\' || d[o] == '/') break;
        if (o > 40) { printf("CD busqueda: formato desconocido\n"); return 0; }
        dst = *(u32 *)(d + o + 256); cd_search++;
        ret = isofind((const char *)d + o, &lbn, &z);
        printf("CD busca (t=%u ms) %.60s -> %u lbn=%u bytes=%u\n", d + o, ret, lbn, z);
        if (ret && dst) { S32(c, dst, lbn); S32(c, dst + 4, z); for (k = 0; k < 16; k++) S8(c, dst + 8 + k, 0); }
    } else return 0;
    if (rb && rn >= 4) S32(c, rb, ret);
    return 1;
}
