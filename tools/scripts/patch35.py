p='boot.c'; s=open(p).read(); a='        if (call && L32(c, a + 52) == 0x80000001u) {'; assert s.count(a)==1
s=s.replace(a,r'''        if (call) { static u32 nv; u32 sd = L32(c, a + 52), nm = L32(c, a + 32), z = L32(c, a + 36), rr = L32(c, a + 44), j;
            if ((sd == 0x11 || sd == 0x12 || (sd == 0x80000701u && nm != 0x8010 && nm != 0x8050) || sd == 0x80000400u || sd == 0x80000003u) && !(sd == 0x12 && nm == 0x10 && nv++ > 4)) { printf("SVC %x/%x env=%u rec=%u:", sd, nm, z, rr); for (j = 0; j < z && j < 64; j += 4) printf(" %x", *(u32 *)(iop + 0x1d0000 + j)); puts(""); } }
'''+a); open(p,'w').write(s)
