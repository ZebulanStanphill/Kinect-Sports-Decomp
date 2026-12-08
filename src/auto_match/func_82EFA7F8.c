#define CLAMP_PIXEL(v) ((v) < 0 ? 0 : ((v) > 255 ? 255 : (v)))

void fn_82EFA7F8(int x, int y, unsigned char *ref, int stride, unsigned char *dst, int rounding)
{
    unsigned char *src;
    unsigned char *out;
    int row;
    int col;
    int value;
    unsigned char *p;

    src = ref + (y >> 2) * stride + ((x - 2) >> 2);
    out = dst;
    for (row = 0; row < 16; row++) {
        for (col = 0; col < 17; col++) {
            p = src + col;
            value = (p[1] + p[0] - rounding + 1) >> 1;
            out[row * 32 + col] = (unsigned char)CLAMP_PIXEL(value);
        }
        src += stride;
    }
    src = ref + ((y - 2) >> 2) * stride + (x >> 2);
    out = dst + 0x280;
    for (row = 0; row < 17; row++) {
        for (col = 0; col < 16; col++) {
            p = src + col;
            value = (p[stride] + p[0] - rounding + 1) >> 1;
            out[row * 32 + col] = (unsigned char)CLAMP_PIXEL(value);
        }
        src += stride;
    }
    src = ref + ((y - 2) >> 2) * stride + ((x - 2) >> 2);
    out = dst + 0x500;
    for (row = 0; row < 17; row++) {
        for (col = 0; col < 17; col++) {
            p = src + col;
            value = (p[stride + 1] + p[stride] + p[1] + p[0] - rounding + 2) >> 2;
            out[row * 32 + col] = (unsigned char)CLAMP_PIXEL(value);
        }
        src += stride;
    }
}
