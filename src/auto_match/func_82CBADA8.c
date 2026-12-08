void fn_82CBADA8(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                 const short *hFilter, const short *vFilter, int shift, int round1, int round2)
{
    short tmp[8 * 35];
    const unsigned char *s;
    int x;
    int y;
    int v;

    s = src - srcStride - 1;
    for (y = 0; y < 8; y++) {
        for (x = 0; x < 11; x++) {
            const unsigned char *p = s + x;
            tmp[y * 35 + x] = (short)((p[0] * vFilter[0] + p[srcStride] * vFilter[1] +
                                       p[2 * srcStride] * vFilter[2] +
                                       p[3 * srcStride] * vFilter[3] + round1) >>
                                      shift);
        }
        s += srcStride;
    }
    for (y = 0; y < 8; y++) {
        for (x = 0; x < 8; x++) {
            v = (tmp[y * 35 + x] * hFilter[0] + tmp[y * 35 + x + 1] * hFilter[1] +
                 tmp[y * 35 + x + 2] * hFilter[2] + tmp[y * 35 + x + 3] * hFilter[3] + round2) >>
                7;
            if (v < 0) {
                v = 0;
            } else if (v > 255) {
                v = 255;
            }
            dst[x] = (unsigned char)v;
        }
        dst += dstStride;
    }
}
