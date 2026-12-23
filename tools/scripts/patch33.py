p='cdvd.h'; s=open(p).read(); a='        } else return 0;\n    } else if (sid == 0x80000597u'; assert s.count(a)==1
open(p,'w').write(s.replace(a,r'''        } else if (num == 0xd && dn >= 16) {                  /* leer a memoria del IOP */
            u32 lbn = w[0], n = w[1], dst = w[2] & 0x1fffff;
            if (cd_reads < 3000) printf("CD lee IOP t=%u lbn=%u sectores=%u destino=%x modo=%x\n", (u32)(GetTickCount64() & 0xfffff), lbn, n, dst, w[3]);
            if (n > 1024 || dst + n * 2048 > 0x1d0000 || !rdsec(lbn, n, iop + dst)) { cd_fail++; printf("CD fallo IOP lbn=%u n=%u dst=%x\n", lbn, n, dst); }
            else { cd_reads++; cd_sect += n; }
            ret = 1;
'''+a))
