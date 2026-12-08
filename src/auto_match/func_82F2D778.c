typedef struct Format_82F2D778 {
    int pad00;
    int width;  /* 0x04 */
    int height; /* 0x08 */
} Format_82F2D778;

typedef struct Scaler_82F2D778 {
    unsigned char pad00[0x58];
    int srcStride; /* 0x58 */
    int srcRows;   /* 0x5c */
    int dstWidth;  /* 0x60 */
    unsigned char pad64[0x8];
    int field;  /* 0x6c */
    unsigned char pad70[0x4];
    Format_82F2D778 *format; /* 0x74 */
    unsigned char *src;      /* 0x78 */
    unsigned char pad7c[0x8];
    unsigned char *dst; /* 0x84 */
} Scaler_82F2D778;

void fn_82F2D778(Scaler_82F2D778 *self, int rowStart, int rowEnd)
{
    unsigned char *src;
    unsigned char *dst;
    int srcWidth;
    int srcHeight;
    int step;
    int blended;
    int blendedChroma;
    int pairs;
    int chromaStride;
    int chromaRows;
    int lumaSize;
    int row;
    int start;
    int pos;
    int frac;
    int index;
    int i;

    srcWidth = self->format->width;
    srcHeight = self->format->height;
    step = (srcWidth << 7) / self->dstWidth;
    blended = (srcWidth - 1) * self->dstWidth / srcWidth;
    blendedChroma = (srcWidth / 2 - 1) * self->dstWidth / srcWidth;
    pairs = self->dstWidth / 2;
    chromaStride = self->srcStride / 2;
    chromaRows = self->srcRows / 2;
    if (step < 0) {
        step = 0;
    }
    src = self->src + srcWidth * rowStart;
    dst = self->dst + self->dstWidth * rowStart;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < blended; i++) {
            index = pos >> 7;
            frac = pos & 0x7f;
            *dst++ = (src[index] * (0x80 - frac) + src[index + 1] * frac) >> 7;
            pos += step;
        }
        for (i = blended; i < self->dstWidth; i++) {
            *dst++ = src[pos >> 7];
            pos += step;
        }
        src += srcWidth;
    }
    lumaSize = srcWidth * srcHeight;
    start = rowStart * self->field / 2;
    src = self->src + lumaSize + start * chromaStride;
    dst = self->dst + self->dstWidth * srcHeight + start * pairs;
    for (row = start; row < rowEnd * self->field / 2; row++) {
        pos = 0;
        for (i = 0; i < blendedChroma; i++) {
            index = pos / 128;
            frac = pos & 0x7f;
            *dst++ = (src[index] * (0x80 - frac) + src[index + 1] * frac) >> 7;
            pos += step;
        }
        for (i = blendedChroma; i < pairs; i++) {
            *dst++ = src[pos / 128];
            pos += step;
        }
        src += chromaStride;
    }
    start = rowStart * self->field / 2;
    src = self->src + lumaSize + (self->field * chromaRows + start) * chromaStride;
    dst = self->dst + self->dstWidth * srcHeight + (self->field * chromaRows + start) * pairs;
    for (row = start; row < rowEnd * self->field / 2; row++) {
        pos = 0;
        for (i = 0; i < blendedChroma; i++) {
            index = pos >> 7;
            frac = pos & 0x7f;
            *dst++ = (src[index] * (0x80 - frac) + src[index + 1] * frac) >> 7;
            pos += step;
        }
        for (i = blendedChroma; i < pairs; i++) {
            *dst++ = src[pos >> 7];
            pos += step;
        }
        src += chromaStride;
    }
}
