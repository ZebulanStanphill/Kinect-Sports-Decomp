typedef void (*Filter_82F02BB8)(unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                                unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int width,
                                int height, int chromaWidth, int chromaHeight, int lumaStride,
                                int chromaStride, int context);

typedef struct Plane_82F02BB8 {
    int width; /* 0x00 */
    char pad4[0x8 - 0x4];
    int height; /* 0x08 */
    char padc[0x38 - 0xc];
    int lumaStride;   /* 0x38 */
    int chromaStride; /* 0x3c */
    char pad40[0x58 - 0x40];
} Plane_82F02BB8;

typedef struct Decoder_82F02BB8 {
    char pad0[0x10];
    int mode; /* 0x10 */
    char pad14[0x564 - 0x14];
    int outLumaStride;   /* 0x564 */
    int outChromaStride; /* 0x568 */
    char pad56c[0x6a4 - 0x56c];
    int planeIndex;           /* 0x6a4 */
    Plane_82F02BB8 planes[4]; /* 0x6a8 */
    char pad808[0x818 - 0x808];
    Filter_82F02BB8 horizontal; /* 0x818 */
    Filter_82F02BB8 vertical;   /* 0x81c */
    char pad820[0x91c - 0x820];
    int filterContext; /* 0x91c */
} Decoder_82F02BB8;

extern const int lbl_82161138[2][6];

void fn_82F02BB8(Decoder_82F02BB8 *dec, unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV)
{
    int index = dec->planeIndex;
    int xStep = lbl_82161138[1][dec->mode + index];
    int width = dec->planes[index].width;
    int height = dec->planes[index].height;
    int lumaStride = dec->planes[index].lumaStride;
    int chromaStride = dec->planes[index].chromaStride;
    unsigned char *inY = srcY;
    unsigned char *inU = srcU;
    unsigned char *inV = srcV;
    unsigned char *resY = dstY;
    unsigned char *resU = dstU;
    int yStep = lbl_82161138[0][dec->mode + index];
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
    chromaWidth = width >> 1;
    chromaHeight = height >> 1;
    if (xStep == 2) {
        dec->horizontal(srcY, srcU, srcV, dstY, dstU, dstV, width, height, chromaWidth, chromaHeight,
                        lumaStride, chromaStride, dec->filterContext);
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
                      chromaStride, dec->filterContext);
    }
    row = resY;
    line = dstY;
    for (y = 0; y < height; y += yStep) {
        out = line;
        for (x = 0; x < width; x += xStep) {
            *out++ = row[x];
        }
        row += yStep * lumaStride;
        line += dec->outLumaStride;
    }
    row = resU;
    line = dstU;
    for (y = 0; y < chromaHeight; y += yStep) {
        out = line;
        for (x = 0; x < chromaWidth; x += xStep) {
            *out++ = row[x];
        }
        row += yStep * chromaStride;
        line += dec->outChromaStride;
    }
    row = resV;
    line = dstV;
    for (y = 0; y < chromaHeight; y += yStep) {
        out = line;
        for (x = 0; x < chromaWidth; x += xStep) {
            *out++ = row[x];
        }
        row += yStep * chromaStride;
        line += dec->outChromaStride;
    }
}
