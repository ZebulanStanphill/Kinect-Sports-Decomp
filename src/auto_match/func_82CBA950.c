void fn_82CBA950(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride,
                 const short *taps, int shift, int round)
{
    int y, x;
    src -= srcStride;
    for (y = 0; y < 8; y++) {
        for (x = 0; x < 8; x++) {
            const unsigned char *p = src + x;
            int v = (taps[0] * p[0] + taps[1] * p[srcStride] + taps[2] * p[srcStride * 2] +
                     taps[3] * p[srcStride * 3] + round) >>
                    shift;
            if (v < 0)
                v = 0;
            else if (v > 255)
                v = 255;
            dst[x] = (unsigned char)v;
        }
        src += srcStride;
        dst += dstStride;
    }
}
