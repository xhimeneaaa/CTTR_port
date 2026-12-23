def sub(p,a,b):
    s=open(p).read(); assert s.count(a)==1,(a,s.count(a)); open(p,'w').write(s.replace(a,b))
sub('iopsrv.h','    else { if (rad_other++','    else if (t == 4) { if (h < 2) { rad_aud[h] = L32(c, a + 20); rad_at[h] = 0; } printf("RAD audio %u = %u buffer=%x\n".replace if 0 else 0); }\n    else { if (rad_other++') if 0 else None
sub('iopsrv.h','    else { if (rad_other++', '''    else if (t == 4) { if (h < 2) { rad_aud[h] = L32(c, a + 20); rad_at[h] = 0; } rad_other++; }
    else { if (rad_other++''')
sub('iopsrv.h','static u32 iheap','''static u32 rad_aud[2], rad_fills; static u64 rad_at[2];
static u32 iheap''')
sub('boot.c','    for (k = 0; k < 4; k++) timer_step(k);\n','''    for (k = 0; k < 4; k++) timer_step(k);
    /* el sonido consume un buffer de 2048 bytes (512 muestras) cada 10,67 ms */
    for (k = 0; k < 2; k++) if (rad_aud[k]) {
        u64 t = GetTickCount64() * 3; if (!rad_at[k] || t > rad_at[k] + 600) rad_at[k] = t;
        if (t >= rad_at[k] + 32) { rad_at[k] += 32; rad_fills++; rad_send(5, k, 0, 0, 0); }
    }
''')
sub('boot.c','printf("RAD: listo','printf("audio: avisos=%u\n", rad_fills);\n    printf("RAD: listo')
