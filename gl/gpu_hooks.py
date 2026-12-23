# Engancha el dibujo por grafica (gpu.h) en un juego de fuentes. Solo actua con GPU=1.
import sys, shutil
d = sys.argv[1]
def sub(s, o, n, c=1):
    assert s.count(o) == c, (o[:70], s.count(o)); return s.replace(o, n)
r = open(d + '/raster.h').read(); g = open(d + '/gs.h').read(); q = open(d + '/gsq.h').read()
# declaraciones antes de usarlas
r = sub(r, "static void kick(u64 xyz, int isf, int draw) {",
        "static void gpu_prim(int type, int n);\nstatic void kick(u64 xyz, int isf, int draw) {")
r = sub(r, "if (draw) { gs_prims++; gprimn[p]++; if (!gs_skip) emit(p, need); }",
        "if (draw) { gs_prims++; gprimn[p]++; if (gpu_q < 0) gpu_q = getenv(\"GPU\") != 0; if (!gs_skip) { if (gpu_q && gpu_on) gpu_prim(p, need); else { if (!r_wk_started) r_start_workers(); emit(p, need); } } }")
r = sub(r, "static void r_touch(u32 a, u32 ae) {\n", "static int gpu_q = -1; extern int gpu_on; static u32 gpu_up_n; static void gpu_escribe_zona(u32 a, u32 ae); static void gpu_marca(u32 a, u32 ae);\nstatic void r_touch(u32 a, u32 ae) {\n    if (gpu_q > 0 && gpu_on) { gpu_escribe_zona(a, ae); gpu_marca(a, ae); return; }\n")
r = sub(r, "static int r_defer(u32 a, u32 ae, const u8 *d, u32 n) {\n", "static int r_defer(u32 a, u32 ae, const u8 *d, u32 n) {\n    if (gpu_q > 0 && gpu_on) { gpu_up_n = n; gpu_escribe_zona(a, ae); gpu_up_n = 0; gpu_marca(a, ae); return 0; }\n")
r = sub(r, 'int vn, v8;\n} St;', 'int vn, v8; u32 palgpu; int csa, cpsm; u64 palh;\n} St;')
# imagen visible: con la grafica, lo pintado se baja antes de copiarlo a la pantalla
r = sub(r, "    if (pfb != bp || nf == bp) return;", "    if (pfb != bp || nf == bp) return;\n#ifdef __SWITCH__\n    if (gpu_on > 0 && !getenv(\"SINPANTALLA\")) { gpu_present(); vl_frame(); return; }\n#endif")
r = sub(r, "      if (sq && barok > 0 && rpub != flrp", "      if (gpu_on <= 0 && sq && barok > 0 && rpub != flrp")
r = sub(r, "    FLR(13)\n    snap_do(o, n, bp); vl_frame();", "    FLR(13)\n    if (gpu_on > 0) gpu_baja_vista(bp, bp + (n + 255) / 256);\n    snap_do(o, n, bp); vl_frame();")
r = sub(r, "static void snap_take(u32 nf) {", "extern int gpu_on; static void gpu_baja_vista(u32 a, u32 ae); static void gpu_present(void);\nstatic void snap_take(u32 nf) {")
r = r.rstrip() + '\n#include "gpu.h"\n'
g = sub(g, "static void img_local(void) {\n", "static void gpu_baja_todo(void); static void gpu_recarga_todo(void); static void gpu_baja_zona(u32 a, u32 ae); static void gpu_baja_clut(u32 cbp, int cpsm, int csm2, int f, int csa); extern int gpu_on;\nstatic void img_local(void) {\n    if (gpu_on > 0) gpu_baja_todo();\n")
g = sub(g, "    n = f == 0x13 || f == 0x1b ? 256 : 16; sombra = clut_hazard(", "    if (gpu_on > 0) gpu_baja_clut(cbp, cpsm, csm2, f, csa);\n    n = f == 0x13 || f == 0x1b ? 256 : 16; sombra = clut_hazard(")
# al final de una copia local->local, lo escrito en memoria vuelve a la grafica
i = g.index("static void img_local(void) {"); j = g.index("\n}\n", i)
g = g[:j] + "\n    if (gpu_on > 0) gpu_recarga_todo();" + g[j:]
open(d + '/raster.h', 'w').write(r); open(d + '/gs.h', 'w').write(g)
# puntos de control de la repeticion: lo pintado baja antes de medir
if 'gs_flush(); if (h[0] == 9)' in q:
    q = sub(q, "if (h[0] >= 9) { gs_flush();", "if (h[0] >= 9) { gs_flush(); gpu_baja_todo();")
    open(d + '/gsq.h', 'w').write(q)
v = open(d + '/video.c').read()
if 'video_frame(' in v and 'gpu_baja_vista' not in v:
    v = v.replace('    if (snap && snapbp == bp', '#ifdef __SWITCH__\n    if (gpu_on > 0 && (!snap || snapbp != bp)) { u32 nb = bw * 32 * (u32)((h + 31) / 32); gpu_baja_vista(bp, bp + nb + 1); }\n#endif\n    if (snap && snapbp == bp', 1)
if 'printf("REPETIDO' in v and 'gpu_resumen' not in v:
    v = v.replace('printf("REPETIDO', 'if (gpu_on > 0) gpu_resumen(); printf("REPETIDO', 1)
open(d + '/video.c', 'w').write(v)
shutil.copy(sys.argv[2], d + '/gpu.h')
print("enganchado")
