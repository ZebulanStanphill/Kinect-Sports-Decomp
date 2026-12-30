typedef struct Buffer_82CC74A8 {
    char pad0[0x8];
    int rows; /* 0x08 */
} Buffer_82CC74A8;

typedef struct Scaler_82CC74A8 {
    char pad0[0x1c];
    int srcHeight;           /* 0x1c */
    int width;               /* 0x20 */
    int dstHeight;           /* 0x24 */
    int centered;            /* 0x28 */
    int chromaScale;         /* 0x2c */
    Buffer_82CC74A8 *buffer; /* 0x30 */
    char pad34[0x38 - 0x34];
    unsigned char *frame; /* 0x38 */
    char pad3c[0x40 - 0x3c];
    unsigned char *input; /* 0x40 */
    char pad44[0x48 - 0x44];
    int hasPlanes;            /* 0x48 */
    int packed;               /* 0x4c */
    unsigned char *planes[3]; /* 0x50 */
    int pitches[3];           /* 0x5c */
} Scaler_82CC74A8;

void fn_82CC74A8(Scaler_82CC74A8 *s, int row, int end)
{
    int chromaWidth;
    int chromaSrcHeight;
    int chromaDstHeight;
    int srcRows;
    int lastRow;
    int step;
    int lumaEnd;
    int chromaEnd;
    int chromaStop;
    int skip;
    int pos;
    int start;
    int y;
    int x;
    int frac;
    int inv;
    int sy;
    int pitch;
    unsigned char *dst;
    unsigned char *src;
    unsigned char *line;
    unsigned char *line2;

    chromaWidth = s->width / 2;
    skip = 0;
    chromaSrcHeight = s->srcHeight / 2;
    srcRows = s->buffer->rows;
    chromaDstHeight = s->dstHeight / 2;
    lastRow = srcRows - 1;
    step = (srcRows << 8) / s->dstHeight;
    lumaEnd = lastRow * s->dstHeight / srcRows;
    chromaEnd = (chromaSrcHeight - 1) * chromaDstHeight / chromaSrcHeight;
    chromaStop = end / 2;
    if (lumaEnd > end)
        lumaEnd = end;
    if (chromaEnd > chromaStop)
        chromaEnd = chromaStop;
    if (step <= 0)
        return;

    /* luma */
    if (s->hasPlanes != 0 && s->packed == 0) {
        dst = s->planes[0];
        pitch = s->pitches[0];
    } else {
        dst = s->frame + s->width * row;
        pitch = s->width;
    }
    pos = (s->centered != 0 ? (step - 0x100) / 2 : 0) + step * row;
    start = step * row;
    if (pos < 0) {
        skip = (step - pos) / step;
        for (y = row; y < row + skip; y++) {
            line = s->input;
            for (x = 0; x < s->width; x++)
                dst[x] = *line++;
            dst += pitch;
        }
        pos += skip * step;
    }
    for (y = row + skip; y < lumaEnd; y++) {
        frac = pos & 0xff;
        inv = 0x100 - frac;
        line = s->input + (pos >> 8) * s->width;
        for (x = 0; x < s->width; x++) {
            dst[x] = (line[s->width] * frac + line[0] * inv) >> 8;
            line++;
        }
        dst += pitch;
        pos += step;
    }
    for (y = lumaEnd; y < end; y++) {
        frac = pos & 0xff;
        inv = 0x100 - frac;
        sy = pos >> 8;
        line = s->input + sy * s->width;
        if (sy < lastRow) {
            for (x = 0; x < s->width; x++) {
                dst[x] = (line[s->width] * frac + line[0] * inv) >> 8;
                line++;
            }
        } else {
            for (x = 0; x < s->width; x++)
                dst[x] = *line++;
        }
        dst += pitch;
        pos += step;
    }

    /* first chroma plane */
    if (s->hasPlanes != 0 && s->packed == 0) {
        dst = s->planes[1];
        pitch = s->pitches[1];
    } else {
        pitch = chromaWidth;
        dst = s->frame + s->dstHeight * s->width + s->chromaScale * row / 2 * chromaWidth;
    }
    src = s->input + s->width * srcRows;
    pos = s->chromaScale * step * row / 2 + (s->centered != 0 ? (s->chromaScale * step - 0x100) / 2 : 0);
    if (pos < 0) {
        skip = (step - pos) / step;
        for (y = s->chromaScale * row / 2; y < s->chromaScale * row / 2 + skip; y++) {
            for (x = 0; x < chromaWidth; x++)
                dst[x] = src[x];
            dst += pitch;
        }
        pos += skip * step;
    }
    for (y = s->chromaScale * row / 2 + skip; y < s->chromaScale * chromaEnd; y++) {
        frac = pos & 0xff;
        inv = 0x100 - frac;
        sy = pos >> 8;
        line = src + sy * chromaWidth;
        if (chromaWidth > 0) {
            unsigned char *d = dst;
            line2 = src + (sy + 1) * chromaWidth;
            for (x = 0; x < chromaWidth; x++)
                *d++ = (line[x] * inv + *line2++ * frac) >> 8;
        }
        dst += pitch;
        pos += step;
    }
    if (s->chromaScale * chromaEnd < s->chromaScale * chromaStop) {
        for (y = chromaEnd; y < chromaStop; y++) {
            line = src + (pos >> 8) * chromaWidth;
            for (x = 0; x < chromaWidth; x++)
                dst[x] = line[x];
            dst += pitch;
            pos += step;
        }
    }

    /* second chroma plane */
    if (s->hasPlanes != 0 && s->packed == 0) {
        dst = s->planes[2];
        pitch = s->pitches[2];
    } else {
        pitch = chromaWidth;
        dst = s->frame + s->width * s->dstHeight +
              (s->chromaScale * row / 2 + s->chromaScale * chromaDstHeight) * chromaWidth;
    }
    src = s->input + s->chromaScale * chromaSrcHeight * chromaWidth + s->width * srcRows;
    pos = start / 2 + (s->centered != 0 ? (s->chromaScale * step - 0x100) / 2 : 0);
    if (pos < 0) {
        skip = (step - pos) / step;
        for (y = s->chromaScale * row / 2; y < s->chromaScale * row / 2 + skip; y++) {
            for (x = 0; x < chromaWidth; x++)
                dst[x] = src[x];
            dst += pitch;
        }
        pos += skip * step;
    }
    for (y = s->chromaScale * row / 2 + skip; y < s->chromaScale * chromaEnd; y++) {
        frac = pos & 0xff;
        inv = 0x100 - frac;
        sy = pos >> 8;
        line = src + sy * chromaWidth;
        if (chromaWidth > 0) {
            unsigned char *d = dst;
            line2 = src + (sy + 1) * chromaWidth;
            for (x = 0; x < chromaWidth; x++)
                *d++ = (line[x] * inv + *line2++ * frac) >> 8;
        }
        dst += pitch;
        pos += step;
    }
    if (s->chromaScale * chromaEnd < s->chromaScale * chromaStop) {
        for (y = chromaEnd; y < chromaStop; y++) {
            line = src + (pos >> 8) * chromaWidth;
            for (x = 0; x < chromaWidth; x++)
                dst[x] = line[x];
            dst += pitch;
            pos += step;
        }
    }
}
