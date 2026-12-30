typedef struct Format_82CC67D0 {
    int pad00;
    int width;
    int height;
} Format_82CC67D0;

typedef struct Scaler_82CC67D0 {
    unsigned char pad00[0x20];
    int dstWidth;
    unsigned char pad24[0x0c];
    Format_82CC67D0 *format;
    unsigned char *src;
    unsigned char pad38[0x08];
    unsigned char *dst;
} Scaler_82CC67D0;

void fn_82CC67D0(Scaler_82CC67D0 *self, int rowStart, int rowEnd)
{
    int srcWidth = self->format->width;
    int srcHeight = self->format->height;
    int step = (srcWidth << 7) / self->dstWidth;
    int yBlended = (srcWidth - 1) * self->dstWidth / srcWidth;
    int uvBlended = (srcWidth / 2 - 1) * self->dstWidth / srcWidth;
    int halfDstWidth = self->dstWidth / 2;
    int srcStride = srcWidth * 2;
    unsigned char *src = self->src + srcStride * rowStart;
    unsigned char *dst = self->dst + self->dstWidth * rowStart;
    int row, i, pos;
    if (step < 0)
        step = 0;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < yBlended; i++) {
            int idx = (pos >> 6) & ~1;
            int frac = pos & 0x7f;
            *dst++ = (unsigned char)((src[idx] * (128 - frac) + src[idx + 2] * frac) >> 7);
            pos += step;
        }
        for (i = yBlended; i < self->dstWidth; i++) {
            int idx = (pos >> 6) & ~1;
            *dst++ = src[idx];
            pos += step;
        }
        src += srcStride;
    }

    src = self->src + srcStride * rowStart + 1;
    dst = self->dst + self->dstWidth * srcHeight + halfDstWidth * rowStart;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < uvBlended; i++) {
            int idx = (pos >> 5) & ~3;
            int frac = pos & 0x7f;
            *dst++ = (unsigned char)((src[idx] * (128 - frac) + src[idx + 4] * frac) >> 7);
            pos += step;
        }
        for (i = uvBlended; i < halfDstWidth; i++) {
            int idx = (pos >> 5) & ~3;
            *dst++ = src[idx];
            pos += step;
        }
        src += srcStride;
    }

    src = self->src + srcStride * rowStart + 3;
    dst = self->dst + (self->dstWidth + halfDstWidth) * srcHeight + halfDstWidth * rowStart;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < uvBlended; i++) {
            int idx = (pos >> 5) & ~3;
            int frac = pos & 0x7f;
            *dst++ = (unsigned char)((src[idx] * (128 - frac) + src[idx + 4] * frac) >> 7);
            pos += step;
        }
        for (i = uvBlended; i < halfDstWidth; i++) {
            int idx = (pos >> 5) & ~3;
            *dst++ = src[idx];
            pos += step;
        }
        src += srcStride;
    }
}
