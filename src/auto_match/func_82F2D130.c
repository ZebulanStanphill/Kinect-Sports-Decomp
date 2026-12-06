typedef struct BitmapHeader_82F2D130 {
    unsigned int size;       /* 0x00 */
    int width;               /* 0x04 */
    int height;              /* 0x08 */
    unsigned short planes;   /* 0x0c */
    unsigned short bitCount; /* 0x0e */
} BitmapHeader_82F2D130;

typedef struct Scaler_82F2D130 {
    unsigned char pad00[0x60];
    int dstWidth;  /* 0x60 */
    int dstHeight; /* 0x64 */
    int centered;  /* 0x68 */
    unsigned char pad6c[0x74 - 0x6c];
    BitmapHeader_82F2D130 *format; /* 0x74 */
    unsigned char pad78[0x7c - 0x78];
    unsigned char *dst; /* 0x7c */
    unsigned char pad80[0x84 - 0x80];
    unsigned char *src; /* 0x84 */
} Scaler_82F2D130;

void fn_82F2D130(Scaler_82F2D130 *self, int rowStart, int rowEnd)
{
    int srcHeight = self->format->height;
    int blended;
    int rowShorts;
    int step;
    int pos;
    int skipped;
    int row;
    int i;
    int index;
    int frac;
    int inverse;
    unsigned short *src;
    unsigned short *dst;

    if (srcHeight == 0 || self->dstHeight == 0 || self->format->width == 0 || self->dstWidth == 0) {
        return;
    }
    step = (srcHeight << 8) / self->dstHeight;
    blended = (srcHeight - 1) * self->dstHeight / srcHeight;
    rowShorts = self->dstWidth + self->dstWidth;
    if (blended > rowEnd) {
        blended = rowEnd;
    }
    if (step <= 0) {
        return;
    }
    pos = step * rowStart + (self->centered != 0 ? (step - 0x100) / 2 : 0);
    dst = (unsigned short *)self->dst + rowShorts * rowStart;
    if (pos < 0) {
        skipped = (step - pos) / step;
        for (row = rowStart; row < rowStart + skipped; row++) {
            src = (unsigned short *)self->src;
            for (i = 0; i < rowShorts; i++) {
                *dst++ = *src++;
            }
        }
        pos += skipped * step;
        rowStart += skipped;
    }
    for (row = rowStart; row < blended; row++) {
        frac = pos & 0xff;
        inverse = 0x100 - frac;
        src = (unsigned short *)self->src + (pos >> 8) * rowShorts;
        for (i = 0; i < rowShorts; i++) {
            *dst++ = (unsigned short)((src[rowShorts] * frac + src[0] * inverse) >> 8);
            src++;
        }
        pos += step;
    }
    for (row = blended; row < rowEnd; row++) {
        frac = pos & 0xff;
        inverse = 0x100 - frac;
        index = pos >> 8;
        src = (unsigned short *)self->src + index * rowShorts;
        if (index < srcHeight - 1) {
            for (i = 0; i < rowShorts; i++) {
                *dst++ = (unsigned short)((src[rowShorts] * frac + src[0] * inverse) >> 8);
                src++;
            }
        } else {
            for (i = 0; i < rowShorts; i++) {
                *dst++ = *src++;
            }
        }
        pos += step;
    }
}
