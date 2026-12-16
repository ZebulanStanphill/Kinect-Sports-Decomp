typedef struct {
    int v;
    int pad;
} Pt_82C70600;

typedef struct {
    int width;  /* 0 */
    int height; /* 4 */
    int p8;
    int y0; /* 0xc */
    char pad10[0x2c];
    unsigned char *mask; /* 0x3c */
    Pt_82C70600 *xs;     /* 0x40 */
    Pt_82C70600 *ys;     /* 0x44 */
} Map_82C70600;

unsigned char *fn_82C70600(unsigned char *a, unsigned char *srcA, unsigned char *b, unsigned char *srcB,
                           Map_82C70600 *p, int scale)
{
    int half, w4;
    int i;
    int k;
    int sx, sy, idx;
    int n;
    unsigned char m;
    half = p->width >> 1;
    w4 = half & ~3;
    scale = scale - p->y0;
    i = 0;
    if (w4 > 0) {
        do {
            m = p->mask[i >> 2];
            if (m == 0) {
                *(unsigned *)(a + i) = 0x80808080;
                *(unsigned *)(b + i) = 0x80808080;
            } else if ((m & 0x55) == 0x55) {
                sx = p->xs[i].v;
                sy = (p->ys[i].v * scale >> 20) + p->y0;
                if (sx >= 0 && sy >= 0 && sy < p->height) {
                    idx = (sy >> 1) * half + (sx >> 1);
                    a[i] = srcA[idx];
                    b[i] = srcB[idx];
                } else {
                    a[i] = 0x80;
                    b[i] = 0x80;
                }
                sx = p->xs[i + 1].v;
                sy = (p->ys[i + 1].v * scale >> 20) + p->y0;
                if (sx >= 0 && sy >= 0 && sy < p->height) {
                    idx = (sy >> 1) * half + (sx >> 1);
                    a[i + 1] = srcA[idx];
                    b[i + 1] = srcB[idx];
                } else {
                    a[i + 1] = 0x80;
                    b[i + 1] = 0x80;
                }
                sx = p->xs[i + 2].v;
                sy = (p->ys[i + 2].v * scale >> 20) + p->y0;
                if (sx >= 0 && sy >= 0 && sy < p->height) {
                    idx = (sy >> 1) * half + (sx >> 1);
                    a[i + 2] = srcA[idx];
                    b[i + 2] = srcB[idx];
                } else {
                    a[i + 2] = 0x80;
                    b[i + 2] = 0x80;
                }
                sx = p->xs[i + 3].v;
                sy = (p->ys[i + 3].v * scale >> 20) + p->y0;
                if (sx >= 0 && sy >= 0 && sy < p->height) {
                    idx = (sy >> 1) * half + (sx >> 1);
                    a[i + 3] = srcA[idx];
                    b[i + 3] = srcB[idx];
                } else {
                    a[i + 3] = 0x80;
                    b[i + 3] = 0x80;
                }
            } else {
                for (k = 0; k < 4; k++) {
                    if ((1 << (k << 1) & m) != 0) {
                        sx = p->xs[i + k].v;
                        sy = (p->ys[i + k].v * scale >> 20) + p->y0;
                        if (sx >= 0 && sy >= 0 && sy < p->height) {
                            idx = (sy >> 1) * half + (sx >> 1);
                            a[i + k] = srcA[idx];
                            b[i + k] = srcB[idx];
                        } else {
                            a[i + k] = 0x80;
                            b[i + k] = 0x80;
                        }
                    } else {
                        a[i + k] = 0x80;
                        b[i + k] = 0x80;
                    }
                }
            }
            i += 4;
        } while (i < w4);
    }
    if (w4 != half) {
        m = p->mask[i >> 2];
        if (i < half) {
            n = half - i;
            do {
                if ((1 << ((i & 3) << 1) & m) != 0) {
                    sx = p->xs[i].v;
                    sy = (p->ys[i].v * scale >> 20) + p->y0;
                    if (sx >= 0 && sy >= 0 && sy < p->height) {
                        idx = (sy >> 1) * half + (sx >> 1);
                        a[i] = srcA[idx];
                        b[i] = srcB[idx];
                    } else {
                        a[i] = 0x80;
                        b[i] = 0x80;
                    }
                } else {
                    a[i] = 0x80;
                    b[i] = 0x80;
                }
                i++;
                n--;
            } while (n != 0);
        }
    }
    return a + half;
}
