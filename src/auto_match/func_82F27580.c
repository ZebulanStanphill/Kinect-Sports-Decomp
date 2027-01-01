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

static __forceinline int filter(const unsigned char *p, int step, const short *c)
{
    return p[0] * c[0] + p[step] * c[1] + p[2 * step] * c[2] + p[3 * step] * c[3];
}

void fn_82F27580(const unsigned char *src, int stride, unsigned char *dst, int pitch, int width, int height,
                 int fx, int fy, int rounding)
{
    const short *cx = lbl_831B99E8[fx];
    const short *cy = lbl_831B99E8[fy];
    int i, j, shift, bias;
    if (!fx) {
        if (!fy) {
            const unsigned char *s = src;
            unsigned char *d = dst;
            for (j = 0; j < height; j++) {
                memcpy(d, s, width);
                d += pitch;
                s += stride;
            }
        } else {
            shift = fy == 2 ? 4 : 6;
            bias = (1 << (shift - 1)) + rounding - 1;

            for (j = 0; j < height; j++) {
                for (i = 0; i < width; i++) {
                    const unsigned char *p = (src + j * stride) - stride + i;
                    int v = (filter(p, stride, cy) + bias) >> shift;
                    dst[j * pitch + i] = clip(v);
                }
            }
        }
    } else if (!fy) {
        shift = fx == 2 ? 4 : 6;
        bias = (1 << (shift - 1)) - rounding;

        for (j = 0; j < height; j++) {
            for (i = 0; i < width; i++)
                dst[j * pitch + i] = clip((filter(src - 1 + i, 1, cx) + bias) >> shift);
            src += stride;
        }
    } else {
        int row[35];
        int horizontal;
        shift = (fx == 2 ? 4 : 6) + (fy == 2 ? 4 : 6) - 7;
        horizontal = 64 - rounding;
        bias = (1 << (shift - 1)) + rounding - 1;

        for (j = 0; j < height; j++) {
            for (i = 0; i < width + 3; i++)
                row[i] = (filter(src - stride - 1 + i, stride, cy) + bias) >> shift;
            for (i = 0; i < width; i++) {
                const int *p = row + i;
                int v = p[0] * cx[0] + p[1] * cx[1] + p[2] * cx[2] + p[3] * cx[3];
                dst[i] = clip((v + horizontal) >> 7);
            }
            src += stride;
            dst += pitch;
        }
    }
}
