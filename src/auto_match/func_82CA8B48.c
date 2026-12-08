extern void fn_82CA8848(unsigned char *dst, unsigned char *src, int *tmp, int width, int step);

void fn_82CA8B48(unsigned char *src, unsigned char *srcU, unsigned char *srcV, unsigned char *dst,
                 unsigned char *dstU, unsigned char *dstV, int width, int height, int widthUV,
                 int heightUV, int stride, int strideUV, int *tmp)
{
    int *line = tmp;
    int x;
    int y;
    int prev;
    int v;
    unsigned char *s;
    unsigned char *p;
    unsigned char *d;

    for (y = 0; y < height; y++) {
        p = src;
        s = src;
        for (x = 1; x < width - 1; x += 2) {
            line[x] = (((s[2] + s[0]) * -406) >> 4) + (s[1] << 4);
            s += 2;
        }
        line[width - 1] = ((s[0] * -406) >> 3) + (s[1] << 4);
        line[0] = ((line[1] * -217) >> 10) + (src[0] << 5);
        for (x = 2; x < width; x += 2) {
            p += 2;
            line[x] = (((line[x + 1] + line[x - 1]) * -217) >> 11) + (*p << 5);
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
            d[1] = 0;
            d += 2;
            prev = line[x + 1];
        }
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
