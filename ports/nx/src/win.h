/* Switch: pantalla (imagen de la PS2 estirada a 1280x720) y mandos (Joy-Con, Pro, portatil).
   Botones por posicion, como en el mando de PS2: B = X, A = circulo, Y = cuadrado, X = triangulo,
   L/R = L1/R1, ZL/ZR = L2/R2, + = START, - = SELECT. Mantener + y - 2 segundos: salir. */
static const char *const IDIO[6][2] = {{"en", "English"}, {"fr", "Francais"}, {"es", "Espanol"}, {"de", "Deutsch"}, {"it", "Italiano"}, {"nl", "Nederlands"}};
static int idioma_lee(void) { char b[16] = "es", *e = getenv("IDIOMA"); int i; FILE *f = fopen("idioma.txt", "r"); if (f) { if (fscanf(f, "%15s", b) != 1) b[0] = 0; fclose(f); } if (e) { strncpy(b, e, 15); } for (i = 0; i < 6; i++) if (!strncmp(b, IDIO[i][0], 2)) return i + 1; return 3; }
void video_frame(u32 *, int *, int *);
extern u32 video_snapn(void);
static u8 ax[4] = {0x80, 0x80, 0x80, 0x80};
static int win_quit, win_on = -1;
static PadState nx_pad; static Framebuffer nx_fb; static u32 nx_px[1024 * 576];
static void nx_pantalla(void *a) {           /* hilo de pantalla: copia la ultima imagen terminada, como la ventana del PC */
    u32 ls = ~0u; int w, h; (void)a;
    for (;;) {
        u32 k = video_snapn(); u32 stride, *dst, x, y; static int xs[1280];
        if (k == ls) { svcSleepThread(4000000); continue; }
        ls = k; video_frame(nx_px, &w, &h); if (w < 16 || h < 16) continue;
        for (x = 0; x < 1280; x++) xs[x] = (int)(x * (u32)w / 1280u);
        dst = (u32 *)framebufferBegin(&nx_fb, &stride);
        for (y = 0; y < 720; y++) { const u32 *s = nx_px + (y * (u32)h / 720u) * (u32)w; u32 *d = dst + y * (stride / 4);
            for (x = 0; x < 1280; x++) { u32 v = s[xs[x]]; d[x] = 0xff000000u | (v & 0xff) << 16 | (v & 0xff00) | (v >> 16 & 0xff); } }
        framebufferEnd(&nx_fb);
    }
}
static void win_tick(void) {
    if (win_on < 0) {
        static Thread t;
        win_on = getenv("SINPANTALLA") == 0;
        padConfigureInput(1, HidNpadStyleSet_NpadStandard); padInitializeDefault(&nx_pad);
        if (win_on && !getenv("GPU")) {
            framebufferCreate(&nx_fb, nwindowGetDefault(), 1280, 720, PIXEL_FORMAT_RGBA_8888, 2); framebufferMakeLinear(&nx_fb);
            if (R_SUCCEEDED(threadCreate(&t, nx_pantalla, 0, 0, 0x20000, 0x2C, 2))) threadStart(&t);
        }
    }
}
static u8 nx_eje(s32 v, int inv) { int q = inv ? 127 - v / 256 : v / 256 + 128; return (u8)(q < 0 ? 0 : q > 255 ? 255 : q); }
static u16 win_buttons(void) {
    static const struct { u64 k; u16 b; } M[] = {{HidNpadButton_Up, 0x10}, {HidNpadButton_Right, 0x20}, {HidNpadButton_Down, 0x40}, {HidNpadButton_Left, 0x80},
        {HidNpadButton_Plus, 8}, {HidNpadButton_Minus, 1}, {HidNpadButton_B, 0x4000}, {HidNpadButton_A, 0x2000}, {HidNpadButton_Y, 0x8000}, {HidNpadButton_X, 0x1000},
        {HidNpadButton_L, 0x400}, {HidNpadButton_R, 0x800}, {HidNpadButton_ZL, 0x100}, {HidNpadButton_ZR, 0x200}, {HidNpadButton_StickL, 2}, {HidNpadButton_StickR, 4}};
    u64 k; u16 b = 0; unsigned i; HidAnalogStickState l, r; static u64 salir;
    if (win_on < 0) return 0;
    padUpdate(&nx_pad); k = padGetButtons(&nx_pad);
    for (i = 0; i < sizeof M / sizeof *M; i++) if (k & M[i].k) b |= M[i].b;
    l = padGetStickPos(&nx_pad, 0); r = padGetStickPos(&nx_pad, 1);
    ax[0] = nx_eje(r.x, 0); ax[1] = nx_eje(r.y, 1); ax[2] = nx_eje(l.x, 0); ax[3] = nx_eje(l.y, 1);
    { static int ant; int ya = (k & HidNpadButton_Minus) && (k & HidNpadButton_ZR);    /* - y ZR: apaga o enciende el dibujo (medir el procesador) */
      if (ya && !ant) { extern int gs_skip; gs_skip = !gs_skip; printf("DIBUJO %s (t=%llu s)%c", gs_skip ? "APAGADO" : "ENCENDIDO", (unsigned long long)(GetTickCount64() / 1000), 10); fflush(stdout); }
      ant = ya; if (ya) b &= ~(u16)(1 | 0x200); }
    if ((k & HidNpadButton_Plus) && (k & HidNpadButton_Minus)) { u64 t = GetTickCount64(); if (!salir) salir = t; else if (t - salir > 2000) { fflush(stdout); exit(0); } } else salir = 0;
    return b;
}
