p = 'gpu.h'; s = open(p).read()
def sub(o, n, c=1):
    global s; assert s.count(o) == c, (o[:60], s.count(o)); s = s.replace(o, n)
sub('static void cvt_desde(Rt *r, Rt *s);', 'static void cvt_desde(Rt *r, Rt *s, int x0, int y0, int x1, int y1);')
sub('static void cvt_desde(Rt *r, Rt *s) {\n    float q[12] = {0, 0, (float)r->w, 0, 0, (float)r->h, 0, (float)r->h, (float)r->w, 0, (float)r->w, (float)r->h};',
    'static void cvt_desde(Rt *r, Rt *s, int x0, int y0, int x1, int y1) {   /* solo el rectangulo [x0,x1) x [y0,y1) */\n    float q[12] = {(float)x0, (float)y0, (float)x1, (float)y0, (float)x0, (float)y1, (float)x0, (float)y1, (float)x1, (float)y0, (float)x1, (float)y1};')
# paso desde la textura de paso
sub('u64 t1_ = __rdtsc(); int ymin = 1 << 30, ymax = -1; Rt st_ = *r;', 'u64 t1_ = __rdtsc(); int ymin = 1 << 30, ymax = -1, xmin = 1 << 30, xmax = -1; Rt st_ = *r;')
sub('if (y0 < ymin) ymin = y0; if (y0 + r->by_ > ymax) ymax = y0 + r->by_;', 'if (y0 < ymin) ymin = y0; if (y0 + r->by_ > ymax) ymax = y0 + r->by_; if (x0 < xmin) xmin = x0; if (x0 + r->bx > xmax) xmax = x0 + r->bx;')
sub('st_.tex = gpu_stg; cvt_desde(r, &st_);', 'st_.tex = gpu_stg; cvt_desde(r, &st_, xmin, ymin, xmax, ymax);')
# desde otra zona
sub('''        memset(gpu_need, 0, 0x4000);
        for (i = 0; i < n; i++) { u32 b = lis[i]; if (!r->ok[b - r->bp] && own[b] == j) { gpu_need[b] = 1; OKSET(r, b - r->bp, 1); } }
        { u64 t1_ = __rdtsc(); cvt_desde(r, s);''',
'''        { int x0 = 1 << 30, y0 = 1 << 30, x1 = -1, y1 = -1; memset(gpu_need, 0, 0x4000);
        for (i = 0; i < n; i++) { u32 b = lis[i], k = b - r->bp; if (!r->ok[k] && own[b] == j) { gpu_need[b] = 1; OKSET(r, k, 1); if (r->px[k] < x0) x0 = r->px[k]; if (r->py[k] < y0) y0 = r->py[k]; if (r->px[k] + r->bx > x1) x1 = r->px[k] + r->bx; if (r->py[k] + r->by_ > y1) y1 = r->py[k] + r->by_; } }
        { u64 t1_ = __rdtsc(); cvt_desde(r, s, x0, y0, x1, y1);''')
sub('gpu_tc[6] += __rdtsc() - t1_; } gpu_stat[7]++;', 'gpu_tc[6] += __rdtsc() - t1_; } } gpu_stat[7]++;')
open(p, 'w').write(s)
