/* Apply the four-tap fractional-pixel filter to a 16-pixel strip. */
extern short lbl_831B99E8[4][4];
extern void *memcpy(void *dst, const void *src, unsigned count);

static __forceinline unsigned char clip(int v)
{
    if (v < 0)
        v = 0;
    else if (v > 255)
        v = 255;
    return (unsigned char)v;
}

void fn_82F28A30(const unsigned char *src, int stride, unsigned char *dst, int pitch, int fx, int fy,
                 int unused, int rounding, int height)
{
    const short *cx, *cy;
    int i, j, shift, bias;
    fx &= 3;
    fy &= 3;
    cx = lbl_831B99E8[fx];
    cy = lbl_831B99E8[fy];
    if (!fx) {
        if (!fy) {
            for (j = 0; j < height; j++) {
                memcpy(dst, src, 16);
                dst += pitch;
                src += stride;
            }
        } else {
            shift = fy == 2 ? 4 : 6;
            bias = (1 << (shift - 1)) + rounding - 1;
            for (j = 0; j < height; j++) {
                for (i = 0; i < 16; i++) {
                    const unsigned char *p = src + i;
                    int v = p[-stride] * cy[0] + p[0] * cy[1] + p[stride] * cy[2] + p[2 * stride] * cy[3];
                    dst[i] = clip((v + bias) >> shift);
                }
                src += stride;
                dst += pitch;
            }
        }
    } else if (!fy) {
        shift = fx == 2 ? 4 : 6;
        bias = (1 << (shift - 1)) - rounding;
        for (j = 0; j < height; j++) {
            for (i = 0; i < 16; i++) {
                const unsigned char *p = src + i;
                int v = p[-1] * cx[0] + p[0] * cx[1] + p[1] * cx[2] + p[2] * cx[3];
                dst[i] = clip((v + bias) >> shift);
            }
            src += stride;
            dst += pitch;
        }
    } else {
        /* One extra row provides slack for 32-byte alignment. */
        unsigned char buffer[32 * 17 * 2];
        short *base = (short *)(((unsigned)buffer + 31) & ~31u);
        short *row = base;
        shift = (fx == 2 ? 4 : 6) + (fy == 2 ? 4 : 6) - 7;
        bias = (1 << (shift - 1)) + rounding - 1;

        for (j = 0; j < height; j++) {
            for (i = 0; i < 19; i++) {
                const unsigned char *p = src + i - 1;
                int v = p[-stride] * cy[0] + p[0] * cy[1] + p[stride] * cy[2] + p[2 * stride] * cy[3];
                row[i] = (short)((v + bias) >> shift);
            }
            src += stride;
            row += 32;
        }
        row = base;
        bias = 64 - rounding;
        for (j = 0; j < height; j++) {
            for (i = 0; i < 16; i++) {
                const short *p = row + i;
                int v = p[0] * cx[0] + p[1] * cx[1] + p[2] * cx[2] + p[3] * cx[3];
                dst[i] = clip((v + bias) >> 7);
            }
            row += 32;
            dst += pitch;
        }
    }
}
