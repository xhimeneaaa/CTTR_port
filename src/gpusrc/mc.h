/* Tarjeta de memoria del puerto 1: carpeta "memory_card" junto al programa. Protocolo de libmc 2.8. */
static FILE *mcf[16]; static char mccwd[256]; static u32 mc_ops[32], mc_errs;
/* ruta del juego -> ruta local; 0 si el nombre no es admisible */
static int mc_path(const char *n, char *o, u32 oz) {
    char t[512]; u32 k, l; CreateDirectoryA("memory_card", 0);
    if (strlen(n) > 200) return 0;
    if (*n == '/') { strcpy(t, n + 1); } else { sprintf(t, "%s%s%s", mccwd, *mccwd ? "/" : "", n); }
    if (strstr(t, "..")) return 0;
    for (k = 0; t[k]; k++) { char x = t[k]; if (!((x >= '0' && x <= '9') || (x >= 'A' && x <= 'Z') || (x >= 'a' && x <= 'z') || strchr("~-_. /*?", x))) return 0; if (x == '/') t[k] = '\\'; }
    l = (u32)strlen(t); while (l && t[l - 1] == '\\') t[--l] = 0;
    if (l + 13 > oz) return 0;
    sprintf(o, "memory_card%s%s", l ? "\\" : "", t); return 1;
}
static int mc_dir(Ctx *c, const u32 *w, const char *n) {
    static HANDLE h; static int more; WIN32_FIND_DATAA fd; char p[300]; int r = 0, max = (int)w[3]; u32 tb = w[4] & 0x1ffffff;
    if (!mc_path(n, p, sizeof p)) return -4;
    if (w[2]) return 0;                          /* continuacion: todo se entrego en la primera llamada */
    h = FindFirstFileA(p, &fd); if (h == INVALID_HANDLE_VALUE) return strpbrk(n, "*?") ? 0 : 0;
    (void)more;
    do {
        u32 e = tb + r * 64, k; int dir = fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY;
        if (max == -1 || max < 0) { r++; continue; } /* solo contar */
        if (r >= max) break;
        for (k = 0; k < 64; k++) S8(c, e + k, 0);
        S8(c, e + 1, 0); S8(c, e + 4, 1); S8(c, e + 5, 1); S16(c, e + 6, 2006); S8(c, e + 12, 1); S8(c, e + 13, 1); S16(c, e + 14, 2006);
        S32(c, e + 16, dir ? 2 : fd.nFileSizeLow); S16(c, e + 20, dir ? 0x8427 : 0x8497);
        for (k = 0; k < 31 && fd.cFileName[k]; k++) S8(c, e + 32 + k, fd.cFileName[k]);
        r++;
    } while (FindNextFileA(h, &fd));
    FindClose(h); return r;
}
static int mc_do(Ctx *c, u32 num, const u8 *d) {
    const u32 *w = (const u32 *)d; const char *n = (const char *)d + 20; char p[300]; u32 i, k; FILE *f;
    if (num < 32) mc_ops[num]++;
    switch (num) {
    case 1: { u32 b = w[7] & 0x1ffffff; if (w[1]) return -11; if (b) { S32(c, b, 2); S32(c, b + 4, 7000); S32(c, b + 144, 1); } return 0; }
    case 2:
        if (w[0]) return -11; if (!mc_path(n, p, sizeof p)) return -4;
        if (w[2] & 0x40) return CreateDirectoryA(p, 0) ? 0 : -4;
        for (i = 1; i < 16 && mcf[i]; i++); if (i == 16) return -7;
        if (GetFileAttributesA(p) != INVALID_FILE_ATTRIBUTES && (GetFileAttributesA(p) & FILE_ATTRIBUTE_DIRECTORY)) return -4;
        f = fopen(p, "r+b"); if (!f && (w[2] & 0x200)) f = fopen(p, "w+b"); if (!f) return -4;
        mcf[i] = f; return (int)i;
    case 3: if (w[0] > 15 || !mcf[w[0]]) return -4; fclose(mcf[w[0]]); mcf[w[0]] = 0; return 0;
    case 4: if (w[0] > 15 || !mcf[w[0]]) return -4; fseek(mcf[w[0]], (long)(s32)w[4], w[5] == 1 ? SEEK_CUR : w[5] == 2 ? SEEK_END : SEEK_SET); return (int)ftell(mcf[w[0]]);
    case 5: { u32 a = w[6] & 0x1ffffff, z = w[3], e = w[7] & 0x1ffffff; if (w[0] > 15 || !mcf[w[0]]) return -4; if (z > 0x2000000 - a) return -5;
        fseek(mcf[w[0]], 0, SEEK_CUR); k = (u32)fread(c->mem + a, 1, z, mcf[w[0]]); if (e) { S32(c, e, 0); S32(c, e + 4, 0); } return (int)k; }
    case 6: { u32 a = w[6] & 0x1ffffff, z = w[3], o = w[5]; if (w[0] > 15 || !mcf[w[0]]) return -4; if (o > 16 || z > 0x2000000 - a) return -5;
        fseek(mcf[w[0]], 0, SEEK_CUR); k = (u32)fwrite(d + 32, 1, o, mcf[w[0]]); if (z) k += (u32)fwrite(c->mem + a, 1, z, mcf[w[0]]); return (int)k; }
    case 10: if (w[0] > 15 || !mcf[w[0]]) return -4; fflush(mcf[w[0]]); return 0;
    case 12: { u32 b = w[4] & 0x1ffffff; if (b) { S8(c, b, '/'); for (k = 0; mccwd[k]; k++) S8(c, b + 1 + k, mccwd[k]); S8(c, b + 1 + k, 0); }
        if (!mc_path(n, p, sizeof p)) return -4; k = GetFileAttributesA(p); if (k == INVALID_FILE_ATTRIBUTES || !(k & FILE_ATTRIBUTE_DIRECTORY)) return -4;
        strncpy(mccwd, strlen(p) > 12 ? p + 12 : "", 255); for (k = 0; mccwd[k]; k++) if (mccwd[k] == '\\') mccwd[k] = '/'; return 0; }
    case 13: if (w[0]) return -11; return mc_dir(c, w, n);
    case 14: {                                   /* cambiar datos; con 0x10, el nombre */
        char q[300], nn[32], *z; u32 b = w[4] & 0x1ffffff; if (w[0]) return -11; if (!(w[2] & 0x10)) return 0;
        if (!mc_path(n, p, sizeof p) || strpbrk(p, "*?")) return -4;
        for (k = 0; k < 31 && L8(c, b + 32 + k); k++) nn[k] = (char)L8(c, b + 32 + k); nn[k] = 0;
        for (i = 0; i < k; i++) if (!((nn[i] >= '0' && nn[i] <= '9') || (nn[i] >= 'A' && nn[i] <= 'Z') || (nn[i] >= 'a' && nn[i] <= 'z') || strchr("~-_.", nn[i]))) return -4;
        strcpy(q, p); z = strrchr(q, '\\'); if (!z || z - q + 34 > 300 || !k || strstr(nn, "..")) return -4; strcpy(z + 1, nn);
        printf("MC nombre nuevo %s\n", nn); return MoveFileA(p, q) ? 0 : -4; }
    case 15: if (w[0]) return -11; if (!mc_path(n, p, sizeof p) || strpbrk(p, "*?")) return -4; return DeleteFileA(p) || RemoveDirectoryA(p) ? 0 : -4;
    case 16: return 0;                           /* formatear: no se borra nada */
    case 18: return 500;
    }
    return -4;
}
static int mc_rpc(Ctx *c, u32 num, const u8 *d) {
    const u32 *w = (const u32 *)d; int r = mc_do(c, num, d), name = num == 2 || (num >= 12 && num <= 15); static u32 n;
    if (num != 1 && num != 0x15 && n++ < 200) printf("MC %x -> %d: %x %x %x %x %x %x %x %x %.40s\n", num, r, w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7], name ? (const char *)d + 20 : "");
    return r;
}
