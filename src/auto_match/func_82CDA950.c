extern const short lbl_821090E8[][4];

static __forceinline unsigned char clip(int value)
{
    if (value < 0)
        value = 0;
    else if (value > 255)
        value = 255;
    return (unsigned char)value;
}

static __forceinline int filter(const unsigned char *p, int step, const short *coeff)
{
    return p[0] * coeff[0] + p[step] * coeff[1] + p[step * 2] * coeff[2] + p[step * 3] * coeff[3];
}

static __forceinline int filterShort(const short *p, const short *coeff)
{
    return p[0] * coeff[0] + p[1] * coeff[1] + p[2] * coeff[2] + p[3] * coeff[3];
}

void fn_82CDA950(void *decoder, const unsigned char *src, int stride, unsigned char *dst, int pitch, int x,
                 int y, int width, int rounding, int height)
{
    const short *h, *v;
    int i, j;
    x &= 3;
    y &= 3;
    h = lbl_821090E8[x];
    v = lbl_821090E8[y];
    if (!x) {
        if (!y) {
            for (i = 0; i < height; ++i) {
                *(unsigned __int64 *)dst = *(const unsigned __int64 *)src;
                src += stride;
                dst += pitch;
            }
        } else {
            int shift = y == 2 ? 4 : 6;
            int bias = (1 << (shift - 1)) + rounding - 1;
            src -= stride;
            for (i = 0; i < height; ++i) {
                for (j = 0; j < 8; ++j)
                    dst[j] = clip((filter(src + j, stride, v) + bias) >> shift);
                src += stride;
                dst += pitch;
            }
        }
    } else if (!y) {
        int shift = x == 2 ? 4 : 6;
        int bias = (1 << (shift - 1)) - rounding;
        for (i = 0; i < height; ++i) {
            for (j = 0; j < 8; ++j)
                dst[j] = clip((filter(src + j - 1, 1, h) + bias) >> shift);
            src += stride;
            dst += pitch;
        }
    } else {
        unsigned char buffer[16 * 64 + 48];
        short *tmp = (short *)(((unsigned int)buffer + 31) & ~31u);
        short *row = tmp;
        int shift = (x == 2 ? 4 : 6) + (y == 2 ? 4 : 6) - 7;
        int bias = (1 << (shift - 1)) + rounding - 1;
        int finalBias = 64 - rounding;
        src -= stride + 1;
        for (i = 0; i < height; ++i) {
            for (j = 0; j < 11; ++j)
                row[j] = (short)((filter(src + j, stride, v) + bias) >> shift);
            src += stride;
            row += 32;
        }
        row = tmp;
        for (i = 0; i < height; ++i) {
            for (j = 0; j < 8; ++j)
                dst[j] = clip((filterShort(row + j, h) + finalBias) >> 7);
            row += 32;
            dst += pitch;
        }
    }
}
