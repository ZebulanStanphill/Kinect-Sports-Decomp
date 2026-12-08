typedef struct Format_82F2E6D0 {
    int pad00;
    int width; /* 0x04 */
    unsigned char pad08[0x0e - 0x08];
    unsigned short bitsPerPixel; /* 0x0e */
    unsigned int compression;    /* 0x10 */
    unsigned char pad14[0x28 - 0x14];
    unsigned int redMask;   /* 0x28 */
    unsigned int greenMask; /* 0x2c */
    unsigned int blueMask;  /* 0x30 */
} Format_82F2E6D0;

typedef struct Scaler_82F2E6D0 {
    unsigned char pad00[0x58];
    unsigned int srcWidth; /* 0x58 */
    int srcHeight;         /* 0x5c */
    int dstWidth;          /* 0x60 */
    int dstHeight;         /* 0x64 */
    unsigned char pad68[0x74 - 0x68];
    Format_82F2E6D0 *srcFormat; /* 0x74 */
    unsigned char *src;         /* 0x78 */
    unsigned char pad7c[0x84 - 0x7c];
    unsigned char *dst; /* 0x84 */
} Scaler_82F2E6D0;

void fn_82F2E6D0(Scaler_82F2E6D0 *scaler, int rowStart, int rowEnd)
{
    int dstWidth = scaler->dstWidth;
    Format_82F2E6D0 *format = scaler->srcFormat;
    unsigned char *srcBase = scaler->src;
    unsigned char *dstBase = scaler->dst;
    int dstStride = ((dstWidth * 3 * 8 + 31) & ~31) / 8;
    int srcWidth = format->width;
    int srcStride = ((format->bitsPerPixel * srcWidth + 31) & ~31) / 8;
    int step = (srcWidth << 7) / dstWidth;
    int interpolated = ((srcWidth - 1) * dstWidth) / srcWidth;
    int padding = dstStride - dstWidth * 3;
    unsigned int greenMask;
    unsigned int redMask;
    int redShift;
    short *src;
    unsigned char *dst;
    int row;
    int i;
    int pos;
    int index;
    unsigned int frac;
    unsigned int a;
    unsigned int b;
    unsigned int blue;
    unsigned int green;
    unsigned int red;

    if (step < 0) {
        step = 0;
    }
    src = (short *)(srcBase + srcStride * rowStart);
    dst = dstBase + dstStride * rowStart;
    if (format->compression == 0) {
        greenMask = 0x3e0;
        redMask = 0x7c00;
        redShift = 17;
    } else if (format->redMask == 0x7c00 && format->greenMask == 0x3e0 && format->blueMask == 0x1f) {
        greenMask = 0x3e0;
        redMask = 0x7c00;
        redShift = 17;
    } else {
        greenMask = 0x7e0;
        redMask = 0xf800;
        redShift = 18;
    }
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < interpolated; i++) {
            index = pos >> 7;
            frac = pos & 0x7f;
            pos += step;
            a = src[index];
            b = src[index + 1];
            blue = ((a & 0x1f) * (128 - frac) + (b & 0x1f) * frac) >> 7;
            green = ((a & greenMask) * (128 - frac) + (b & greenMask) * frac) >> 12;
            red = ((a & redMask) * (128 - frac) + (b & redMask) * frac) >> redShift;
            *dst++ = (unsigned char)blue;
            *dst++ = (unsigned char)green;
            *dst++ = (unsigned char)red;
        }
        for (i = interpolated; i < scaler->dstWidth; i++) {
            a = src[pos >> 7];
            *dst++ = (unsigned char)(a & 0x1f);
            *dst++ = (unsigned char)((a >> 5) & (greenMask >> 5));
            *dst++ = (unsigned char)((a & redMask) >> (redShift - 7));
            pos += step;
        }
        dst += padding;
        src = (short *)((unsigned char *)src + srcStride);
    }
}
