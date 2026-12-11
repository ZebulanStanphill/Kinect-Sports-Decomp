typedef void (*Filter_82CA85C8)(unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                                unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int width,
                                int height, int chromaWidth, int chromaHeight, int lumaStride,
                                int chromaStride, int context);

typedef struct Plane_82CA85C8 {
    int width; /* 0x00 */
    char pad4[0x8 - 0x4];
    int height; /* 0x08 */
    char padc[0x34 - 0xc];
    int lumaStride;   /* 0x34 */
    int chromaStride; /* 0x38 */
    char pad3c[0x54 - 0x3c];
} Plane_82CA85C8;

typedef struct Decoder_82CA85C8 {
    char pad0[0xcc];
    int outLumaStride;   /* 0xcc */
    int outChromaStride; /* 0xd0 */
    char padd4[0xf8c - 0xd4];
    int chroma411; /* 0xf8c */
    char padf90[0x3a28 - 0xf90];
    int mode;                 /* 0x3a28 */
    int planeIndex;           /* 0x3a2c */
    Plane_82CA85C8 planes[4]; /* 0x3a30 */
    char pad3b80[0x3b94 - 0x3b80];
    int filterContext; /* 0x3b94 */
    char pad3b98[0x3e04 - 0x3b98];
    Filter_82CA85C8 horizontal; /* 0x3e04 */
    Filter_82CA85C8 vertical;   /* 0x3e08 */
} Decoder_82CA85C8;

extern const int lbl_820FDF70[2][6];

void fn_82CA85C8(Decoder_82CA85C8 *dec, unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV)
{
    Decoder_82CA85C8 *self = dec;
    int index = self->planeIndex;
    int xStep = lbl_820FDF70[1][self->mode + index];
    int width = self->planes[index].width;
    int height = self->planes[index].height;
    int lumaStride = self->planes[index].lumaStride;
    int chromaStride = self->planes[index].chromaStride;
    unsigned char *inY = srcY;
    unsigned char *inU = srcU;
    unsigned char *inV = srcV;
    unsigned char *resY = dstY;
    unsigned char *resU = dstU;
    int yStep = lbl_820FDF70[0][self->mode + index];
    unsigned char *resV = dstV;
    int chromaWidth;
    int chromaHeight;
    int x;
    int y;
    unsigned char *out;
    unsigned char *line;
    unsigned char *row;

    if (xStep == 2)
        width = (width + 31) & ~31;
    if (yStep == 2)
        height = (height + 31) & ~31;
    if (self->chroma411) {
        chromaWidth = width >> 2;
        chromaHeight = height;
    } else {
        chromaWidth = width >> 1;
        chromaHeight = height >> 1;
    }
    if (xStep == 2) {
        self->horizontal(srcY, srcU, srcV, dstY, dstU, dstV, width, height, chromaWidth, chromaHeight,
                         lumaStride, chromaStride, self->filterContext);
        if (yStep == 2) {
            inY = dstY;
            inU = dstU;
            inV = dstV;
            resY = srcY;
            resU = srcU;
            resV = srcV;
        }
    }
    if (yStep == 2) {
        dec->vertical(inY, inU, inV, resY, resU, resV, width, height, chromaWidth, chromaHeight, lumaStride,
                      chromaStride, self->filterContext);
    }
    row = resY;
    line = dstY;
    for (y = 0; y < height; y += yStep, row += yStep * lumaStride, line += dec->outLumaStride) {
        out = line;
        for (x = 0; x < width; x += xStep) {
            *out++ = row[x];
        }
    }
    row = resU;
    line = dstU;
    for (y = 0; y < chromaHeight; y += yStep, row += yStep * chromaStride, line += self->outChromaStride) {
        out = line;
        for (x = 0; x < chromaWidth; x += xStep) {
            *out++ = row[x];
        }
    }
    row = resV;
    line = dstV;
    for (y = 0; y < chromaHeight; y += yStep, row += yStep * chromaStride, line += self->outChromaStride) {
        out = line;
        for (x = 0; x < chromaWidth; x += xStep) {
            *out++ = row[x];
        }
    }
}
