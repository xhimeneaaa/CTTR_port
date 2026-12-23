import re
p='iopsrv.h'; s=open(p).read(); i=s.index('        if (rb && rn >= 4) S32(c, rb, num == 0x15'); j=s.index('\n',i)
s=s[:i]+r'''        if (num == 0x15) r = 1;                  /* ranuras del puerto */
        else if (w[1] != 0) r = (u32)-11;        /* solo hay tarjeta en el puerto 1 */
        else if (num == 1) {                     /* informacion: tarjeta de PS2 formateada y vacia */
            u32 b = w[7] & 0x1ffffff; if (b) { S32(c, b, 2); S32(c, b + 4, 8000); S32(c, b + 144, 1); }
        } else if (num == 0xd) r = 0;            /* lista: ningun archivo */
        else r = (u32)-4;                        /* no existe; nada se guarda todavia */
        if (rb && rn >= 4) S32(c, rb, r);'''+s[j:]
open(p,'w').write(s)
