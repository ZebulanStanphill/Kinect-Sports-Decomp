typedef struct Format_82CC6320 {
    int pad00;
    int width; /* 0x04 */
} Format_82CC6320;

typedef struct Scaler_82CC6320 {
    unsigned char pad00[0x20];
    int dstWidth; /* 0x20 */
    unsigned char pad24[0x30 - 0x24];
    Format_82CC6320 *srcFormat; /* 0x30 */
    unsigned char *src;         /* 0x34 */
    unsigned char pad38[0x40 - 0x38];
    unsigned char *dst; /* 0x40 */
} Scaler_82CC6320;

void fn_82CC6320(Scaler_82CC6320 *scaler, int rowStart, int rowEnd)
{
    int dstWidth = scaler->dstWidth;
    int srcWidth = scaler->srcFormat->width;
    int srcStride = srcWidth * 2;
    int step = (srcWidth << 7) / dstWidth;
    int interpolated = ((srcStride - 7) << 6) / (step * 2) - 1;
    int pairs = dstWidth / 2;
    int dstStride = dstWidth * 2;
    unsigned char *src;
    unsigned char *dst;
    int row;
    int i;
    int pos;
    int luma;
    int chroma;
    int a;
    int b;
    int c1;
    int c3;
    int c5;
    int c7;
    int frac;
    int weight;

    if (step < 0) {
        step = 0;
    }
    src = scaler->src + srcStride * rowStart;
    dst = scaler->dst + dstStride * rowStart;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < interpolated; i++) {
            luma = (pos >> 6) & ~1;
            dst[0] = (unsigned char)((src[luma] * (128 - (pos & 0x7f)) + src[luma + 2] * (pos & 0x7f)) >> 7);
            pos += step;
            luma = (pos >> 6) & ~1;
            chroma = (pos >> 6) & ~3;
            dst[2] = (unsigned char)((src[luma] * (128 - (pos & 0x7f)) + src[luma + 2] * (pos & 0x7f)) >> 7);
            dst[1] =
                (unsigned char)((src[chroma + 5] * (pos & 0xff) + src[chroma + 1] * (256 - (pos & 0xff))) >>
                                8);
            dst[3] =
                (unsigned char)((src[chroma + 7] * (pos & 0xff) + src[chroma + 3] * (256 - (pos & 0xff))) >>
                                8);
            pos += step;
            dst += 4;
        }
        for (i = interpolated; i < pairs; i++) {
            frac = pos & 0x7f;
            a = (pos >> 6) & ~1;
            b = a + 2;
            if (a > srcStride) {
                a = srcStride - 1;
            }
            if (b > srcStride) {
                b = srcStride - 1;
            }
            dst[0] = (unsigned char)((src[a] * (128 - frac) + src[b] * frac) >> 7);
            pos += step;
            frac = pos & 0x7f;
            a = (pos >> 6) & ~1;
            b = a + 2;
            if (a > srcStride) {
                a = srcStride - 1;
            }
            if (b > srcStride) {
                b = srcStride - 1;
            }
            dst[2] = (unsigned char)((src[a] * (128 - frac) + src[b] * frac) >> 7);
            chroma = (pos >> 6) & ~3;
            weight = pos & 0xff;
            c1 = chroma + 1;
            c3 = chroma + 3;
            c5 = chroma + 5;
            c7 = chroma + 7;
            if (c1 > srcStride) {
                c1 = srcStride - 1;
            }
            if (c3 > srcStride) {
                c3 = srcStride - 1;
            }
            if (c5 > srcStride) {
                c5 = srcStride - 1;
            }
            if (c7 > srcStride) {
                c7 = srcStride - 1;
            }
            dst[1] = (unsigned char)((src[c1] * (256 - weight) + src[c5] * weight) >> 8);
            dst[3] = (unsigned char)((src[c3] * (256 - weight) + src[c7] * weight) >> 8);
            pos += step;
            dst += 4;
        }
        src += srcStride;
    }
}
