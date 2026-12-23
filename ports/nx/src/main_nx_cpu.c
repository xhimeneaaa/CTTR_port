/* Arranque en la Switch: todo vive en sdmc:/cttr (ELF, ISO, tarjeta, guion y registro).
   Prueba de velocidad: sin dibujo ni sonido; el mando lo da el guion grabado (gui.bin). */
#include <switch.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>
#include "compat_nx.h"
nx_wait_bkt nx_wb[32];
int ps2_main(int ac, char **av);
static Thread vuelca_t; static u64 t_ini;
static void al_salir(void) { printf("TIEMPO TOTAL %llu ms%c", (unsigned long long)((armTicksToNs(armGetSystemTick()) - t_ini) / 1000000ull), 10); fflush(stdout); }
static void vuelca(void *a) { (void)a; for (;;) { svcSleepThread(2000000000ll); fflush(stdout); } }   /* el registro llega a la tarjeta cada 2 s */
extern int gs_skip;
static char *dato(const char *k, char *buf, int n) {        /* lee "clave=valor" de sdmc:/cttr/opciones.txt */
    FILE *f = fopen("opciones.txt", "r"); char l[512]; int kl = (int)strlen(k); if (!f) return 0;
    while (fgets(l, sizeof l, f)) if (!strncmp(l, k, kl) && l[kl] == '=') { char *v = l + kl + 1; v[strcspn(v, "\r\n")] = 0; strncpy(buf, v, n - 1); buf[n - 1] = 0; fclose(f); return buf; }
    fclose(f); return 0;
}
int main(int argc, char **argv) {
    static char iso[512] = "sdmc:/cttr/cttr.iso", seg[32] = "0", ent[256]; int prueba;
    char *av[6]; FILE *l; (void)argc; (void)argv;
    chdir("sdmc:/cttr"); t_ini = armTicksToNs(armGetSystemTick()); atexit(al_salir);
    { char md[32] = "jugar", nm[96]; dato("modo", md, sizeof md); snprintf(nm, sizeof nm, "sdmc:/cttr/registro_%s.txt", md); l = freopen(nm, "w", stdout); }   /* un registro por modo */ (void)l; { static char b[1 << 18]; setvbuf(stdout, b, _IOFBF, sizeof b); }
    if (R_SUCCEEDED(threadCreate(&vuelca_t, vuelca, 0, 0, 0x10000, 0x2C, 2))) threadStart(&vuelca_t);
    dato("iso", iso, sizeof iso); dato("segundos", seg, sizeof seg);
    /* modo=jugar (por defecto): pantalla y mandos. modo=prueba: sin dibujo, el guion gui.bin conduce y se mide la velocidad */
    { static char modo[32] = "jugar"; dato("modo", modo, sizeof modo); prueba = !strcmp(modo, "prueba"); }
    if (prueba && !strcmp(seg, "0")) strcpy(seg, "300");
    setenv("SONIDO", "0", 1); setenv("CHOP", "1", 1); setenv("SINVIBRA", "1", 1);
    if (prueba && !access("gui.bin", 0)) setenv("REPITE", "gui.bin", 1);
    if (prueba) setenv("SINPANTALLA", "1", 1);
    { static char modo2[32] = ""; dato("modo", modo2, sizeof modo2);    /* modo=repite: la carrera grabada en el PC, para comparar el dibujo bit a bit */
      if (!strcmp(modo2, "repite")) { FILE *o = fopen("opciones.txt", "w"); if (o) { fputs("modo=jugar\n", o); fclose(o); }   /* la proxima vez se juega */
        setenv("GSREPITE", "gsrec.bin", 1); setenv("GSR_CADA", "100", 1); setenv("SINPANTALLA", "1", 1); } }
    if (!access("nuevos.bin", 0)) setenv("VUBLK", "nuevos.bin", 1);
    { FILE *f = fopen("opciones.txt", "r"); char x[512]; if (f) { while (fgets(x, sizeof x, f)) if (!strncmp(x, "env=", 4)) { char *v; x[strcspn(x, "\r\n")] = 0; v = strchr(x + 4, '='); if (v) { *v = 0; setenv(x + 4, v + 1, 1); } } fclose(f); } }
    gs_skip = prueba && !getenv("DIBUJA");
    printf("CTTR Switch: iso=%s segundos=%s dibuja=%d\n", iso, seg, !gs_skip);
    snprintf(ent, sizeof ent, "%s", "SLES_534.39");
    av[0] = "cttr"; av[1] = ent; av[2] = "4294967295"; av[3] = iso; av[4] = seg; av[5] = 0;
    { int r = ps2_main(5, av); printf("FIN main=%d\n", r); }
    fflush(stdout);
    return 0;
}
