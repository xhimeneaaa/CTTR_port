p='iopsrv.h'; s=open(p).read(); a='    if (sid == 0x80000003u) {'; assert s.count(a)==1
open(p,'w').write(s.replace(a,r'''    if (sid == 0x80000400u) {                  /* tarjeta de memoria: versiones correctas, ninguna tarjeta puesta */
        static u32 mn; if (mn++ < 40) printf("tarjeta num=%x\n", num);
        if (num == 0xfe) { if (rn >= 12) { S32(c, rb, 0); S32(c, rb + 4, 0x20a); S32(c, rb + 8, 0x20e); } return 1; }
        if (rb && rn >= 4) S32(c, rb, (u32)-11);
        return 1;
    }
'''+a))
