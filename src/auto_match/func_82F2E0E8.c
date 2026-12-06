typedef struct BitmapHeader_82F2E0E8 {
    unsigned int size;       /* 0x00 */
    int width;               /* 0x04 */
    int height;              /* 0x08 */
    unsigned short planes;   /* 0x0c */
    unsigned short bitCount; /* 0x0e */
} BitmapHeader_82F2E0E8;

typedef struct Scaler_82F2E0E8 {
    unsigned char pad00[0x58];
    int srcStride; /* 0x58 */
    unsigned char pad5c[0x4];
    int dstWidth; /* 0x60 */
    unsigned char pad64[0x10];
    BitmapHeader_82F2E0E8 *format; /* 0x74 */
    unsigned char *src;            /* 0x78 */
    unsigned char pad7c[0x8];
    unsigned char *dst; /* 0x84 */
} Scaler_82F2E0E8;

void fn_82F2E0E8(Scaler_82F2E0E8 *self, int rowStart, int rowEnd)
{
    BitmapHeader_82F2E0E8 *format;
    unsigned char *src;
    unsigned char *dst;
    int srcWidth;
    int bitCount;
    int step;
    int blended;
    int srcPitch;
    int dstPad;
    int row;
    int pos;
    int i;

    format = self->format;
    srcWidth = format->width;
    bitCount = format->bitCount;
    step = (srcWidth << 7) / self->dstWidth;
    blended = (srcWidth - 1) * self->dstWidth / srcWidth;
    srcPitch = ((format->bitCount * srcWidth + 31) & ~31) / 8;
    dstPad = ((self->dstWidth * bitCount + 31) & ~31) / 8 - self->dstWidth * 4;
    if (step > 0) {
        src = self->src + self->srcStride * rowStart * 4;
        dst = self->dst + self->dstWidth * rowStart * 4;
        for (row = rowStart; row < rowEnd; row++) {
            pos = 0;
            for (i = 0; i < blended; i++) {
                int index = (pos >> 7) * 4;
                int frac = pos & 0x7f;
                int inverse = 0x80 - frac;

                pos += step;
                *dst++ = (src[index + 4] * frac + src[index] * inverse) >> 7;
                *dst++ = (src[index + 5] * frac + src[index + 1] * inverse) >> 7;
                *dst++ = (src[index + 6] * frac + src[index + 2] * inverse) >> 7;
                *dst++ = (src[index + 7] * frac + src[index + 3] * inverse) >> 7;
            }
            for (i = blended; i < self->dstWidth; i++) {
                int index = (pos >> 7) * 4;

                pos += step;
                *dst++ = src[index];
                *dst++ = src[index + 1];
                *dst++ = src[index + 2];
                *dst++ = src[index + 3];
            }
            dst += dstPad;
            src += srcPitch;
        }
    }
}
