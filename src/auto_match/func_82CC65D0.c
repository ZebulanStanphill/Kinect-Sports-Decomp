typedef struct Format_82CC65D0 {
    unsigned int size; /* 0x00 */
    int width;         /* 0x04 */
    int height;        /* 0x08 */
} Format_82CC65D0;

typedef struct Scaler_82CC65D0 {
    unsigned char pad00[0x20];
    int width;     /* 0x20 */
    int dstHeight; /* 0x24 */
    int centered;  /* 0x28 */
    unsigned char pad2c[0x4];
    Format_82CC65D0 *format; /* 0x30 */
    unsigned char pad34[0x4];
    unsigned char *dst; /* 0x38 */
    unsigned char pad3c[0x4];
    unsigned char *src; /* 0x40 */
} Scaler_82CC65D0;

void fn_82CC65D0(Scaler_82CC65D0 *self, int rowStart, int rowEnd)
{
    int srcHeight = self->format->height;
    int rowBytes = self->width * 2;
    int step = (srcHeight << 8) / self->dstHeight;
    int blended = (srcHeight - 1) * self->dstHeight / srcHeight;
    int pos;
    int skipped;
    int row;
    int i;
    int index;
    int frac;
    int inverse;
    unsigned char *src;
    unsigned char *dst;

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
