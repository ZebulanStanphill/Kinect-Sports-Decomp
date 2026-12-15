extern void fn_82CA8848(unsigned char *dst, unsigned char *src, int *tmp, int width, int step);

/* One row of the filter. The luma loop below gets it inline with step 1 (its constant-folded form is
   what the original has there: `src` itself walks the second pass, a local walks the first); the chroma
   loops call the out-of-line copy, fn_82CA8848, with the same step. */
static __forceinline void FilterRow_82CA8B48(unsigned char *dst, unsigned char *src, int *line, int width,
                                             int step)
{
    int x;
    int prev;
    int v;
    unsigned char *s = src;
    unsigned char *d;

    for (x = 1; x < width - 1; x += 2) {
        line[x] = (((s[2 * step] + s[0]) * -406) >> 4) + (s[step] << 4);
        s += 2 * step;
    }
    line[width - 1] = ((s[0] * -406) >> 3) + (s[step] << 4);
    line[0] = ((line[1] * -217) >> 10) + (src[0] << 5);
    for (x = 2; x < width; x += 2) {
        src += 2 * step;
        line[x] = (((line[x + 1] + line[x - 1]) * -217) >> 11) + (*src << 5);
    }
    for (x = 1; x < width - 1; x += 2) {
        line[x] = (((line[x - 1] + line[x + 1]) * 226) >> 9) + line[x];
    }
    line[width - 1] = ((line[width - 2] * 226) >> 8) + line[width - 1];
    prev = line[1];
    d = dst;
    for (x = 0; x < width; x += 2) {
        v = (((((line[x + 1] + prev) * 227) >> 8) + line[x] + 20) * 26) >> 10;
        if ((unsigned int)v > 255) {
            v = v < 0 ? 0 : 255;
        }
        d[0] = (unsigned char)v;
        d[step] = 0;
        d += 2 * step;
        prev = line[x + 1];
    }
}

void fn_82CA8B48(unsigned char *src, unsigned char *srcU, unsigned char *srcV, unsigned char *dst,
                 unsigned char *dstU, unsigned char *dstV, int width, int height, int widthUV, int heightUV,
                 int stride, int strideUV, int *tmp)
{
    int *line = tmp;
    int y;
    unsigned char *s;
    unsigned char *d;

    for (y = 0; y < height; y++) {
        FilterRow_82CA8B48(dst, src, line, width, 1);
        src += stride;
        dst += stride;
    }
    s = srcU;
    d = dstU;
    for (y = 0; y < heightUV; y++) {
        fn_82CA8848(d, s, line, widthUV, 1);
        s += strideUV;
        d += strideUV;
    }
    s = srcV;
    d = dstV;
    for (y = 0; y < heightUV; y++) {
        fn_82CA8848(d, s, line, widthUV, 1);
        s += strideUV;
        d += strideUV;
    }
}
