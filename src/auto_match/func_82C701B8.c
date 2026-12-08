typedef struct Remap_82C701B8 {
    int width;
    int height;
    int pad8;
    int y0;
    int pad10[11];
    unsigned char *mask;
    int *xoff;
    int *yscale;
} Remap_82C701B8;

static __forceinline void Put_82C701B8(unsigned char *out, int oi, Remap_82C701B8 *r, unsigned char *src, int k, int dy)
{
    int y;

    y = (r->yscale[k] * dy >> 20) + r->y0;
    if (y < 0 || y >= r->height) {
        out[oi] = 0;
    } else {
        out[oi] = src[r->xoff[k] + r->width * y];
    }
}

unsigned char *fn_82C701B8(unsigned char *dst, unsigned char *src, Remap_82C701B8 *r, int y)
{
    int n8;
    int i;
    int j;
    int dy;
    unsigned char m;

    n8 = r->width & ~7;
    i = 0;
    dy = y - r->y0;
    for (; i < n8; i += 8) {
        m = r->mask[i >> 3];
        if (m == 0) {
            *(int *)(dst + i) = 0;
            *(int *)(dst + i + 4) = 0;
        } else if (m == 0xff) {
            Put_82C701B8(dst + i, 0, r, src, i, dy);
            Put_82C701B8(dst + i + 1, 0, r, src, i + 1, dy);
            Put_82C701B8(dst + i + 2, 0, r, src, i + 2, dy);
            Put_82C701B8(dst + i + 3, 0, r, src, i + 3, dy);
            Put_82C701B8(dst + i + 4, 0, r, src, i + 4, dy);
            Put_82C701B8(dst + i + 5, 0, r, src, i + 5, dy);
            Put_82C701B8(dst + i + 6, 0, r, src, i + 6, dy);
            Put_82C701B8(dst + i + 7, 0, r, src, i + 7, dy);
        } else {
            for (j = 0; j < 8; j++) {
                if ((m & (1 << j)) != 0) {
                    Put_82C701B8(dst + i + j, 0, r, src, i + j, dy);
                } else {
                    dst[i + j] = 0;
                }
            }
        }
    }
    if (r->width != n8) {
        m = r->mask[i >> 3];
        for (; i < r->width; i++) {
            if ((m & (1 << (i & 7))) != 0) {
                Put_82C701B8(dst + i, 0, r, src, i, dy);
            } else {
                dst[i] = 0;
            }
        }
    }
    return dst + r->width;
}
