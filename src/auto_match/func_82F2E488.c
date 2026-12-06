typedef struct BitmapHeader_82F2E488 {
    unsigned int size;       /* 0x00 */
    int width;               /* 0x04 */
    int height;              /* 0x08 */
    unsigned short planes;   /* 0x0c */
    unsigned short bitCount; /* 0x0e */
} BitmapHeader_82F2E488;

typedef struct Scaler_82F2E488 {
    unsigned char pad00[0x60];
    int dstWidth;  /* 0x60 */
    int dstHeight; /* 0x64 */
    int centered;  /* 0x68 */
    unsigned char pad6c[0x74 - 0x6c];
    BitmapHeader_82F2E488 *format; /* 0x74 */
    unsigned char pad78[0x7c - 0x78];
    unsigned char *dst; /* 0x7c */
    unsigned char pad80[0x84 - 0x80];
    unsigned char *src; /* 0x84 */
} Scaler_82F2E488;

void fn_82F2E488(Scaler_82F2E488 *self, int rowStart, int rowEnd)
{
    int srcHeight = self->format->height;
    int blended;
    int rowBytes;
    int step;
    int pos;
    int skipped;
    int row;
    int i;
    int index;
    int frac;
    int inverse;
    unsigned char *src;
    unsigned char *dst;

    if (srcHeight == 0 || self->dstHeight == 0 || self->dstWidth == 0) {
        return;
    }
    step = (srcHeight << 8) / self->dstHeight;
    blended = (srcHeight - 1) * self->dstHeight / srcHeight;
    rowBytes = ((self->format->bitCount * self->dstWidth + 31) & ~31) / 8;
    if (blended > rowEnd) {
        blended = rowEnd;
    }
    if (step < 0) {
        step = 0;
    }
    pos = step * rowStart + (self->centered != 0 ? (step - 0x100) / 2 : 0);
    dst = self->dst + rowBytes * rowStart;
    skipped = 0;
    if (pos < 0) {
        if (step == 0) {
            step = 1;
        }
        skipped = (step - pos) / step;
        for (row = rowStart; row < rowStart + skipped; row++) {
            src = self->src;
            for (i = 0; i < rowBytes; i++) {
                *dst++ = *src++;
            }
        }
        pos += skipped * step;
    }
    for (row = rowStart + skipped; row < blended; row++) {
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
