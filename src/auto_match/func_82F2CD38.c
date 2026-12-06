typedef struct Format_82F2CD38 {
    int pad00;
    int width; /* 0x04 */
} Format_82F2CD38;

typedef struct Scaler_82F2CD38 {
    unsigned char pad00[0x58];
    unsigned int srcWidth; /* 0x58 */
    int srcHeight;         /* 0x5c */
    int dstWidth;          /* 0x60 */
    int dstHeight;         /* 0x64 */
    unsigned char pad68[0x74 - 0x68];
    Format_82F2CD38 *srcFormat; /* 0x74 */
    unsigned char *src;         /* 0x78 */
    unsigned char pad7c[0x84 - 0x7c];
    unsigned char *dst; /* 0x84 */
} Scaler_82F2CD38;

void fn_82F2CD38(Scaler_82F2CD38 *scaler, int rowStart, int rowEnd)
{
    int dstWidth = scaler->dstWidth;
    int srcWidth = scaler->srcFormat->width;
    int step = (srcWidth << 7) / dstWidth;
    int interpolated = ((srcWidth / 2 - 1) * dstWidth) / srcWidth;
    int pairs = dstWidth / 2;
    int srcStride = srcWidth * 2;
    int dstStride = dstWidth * 2;
    unsigned char *src;
    unsigned char *dst;
    int row;
    int i;
    int pos;
    int luma;
    int chroma;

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
                (unsigned char)((src[chroma + 1] * (256 - (pos & 0xff)) + src[chroma + 5] * (pos & 0xff)) >>
                                8);
            dst[3] =
                (unsigned char)((src[chroma + 3] * (256 - (pos & 0xff)) + src[chroma + 7] * (pos & 0xff)) >>
                                8);
            pos += step;
            dst += 4;
        }
        for (i = interpolated; i < pairs; i++) {
            dst[0] = src[(pos >> 6) & ~1];
            pos += step;
            dst[2] = src[(pos >> 6) & ~1];
            chroma = (pos >> 6) & ~3;
            dst[1] = src[chroma + 1];
            dst[3] = src[chroma + 3];
            pos += step;
            dst += 4;
        }
        src += srcStride;
    }
}
