typedef void (*Filter_82F03068)(unsigned char *srcY, unsigned char *srcU, unsigned char *srcV,
                                unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int width,
                                int height, int chromaWidth, int chromaHeight, int lumaStride,
                                int chromaStride, int context);

typedef struct Decoder_82F03068 {
    char pad0[0x10];
    int mode; /* 0x10 */
    char pad14[0x6b8 - 0x14];
    int width;  /* 0x6b8 */
    int height; /* 0x6bc */
    char pad6c0[0x818 - 0x6c0];
    Filter_82F03068 horizontal; /* 0x818 */
    Filter_82F03068 vertical;   /* 0x81c */
    char pad820[0x91c - 0x820];
    int filterContext; /* 0x91c */
    char pad920[0x1c40 - 0x920];
    unsigned char *scratch; /* 0x1c40 */
    char pad1c44[0x4a94 - 0x1c44];
    unsigned char *planeY; /* 0x4a94 */
    unsigned char *planeU; /* 0x4a98 */
    unsigned char *planeV; /* 0x4a9c */
} Decoder_82F03068;

/* Resamples the decoded planes by 2 where the mode asks for it and packs the result into the scratch
 * buffer, Y then U then V. */
void fn_82F03068(Decoder_82F03068 *dec, unsigned char *buffer)
{
    int yStep = 1 << ((dec->mode >> 1) & 1);
    unsigned char *resY = dec->planeY;
    unsigned char *resU = dec->planeU;
    int xStep = 1 << (dec->mode & 1);
    unsigned char *resV = dec->planeV;
    int width = dec->width;
    int chromaWidth = width >> 1;
    int height = dec->height;
    int size = width * height;
    int chromaHeight = height >> 1;
    unsigned char *srcY = buffer;
    unsigned char *srcU = buffer + size;
    unsigned char *srcV = srcU + (size >> 2);
    int x;
    int y;
    unsigned char *out;
    unsigned char *row;

    if (xStep == 2) {
        dec->horizontal(srcY, srcU, srcV, resY, resU, resV, width, height, chromaWidth, chromaHeight, width,
                        chromaWidth, dec->filterContext);
        if (yStep == 2) {
            srcY = resY;
            srcU = resU;
            srcV = resV;
            resY = dec->scratch;
            resU = resY + size;
            resV = resU + (size >> 2);
        }
    }
    if (yStep == 2) {
        dec->vertical(srcY, srcU, srcV, resY, resU, resV, width, height, chromaWidth, chromaHeight, width,
                      chromaWidth, dec->filterContext);
    }
    out = dec->scratch;
    row = resY;
    for (y = 0; y < height; y += yStep) {
        for (x = 0; x < width; x += xStep) {
            *out++ = row[x];
        }
        row += yStep * width;
    }
    row = resU;
    for (y = 0; y < chromaHeight; y += yStep) {
        for (x = 0; x < chromaWidth; x += xStep) {
            *out++ = row[x];
        }
        row += yStep * chromaWidth;
    }
    row = resV;
    for (y = 0; y < chromaHeight; y += yStep) {
        for (x = 0; x < chromaWidth; x += xStep) {
            *out++ = row[x];
        }
        row += yStep * chromaWidth;
    }
}
