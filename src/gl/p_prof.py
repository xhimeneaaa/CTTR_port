p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:70], s.count(o)); s = s.replace(o, n)
sub("static u32 gpu_bm[8]", "static u64 gpu_pf[12]; static u32 gpu_bm[8]")
# ganchos
sub("static void gpu_escribe_zona(u32 a, u32 ae) { if (!gpu_sube_rect(a, ae, gpu_up_n)) gpu_escribe_zona_(a, ae); }",
    "static void gpu_escribe_zona(u32 a, u32 ae) { u64 t9 = __rdtsc(); if (!gpu_sube_rect(a, ae, gpu_up_n)) gpu_escribe_zona_(a, ae); gpu_pf[0] += __rdtsc() - t9; }")
sub("static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f) {\n    int n = f == 0x13 || f == 0x1b ? 256 : 16;",
    "static void gpu_baja_clut_(u32 cbp, int cpsm, int csm2, int f);\nstatic void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f) { u64 t9 = __rdtsc(); gpu_baja_clut_(cbp, cpsm, csm2, f); gpu_pf[1] += __rdtsc() - t9; }\nstatic void gpu_baja_clut_(u32 cbp, int cpsm, int csm2, int f) {\n    int n = f == 0x13 || f == 0x1b ? 256 : 16;")
sub("    rt_prepara(r, x0, y0, x1, y1);                  /* al dia antes de pintar encima */",
    "    { u64 t9 = __rdtsc(); rt_prepara(r, x0, y0, x1, y1); gpu_pf[2] += __rdtsc() - t9; }")
sub("    rt_pinta(r, x0, y0, x1, y1);\n}", "    { u64 t9 = __rdtsc(); rt_pinta(r, x0, y0, x1, y1); gpu_pf[3] += __rdtsc() - t9; }\n}")
sub("    if (type == 6) { gv_pon(0, 0, 0,", "    { u64 t9 = __rdtsc();\n    if (type == 6) { gv_pon(0, 0, 0,")
sub("    else { gv_pon(&vq[0], -1, -1, 0, 0, zf); gv_pon(&vq[1], -1, -1, 0, 0, zf); gv_pon(&vq[2], -1, -1, 0, 0, zf); }\n    { u64 t9",
    "    else { gv_pon(&vq[0], -1, -1, 0, 0, zf); gv_pon(&vq[1], -1, -1, 0, 0, zf); gv_pon(&vq[2], -1, -1, 0, 0, zf); }\n    gpu_pf[4] += __rdtsc() - t9; }\n    { u64 t9")
sub("    if (r != g_rt || gvn + 6 > GVN || (cst != g_st && !st_igual(cst, g_st))) {", "    { u64 t9 = __rdtsc(); r = rt_busca(cst->fbp, cst->fbw, cst->fpsm); gpu_pf[5] += __rdtsc() - t9; }\n    { u64 t9 = __rdtsc(); int cmb = r != g_rt || gvn + 6 > GVN || (cst != g_st && !st_igual(cst, g_st)); gpu_pf[6] += __rdtsc() - t9; if (cmb) {")
sub("gpu_flush(); g_st = cst; g_rt = r; gpu_stat[6]++; }", "gpu_flush(); g_st = cst; g_rt = r; gpu_stat[6]++; } }")
sub("    if (gdirty) { cst = gs_setup(); gdirty = 0; }", "    if (gdirty) { u64 t9 = __rdtsc(); cst = gs_setup(); gdirty = 0; gpu_pf[7] += __rdtsc() - t9; gpu_pf[8]++; }")
# en flush: tiempo de dibujo (subir vertices + draw)
sub("{ static int nd = -1; if (nd < 0) nd = getenv(\"GPUNODRAW\") != 0; if (!nd) { glBufferData", "{ static int nd = -1; u64 t9 = __rdtsc(); if (nd < 0) nd = getenv(\"GPUNODRAW\") != 0; if (!nd) { glBufferData") if 'GPUNODRAW' in s else None
sub("glBufferData(GL_ARRAY_BUFFER, nv * sizeof(GV), gvb, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, nv);", "{ u64 t9 = __rdtsc(); glBufferData(GL_ARRAY_BUFFER, nv * sizeof(GV), gvb, GL_STREAM_DRAW); glDrawArrays(GL_TRIANGLES, 0, nv); gpu_pf[9] += __rdtsc() - t9; }")
sub('tex nuevas=%u viejas=%u iguales=%u%c", ', 'tex nuevas=%u viejas=%u iguales=%u%c", ')
sub('printf("GPU lotes', 'printf("PERFIL ms: subidas=%llu paleta=%llu prepara=%llu pinta=%llu vertices=%llu busca=%llu igual=%llu setup=%llu (n=%llu) draw=%llu%c", gpu_pf[0]/3000000ull, gpu_pf[1]/3000000ull, gpu_pf[2]/3000000ull, gpu_pf[3]/3000000ull, gpu_pf[4]/3000000ull, gpu_pf[5]/3000000ull, gpu_pf[6]/3000000ull, gpu_pf[7]/3000000ull, gpu_pf[8], gpu_pf[9]/3000000ull, 10); printf("GPU lotes')
open(p, 'w').write(s); print('ok')
