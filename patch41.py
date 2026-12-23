def sub(p,*prs):
    s=open(p).read()
    for a,b in prs:
        assert s.count(a)==1,(p,a,s.count(a)); s=s.replace(a,b)
    open(p,'w').write(s)
sub('video.c',
("static void dchain(u8 *ch, int vif) {","static u32 mf_stall;\n/* 1 = cadena terminada; 0 = en espera de mas datos del anillo (MFIFO) */\nstatic int dchain(u8 *ch, int vif) {"),
("stk[2], sp = 0, n;\n    if (vif && !(chcr & 1)) { *qwc = 0; return; }","stk[2], sp = 0, n;\n    u32 mf = vif && (*(u32 *)(hwmem + 0x90e000) >> 2 & 3) == 2, rm = *(u32 *)(hwmem + 0x90e040), ro = *(u32 *)(hwmem + 0x90e050), wp = *(u32 *)(hwmem + 0x90d010);\n    if (vif && !(chcr & 1)) { *qwc = 0; return 1; }"),
("        u32 *t = (u32 *)dmaptr(tadr), w0 = t[0]","        u32 *t, w0, id, q, ad, data, stop = 0, av = ~0u;\n        if (mf && (chcr >> 2 & 3) == 1) { tadr = ro | (tadr & rm); av = (wp - tadr) & rm; if (!av) { mf_stall++; v1run(); *(u32 *)(ch + 48) = tadr; return 0; } }\n        t = (u32 *)dmaptr(tadr); w0 = t[0]"),
(", id = w0 >> 28 & 7, q = w0 & 0xffff, ad = t[1], data = tadr + 16, stop = 0;","; id = w0 >> 28 & 7; q = w0 & 0xffff; ad = t[1]; data = tadr + 16;\n        if (mf && id != 0 && id != 3 && id != 4 && av < 16 + q * 16) { mf_stall++; v1run(); *(u32 *)(ch + 48) = tadr; return 0; }"),
("        dout(data, q, vif); if","        if (mf && id != 0 && id != 3 && id != 4) { u32 j; for (j = 0; j < q; j++) v1put(dmaptr(ro | ((data + j * 16) & rm)), 4); }\n        else dout(data, q, vif);\n        if"),
("    *(u32 *)(ch + 48) = tadr;\n}\nvoid video_dma(","    if (mf) tadr = ro | (tadr & rm);\n    *(u32 *)(ch + 48) = tadr; return 1;\n}\nint video_dma("),
("v1_dma++; dchain(ch, vif);","v1_dma++; return dchain(ch, vif);"),
("resto=%u","resto=%u esperas=%u"),(", gs_badfmt, vbn);",", gs_badfmt, vbn, mf_stall);"))
sub('boot.c',("void video_dma(","int video_dma("),
("video_dma(hwmem + o, o == 0x909000, vctx); *(u32 *)(hwmem + o) &= ~0x100u; }","if (video_dma(hwmem + o, o == 0x909000, vctx)) *(u32 *)(hwmem + o) &= ~0x100u; }"),
("if (lo == 0x9000) video_dma(p, 1, vctx); else if (lo == 0xa000) video_dma(p, 0, vctx); else if (lo == 0x8000)","if (lo == 0x9000 || lo == 0xa000) { if (!video_dma(p, lo == 0x9000, vctx)) return p; } else if (lo == 0x8000)"))
sub('vu0.h',("u8 *r = vctx->mem + (ram & 0x1fffff0)","u32 ra = !to && (*(u32 *)(hwmem + 0x90e000) >> 2 & 3) >= 2 ? *(u32 *)(hwmem + 0x90e050) | (ram & *(u32 *)(hwmem + 0x90e040)) : ram; u8 *r = vctx->mem + (ra & 0x1fffff0)"),
("*madr += (*qwc & 0xffff) * 16; *qwc = 0; return; }","*madr += (*qwc & 0xffff) * 16; if (!to && (*(u32 *)(hwmem + 0x90e000) >> 2 & 3) >= 2) *madr = *(u32 *)(hwmem + 0x90e050) | (*madr & *(u32 *)(hwmem + 0x90e040)); *qwc = 0; return; }"))
