s=open('gs.h').read()
a="    if (b == 32) for (i = 0; i + 4 <= n; i += 4) img_put(*(u32 *)(d + i), f);"
assert s.count(a)==1
s=s.replace(a,'''    if (tact && (f == 0 || f == 1 || f == 2 || f == 0x13 || f == 0x14 || f == 0x1b) && !tbits && !getenv_img()) {   /* camino rapido, por lineas */
        u64 q = gr[0x50], p = gr[0x51], r = gr[0x52]; u32 w = r & 0xfff, h = r >> 32 & 0xfff, bp = q >> 32 & 0x3fff, bw = q >> 48 & 63, dx = p >> 32 & 0x7ff, dy = p >> 48 & 0x7ff, bi = f == 1 ? 24 : b, left;
        u64 bits = (u64)n * 8;
        while (tact && bits >= bi) {
            u32 k, y = (dy + ty) & 2047, c = w - tx; if ((u64)c * bi > bits) c = (u32)(bits / bi);
            if (f == 0x14 && (c & 1) && bits > (u64)c * bi) break;              /* ancho impar en 4 bits: camino lento */
            switch (f) {
            case 0: for (k = 0; k < c; k++) { u32 x = (dx + tx + k) & 2047; M32[A32(bp, bw, x, y, 0)] = *(u32 *)(d + k * 4); } break;
            case 1: for (k = 0; k < c; k++) { u32 x = (dx + tx + k) & 2047, *o = &M32[A32(bp, bw, x, y, 0)]; *o = (*o & 0xff000000) | d[k * 3] | d[k * 3 + 1] << 8 | d[k * 3 + 2] << 16; } break;
            case 2: for (k = 0; k < c; k++) { u32 x = (dx + tx + k) & 2047; M16[A16(t16, bp, bw, x, y, 0)] = *(u16 *)(d + k * 2); } break;
            case 0x13: for (k = 0; k < c; k++) { u32 x = (dx + tx + k) & 2047; gm[A8(bp, bw, x, y)] = d[k]; } break;
            case 0x1b: for (k = 0; k < c; k++) { u32 x = (dx + tx + k) & 2047, *o = &M32[A32(bp, bw, x, y, 0)]; *o = (*o & 0xffffff) | (u32)d[k] << 24; } break;
            default: for (k = 0; k < c; k++) { u32 x = (dx + tx + k) & 2047, a = A4(bp, bw, x, y), s = (a & 1) * 4; gm[a >> 1] = (gm[a >> 1] & ~(15 << s)) | (d[k >> 1] >> (k & 1) * 4 & 15) << s; }
            }
            left = c * bi / 8; d += left; n -= left; bits = (u64)n * 8; tx += c; if (tx >= w) { tx = 0; if (++ty >= h) tact = 0; }
        }
        if (!n || (!tact)) return;
    }
'''+a)
s=s.replace("static void img_data_(","static int getenv_img(void) { static int v = -1; if (v < 0) v = getenv(\"IMGLENTA\") != 0; return v; }\nstatic void img_data_(",1)
# suma de control de la memoria grafica para comparar
open('gs.h','w').write(s)
