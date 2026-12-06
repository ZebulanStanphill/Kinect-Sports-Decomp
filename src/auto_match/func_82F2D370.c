typedef struct Format_82F2D370 {
    unsigned int size; /* 0x00 */
    int width;         /* 0x04 */
    int height;        /* 0x08 */
} Format_82F2D370;

typedef struct Scaler_82F2D370 {
    unsigned char pad00[0x60];
    int width;     /* 0x60 */
    int dstHeight; /* 0x64 */
    int centered;  /* 0x68 */
    unsigned char pad6c[0x74 - 0x6c];
    Format_82F2D370 *format; /* 0x74 */
    unsigned char pad78[0x4];
    unsigned char *dst; /* 0x7c */
    unsigned char pad80[0x4];
    unsigned char *src; /* 0x84 */
} Scaler_82F2D370;

void fn_82F2D370(Scaler_82F2D370 *self, int rowStart, int rowEnd)
{
    int srcHeight = self->format->height;
    int rowBytes;
    int step;
    int blended;
    int pos;
    int skipped;
    int row;
    int i;
    int index;
    int frac;
    int inverse;
    unsigned char *src;
    unsigned char *dst;

    if (srcHeight == 0 || self->dstHeight == 0 || self->format->width == 0 || self->width == 0) {
        return;
    }
    step = (srcHeight << 8) / self->dstHeight;
    blended = (srcHeight - 1) * self->dstHeight / srcHeight;
    rowBytes = self->width + self->width;
    if (blended > rowEnd) {
        blended = rowEnd;
    }
    if (step <= 0) {
        return;
    }
    pos = step * rowStart + (self->centered != 0 ? (step - 0x100) / 2 : 0);
    dst = self->dst + rowBytes * rowStart;
    if (pos < 0) {
        skipped = (step - pos) / step;
        for (row = rowStart; row < rowStart + skipped; row++) {
            src = self->src;
            for (i = 0; i < rowBytes; i++) {
                *dst++ = *src++;
            }
        }
        pos += skipped * step;
        rowStart += skipped;
    }
    for (row = rowStart; row < blended; row++) {
        frac = pos & 0xff;
        inverse = 0x100 - frac;
        src = self->src + (pos >> 8) * rowBytes;
        for (i = 0; i < rowBytes; i++) {
            *dst++ = (unsigned char)((src[rowBytes] * frac + src[0] * inverse) >> 8);
            src++;
        }
        pos += step;
    }
    for (row = blended; row < rowEnd; row++) {
        frac = pos & 0xff;
        inverse = 0x100 - frac;
        index = pos >> 8;
        src = self->src + index * rowBytes;
        if (index < srcHeight - 1) {
            for (i = 0; i < rowBytes; i++) {
                *dst++ = (unsigned char)((src[rowBytes] * frac + src[0] * inverse) >> 8);
                src++;
            }
        } else {
            for (i = 0; i < rowBytes; i++) {
                *dst++ = *src++;
            }
        }
        pos += step;
    }
}
