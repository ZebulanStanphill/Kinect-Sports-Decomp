static __forceinline unsigned char clampPixel(int value)
{
    if (value < 0)
        value = 0;
    else if (value > 255)
        value = 255;
    return (unsigned char)value;
}

void fn_82EF9238(int x, int y, const unsigned char *image, int stride, unsigned char *output, int rounding)
{
    int row, col;
    int hRound = 8 - rounding, vRound, bothRound;
    unsigned char storage[32 * 32 * sizeof(short) + 64];
    short *temp;
    const unsigned char *src = image + ((y >> 2) * stride + ((x - 2) >> 2)) - 1;
    unsigned char *dst = output;
    short *line;
    for (row = 0; row < 16; row++) {
        for (col = 0; col < 17; col++) {
            const unsigned char *p = src + col;
            int sum = 9 * (p[1] + p[2]) - p[3] - p[0];
            dst[col] = clampPixel((sum + hRound) >> 4);
        }
        src += stride;
        dst += 32;
    }
    src = image + (((y - 2) >> 2) * stride + (x >> 2)) - stride;
    vRound = 7 + rounding;
    dst = output + 0x280;
    for (row = 0; row < 17; row++) {
        for (col = 0; col < 16; col++) {
            const unsigned char *p = src + col;
            int sum = 9 * (p[stride] + p[2 * stride]) - p[3 * stride] - p[0];
            dst[col] = clampPixel((sum + vRound) >> 4);
        }
        src += stride;
        dst += 32;
    }
    src = image + (((y - 2) >> 2) * stride + ((x - 2) >> 2));
    bothRound = 64 - rounding;
    temp = (short *)(((unsigned int)storage + 31) & ~31u);
    line = temp + 1;
    for (row = 0; row < 17; row++) {
        for (col = -1; col < 19; col++) {
            const unsigned char *p = src + col - stride;
            int sum = 9 * (p[stride] + p[2 * stride]) - p[3 * stride] - p[0];
            line[col] = (short)((sum + rounding) >> 1);
        }
        src += stride;
        line += 32;
    }
    line = temp;
    dst = output + 0x500;
    for (row = 0; row < 17; row++) {
        for (col = 0; col < 17; col++) {
            short *p = line + col;
            int sum = 9 * (p[1] + p[2]) - p[0] - p[3];
            dst[col] = clampPixel((sum + bothRound) >> 7);
        }
        line += 32;
        dst += 32;
    }
}
