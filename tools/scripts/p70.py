g=open('raster.h').read()
a="_mm_max_ps(_mm_min_ps(col, _mm_set1_ps(255)), _mm_setzero_ps())"; print(g.count(a))
g=g.replace(a,"_mm_max_ps(_mm_min_ps(_mm_add_ps(col, _mm_set1_ps(1 / 32.0f)), _mm_set1_ps(255)), _mm_setzero_ps())")
open('raster.h','w').write(g)
