typedef struct Format_82F2E900 {
    unsigned int size;          /* 0x00 */
    int width;                  /* 0x04 */
    int height;                 /* 0x08 */
    unsigned short planes;      /* 0x0c */
    unsigned short bitCount;    /* 0x0e */
    unsigned int compression;   /* 0x10 */
    unsigned char pad14[0x28 - 0x14];
    unsigned int masks[3];      /* 0x28: red, green, blue */
} Format_82F2E900;

typedef struct Scaler_82F2E900 {
    unsigned char pad00[0x60];
    int width;     /* 0x60 */
    int dstHeight; /* 0x64 */
    int centered;  /* 0x68 */
    unsigned char pad6c[0x74 - 0x6c];
    Format_82F2E900 *format; /* 0x74 */
    unsigned char pad78[0x4];
    unsigned char *dst; /* 0x7c */
    unsigned char pad80[0x4];
    unsigned char *src; /* 0x84 */
} Scaler_82F2E900;

/* Scales rows of 24-bit pixels vertically into rows of 15-bit (5-5-5) or 16-bit (5-6-5) pixels,
   blending the two nearest source rows. */
void fn_82F2E900(Scaler_82F2E900 *self, int rowStart, int rowEnd)
{
    Format_82F2E900 *format = self->format;
    int srcHeight = format->height;
    int srcStride;
    int dstStride;
    int step;
    int blended;
    int redShift;
    int pos;
    int skipped;
    int row;
    int i;
    int index;
    unsigned int frac;
    unsigned int inverse;
    unsigned int red;
    unsigned int green;
    unsigned int blue;
    unsigned char *src;
    unsigned short *dst;

    if (srcHeight == 0 || self->dstHeight == 0 || self->width == 0) {
        return;
    }
    dstStride = (format->bitCount * self->width + 31 & ~31) / 8;
    srcStride = (self->width * 3 * 8 + 31 & ~31) / 8;
    blended = (srcHeight - 1) * self->dstHeight / srcHeight;
    step = (srcHeight << 8) / self->dstHeight;
    if (blended > rowEnd) {
        blended = rowEnd;
    }
    if (step <= 0) {
        return;
    }
    if (format->compression == 0) {
        redShift = 10;
    } else if (format->masks[0] == 0x7c00 && format->masks[1] == 0x3e0 && format->masks[2] == 0x1f) {
        redShift = 10;
    } else {
        redShift = 11;
    }
    pos = step * rowStart + (self->centered != 0 ? (step - 0x100) / 2 : 0);
    dst = (unsigned short *)(self->dst + dstStride * rowStart);
    skipped = 0;
    if (pos < 0) {
        skipped = (step - pos) / step;
        for (row = rowStart; row < rowStart + skipped; row++) {
            src = self->src;
            for (i = 0; i < self->width; i++) {
                blue = *src++;
                green = *src++;
                red = *src++;
                *dst++ = (red << redShift) + (green << 5) + blue;
            }
        }
        pos += skipped * step;
    }
    for (row = rowStart + skipped; row < blended; row++) {
        frac = pos & 0xff;
        inverse = 0x100 - frac;
        src = self->src + (pos >> 8) * srcStride;
        for (i = 0; i < self->width; i++) {
            blue = (src[srcStride] * frac + *src * inverse) >> 8;
            src++;
            green = (src[srcStride] * frac + *src * inverse) >> 8 << 5;
            src++;
            red = (src[srcStride] * frac + *src * inverse) >> 8 << redShift;
            src++;
            *dst++ = red + green + blue;
        }
        pos += step;
    }
    for (row = blended; row < rowEnd; row++) {
        index = pos >> 8;
        src = self->src + index * srcStride;
        if (index < srcHeight - 1) {
            frac = pos & 0xff;
            inverse = 0x100 - frac;
            for (i = 0; i < self->width; i++) {
                blue = (src[srcStride] * frac + *src * inverse) >> 8;
                src++;
                green = (src[srcStride] * frac + *src * inverse) >> 8 << 5;
                src++;
                red = (src[srcStride] * frac + *src * inverse) >> 8 << redShift;
                src++;
                *dst++ = red + green + blue;
            }
        } else {
            for (i = 0; i < self->width; i++) {
                blue = *src++;
                green = *src++;
                red = *src++;
                *dst++ = (red << redShift) + (green << 5) + blue;
            }
        }
        pos += step;
    }
}
