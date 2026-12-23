b=open('boot.c').read()
a="    hwlast = a; hwreads++;"; assert b.count(a)==1
b=b.replace(a,a+'''
    { static u32 pe[5]; u32 ch = *(u32 *)(hwmem + 0x909000), ta = *(u32 *)(hwmem + 0x909030), wp = *(u32 *)(hwmem + 0x90d010), dc = *(u32 *)(hwmem + 0x90e000);
      if (ch != pe[0] || dc != pe[3] || (a == 0x10009000u && vctx->cur != pe[4])) { u32 *e = hev[hevn++ & 127]; e[0] = a; e[1] = ch; e[2] = ta; e[3] = wp; e[4] = dc; e[5] = vctx->cur; e[6] = (u32)vctx->r[31][0]; e[7] = (u32)GetTickCount64(); pe[0] = ch; pe[3] = dc; pe[4] = vctx->cur; } }''')
b=b.replace("static u32 hwpoll;","static u32 hev[128][8], hevn; static u32 hwpoll;",1)
a='    printf("RAD: listo'; assert b.count(a)==1
b=b.replace(a,'    { u32 i; for (i = 0; i < 128; i++) { u32 *e = hev[(hevn + i) & 127]; printf("EV %u acc=%x chcr=%x tadr=%x wp=%x dctrl=%x fn=%x ra=%x t=%u@n", i, e[0], e[1], e[2], e[3], e[4], e[5], e[6], e[7]); } }\n'.replace('@',chr(92))+a)
open('boot.c','w').write(b)
