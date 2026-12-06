typedef struct Format_82F2E2D0 {
    int pad00;
    int width; /* 0x04 */
    unsigned char pad08[0x0e - 0x08];
    unsigned short bitsPerPixel; /* 0x0e */
} Format_82F2E2D0;

typedef struct Scaler_82F2E2D0 {
    unsigned char pad00[0x58];
    unsigned int srcWidth; /* 0x58 */
    int srcHeight;         /* 0x5c */
    int dstWidth;          /* 0x60 */
    int dstHeight;         /* 0x64 */
    unsigned char pad68[0x74 - 0x68];
    Format_82F2E2D0 *srcFormat; /* 0x74 */
    unsigned char *src;         /* 0x78 */
    unsigned char pad7c[0x84 - 0x7c];
    unsigned char *dst; /* 0x84 */
} Scaler_82F2E2D0;

void fn_82F2E2D0(Scaler_82F2E2D0 *scaler, int rowStart, int rowEnd)
{
    int dstWidth = scaler->dstWidth;
    int bitsPerPixel = scaler->srcFormat->bitsPerPixel;
    int srcWidth = scaler->srcFormat->width;
    int dstStride = ((scaler->srcFormat->bitsPerPixel * dstWidth + 31) & ~31) / 8;
    int srcStride = ((bitsPerPixel * srcWidth + 31) & ~31) / 8;
    int padding;
    int step = (srcWidth << 7) / dstWidth;
    int interpolated = ((srcWidth - 1) * dstWidth) / srcWidth;
    unsigned char *src;
    unsigned char *dst;
    int row;
    int i;
    int pos;
    int index;

    padding = dstStride - dstWidth * 3;

    if (step < 0) {
        step = 0;
    }
    src = scaler->src + srcStride * rowStart;
    dst = scaler->dst + dstStride * rowStart;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < interpolated; i++) {
            index = (pos >> 7) * 3;
            *dst++ =
                (unsigned char)((src[index + 3] * (pos & 0x7f) + src[index] * (128 - (pos & 0x7f))) >> 7);
            *dst++ =
                (unsigned char)((src[index + 4] * (pos & 0x7f) + src[index + 1] * (128 - (pos & 0x7f))) >> 7);
            *dst++ =
                (unsigned char)((src[index + 5] * (pos & 0x7f) + src[index + 2] * (128 - (pos & 0x7f))) >> 7);
            pos += step;
        }
        for (i = interpolated; i < scaler->dstWidth; i++) {
            index = (pos >> 7) * 3;
            *dst++ = src[index];
            *dst++ = src[index + 1];
            *dst++ = src[index + 2];
            pos += step;
        }
        dst += padding;
        src += srcStride;
    }
}
