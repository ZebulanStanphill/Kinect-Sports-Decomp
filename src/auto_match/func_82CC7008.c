typedef struct Buffer_82CC7008 {
    char pad0[0x4];
    int width; /* 0x04 */
    int rows;  /* 0x08 */
} Buffer_82CC7008;

typedef struct Scaler_82CC7008 {
    char pad0[0x8];
    int mode8; /* 0x08 */
    char padc[0x18 - 0x0c];
    int srcWidth;  /* 0x18 */
    int srcHeight; /* 0x1c */
    int dstWidth;  /* 0x20 */
    char pad24[0x2c - 0x24];
    int chromaScale;         /* 0x2c */
    Buffer_82CC7008 *buffer; /* 0x30 */
    unsigned char *src;      /* 0x34 */
    char pad38[0x40 - 0x38];
    unsigned char *dst; /* 0x40 */
    char pad44[0x48 - 0x44];
    int hasPlanes;            /* 0x48 */
    int packed;               /* 0x4c */
    unsigned char *planes[3]; /* 0x50 */
    int pitches[3];           /* 0x5c */
} Scaler_82CC7008;

void fn_82CC7008(Scaler_82CC7008 *s, int row, int end)
{
    int srcRows = s->buffer->rows;
    int chromaDstWidth = s->dstWidth / 2;
    int chromaSrcWidth = s->srcWidth / 2;
    int srcWidth = s->buffer->width;
    int scaledSrcWidth = srcWidth << 7;
    int step = scaledSrcWidth / s->dstWidth;
    int chromaSrcHeight = s->srcHeight / 2;
    int lumaSafe = (scaledSrcWidth - 0x80) / step - 1;
    int chromaSafe = ((chromaSrcWidth << 7) - 0x80) / step - 1;
    unsigned char *src = s->src + srcWidth * row;
    unsigned char *dst;
    int pitch;
    int y;
    int x;
    int pos;
    int planeSize;

    if (s->hasPlanes != 0 && s->packed == 0 && s->mode8 == 0) {
        dst = s->planes[0];
        pitch = s->pitches[0];
    } else {
        dst = s->dst + s->dstWidth * row;
        pitch = s->dstWidth;
    }

    if (step < 0)
        step = 0;

    for (y = row; y < end; y++) {
        pos = 0;
        for (x = 0; x < lumaSafe; x++) {
            int sx = pos >> 7;
            int frac = pos & 0x7f;
            dst[x] = (src[sx] * (0x80 - frac) + src[sx + 1] * frac) >> 7;
            pos += step;
        }
        for (; x < s->dstWidth; x++) {
            int sx = pos >> 7;
            int frac = pos & 0x7f;
            int sx1 = sx + 1;
            if (sx1 > srcWidth - 1) {
                sx1 = srcWidth - 1;
                if (sx > srcWidth - 1)
                    sx = srcWidth - 1;
            }
            dst[x] = (src[sx] * (0x80 - frac) + src[sx1] * frac) >> 7;
            pos += step;
        }
        dst += pitch;
        src += srcWidth;
    }

    planeSize = srcRows * srcWidth;
    src = s->src + (s->chromaScale * row / 2) * chromaSrcWidth + planeSize;
    if (s->hasPlanes != 0 && s->packed == 0 && s->mode8 == 0) {
        dst = s->planes[1];
        pitch = s->pitches[1];
    } else {
        dst = s->dst + (s->chromaScale * row / 2) * chromaDstWidth + srcRows * s->dstWidth;
        pitch = chromaDstWidth;
    }
    for (y = s->chromaScale * row / 2; y < s->chromaScale * end / 2; y++) {
        pos = 0;
        for (x = 0; x < chromaSafe; x++) {
            int sx = pos / 128;
            int frac = pos & 0x7f;
            dst[x] = (src[sx] * (0x80 - frac) + src[sx + 1] * frac) >> 7;
            pos += step;
        }
        for (; x < chromaDstWidth; x++) {
            int sx = pos / 128;
            int frac = pos & 0x7f;
            int sx1 = sx + 1;
            if (sx1 > chromaSrcWidth - 1) {
                sx1 = chromaSrcWidth - 1;
                if (sx > chromaSrcWidth - 1)
                    sx = chromaSrcWidth - 1;
            }
            dst[x] = (src[sx] * (0x80 - frac) + src[sx1] * frac) >> 7;
            pos += step;
        }
        dst += pitch;
        src += chromaSrcWidth;
    }

    src = s->src + planeSize + (s->chromaScale * row / 2 + s->chromaScale * chromaSrcHeight) * chromaSrcWidth;
    if (s->hasPlanes != 0 && s->packed == 0 && s->mode8 == 0) {
        dst = s->planes[2];
        pitch = s->pitches[2];
    } else {
        dst = s->dst + srcRows * s->dstWidth +
              (s->chromaScale * row / 2 + s->chromaScale * chromaSrcHeight) * chromaDstWidth;
        pitch = chromaDstWidth;
    }
    for (y = s->chromaScale * row / 2; y < s->chromaScale * end / 2; y++) {
        pos = 0;
        for (x = 0; x < chromaSafe; x++) {
            int sx = pos >> 7;
            int frac = pos & 0x7f;
            dst[x] = (src[sx] * (0x80 - frac) + src[sx + 1] * frac) >> 7;
            pos += step;
        }
        for (; x < chromaDstWidth; x++) {
            int sx = pos >> 7;
            int frac = pos & 0x7f;
            int sx1 = sx + 1;
            if (sx1 > chromaSrcWidth - 1) {
                sx1 = chromaSrcWidth - 1;
                if (sx > chromaSrcWidth - 1)
                    sx = chromaSrcWidth - 1;
            }
            dst[x] = (src[sx] * (0x80 - frac) + src[sx1] * frac) >> 7;
            pos += step;
        }
        dst += pitch;
        src += chromaSrcWidth;
    }
}
