typedef struct Format_82F2D5A0 {
    int pad00;
    int width; /* 0x04 */
} Format_82F2D5A0;

typedef struct Scaler_82F2D5A0 {
    unsigned char pad00[0x60];
    int dstWidth; /* 0x60 */
    unsigned char pad64[0x10];
    Format_82F2D5A0 *format; /* 0x74 */
    unsigned char *src;      /* 0x78 */
    unsigned char pad7c[0x8];
    unsigned char *dst; /* 0x84 */
} Scaler_82F2D5A0;

void fn_82F2D5A0(Scaler_82F2D5A0 *self, int rowStart, int rowEnd)
{
    unsigned char *src;
    unsigned char *dst;
    int srcWidth;
    int dstStride = self->dstWidth * 2;
    int srcStride;
    int step;
    int blended;
    int pairs;
    int row;
    int pos;
    int i;
    srcWidth = self->format->width;
    step = (srcWidth << 7) / self->dstWidth;
    blended = (srcWidth / 2 - 1) * self->dstWidth / srcWidth;
    pairs = self->dstWidth / 2;
    if (step < 0) {
        step = 0;
    }
    srcStride = srcWidth * 2;
    src = self->src + srcStride * rowStart;
    dst = self->dst + dstStride * rowStart;
    for (row = rowStart; row < rowEnd; row++) {
        pos = 0;
        for (i = 0; i < blended; i++) {
            int luma = (pos >> 6) & ~1;
            int frac = pos & 0x7f;
            int chroma;
            int frac8;

            dst[1] = (src[luma + 1] * (0x80 - frac) + src[luma + 3] * frac) >> 7;
            pos += step;
            frac = pos & 0x7f;
            frac8 = pos & 0xff;
            luma = (pos >> 6) & ~1;
            chroma = (pos >> 6) & ~3;
            dst[3] = (src[luma + 1] * (0x80 - frac) + src[luma + 3] * frac) >> 7;
            dst[0] = (src[chroma + 4] * (pos & 0xff) + src[chroma] * (0x100 - frac8)) >> 8;
            dst[2] = (src[chroma + 2] * (0x100 - frac8) + src[chroma + 6] * frac8) >> 8;
            pos += step;
            dst += 4;
        }
        for (i = blended; i < pairs; i++) {
            unsigned char *pixel = src + ((pos >> 6) & ~1);
            int next;
            int chroma;

            dst[1] = pixel[1];
            pos += step;
            next = pos >> 6;
            pos += step;
            dst[3] = src[(next & ~1) + 1];
            chroma = next & ~3;
            dst[0] = src[chroma];
            dst[2] = src[chroma + 2];
            dst += 4;
        }
        src += srcStride;
    }
}
