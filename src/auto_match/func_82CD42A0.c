typedef struct Image_82CD42A0 {
    char padding[0x3890];   /* 0x00 */
    int width;              /* 0x3890 */
    int reserved3894;       /* 0x3894 */
    int chromaWidth;        /* 0x3898 */
    char padding389c[0xc];  /* 0x389c */
    unsigned int dstY;      /* 0x38a8 */
    unsigned int dstU;      /* 0x38ac */
    unsigned int dstV;      /* 0x38b0 */
    char padding38b4[0xc];  /* 0x38b4 */
    unsigned int filter;    /* 0x38c0 */
    char padding38c4[8];    /* 0x38c4 */
    unsigned int srcY;      /* 0x38cc */
    unsigned int srcU;      /* 0x38d0 */
    unsigned int srcV;      /* 0x38d4 */
    char padding38d8[0x24]; /* 0x38d8 */
    int srcStride;          /* 0x38fc */
    int reserved3900;       /* 0x3900 */
    int dstStride;          /* 0x3904 */
    char padding3908[0x2c]; /* 0x3908 */
    int srcChroma;          /* 0x3934 */
    int dstChroma;          /* 0x3938 */
} Image_82CD42A0;

extern void fn_82A1DDC0(void *, const void *, unsigned int);
extern void fn_82CD3A80(void *, void *, unsigned int, int, int, int, int, int, int);

void fn_82CD42A0(char *srcY, char *srcU, char *srcV, char *dstY, char *dstU, char *dstV, int first, int last,
                 Image_82CD42A0 *image)
{
    int count = last - first;
    int srcOffset = image->srcStride * first;
    int dstStride = image->dstStride;
    int dstOffset = dstStride * first;
    int srcQuarter = srcOffset / 4;
    int dstQuarter = dstOffset / 4;
    int srcChroma = image->srcChroma * 2;
    int index;
    srcY += image->srcY + srcOffset;
    srcU += image->srcU + srcQuarter;
    srcV += image->srcV + srcQuarter;
    dstY += image->dstY + dstOffset;
    dstU += image->dstU + dstQuarter;
    dstV += image->dstV + dstQuarter;
    if (count > 16) {
        if (count > 0) {
            const unsigned char *source = (const unsigned char *)srcY;
            unsigned char *target = (unsigned char *)dstY;
            for (index = 0; index < count; index++) {
                int column = 0;
                while (column < dstStride) {
                    *target++ = *source++;
                    column++;
                    dstStride = image->dstStride;
                }
            }
        }
        fn_82CD3A80(srcU, dstU, image->filter, dstStride / 2, 1, 1, image->width / 2, count, 0);
        fn_82CD3A80(srcV, dstV, image->filter, image->dstStride / 2, 1, 1, image->width / 2, count, 0);
    } else {
        for (index = 0; index < count; index++) {
            fn_82A1DDC0(dstY, srcY, image->width);
            dstY += image->dstStride;
            srcY += image->srcStride;
        }
        for (index = 0; index < count; index += 2) {
            fn_82A1DDC0(dstU, srcU, image->chromaWidth);
            srcU += srcChroma;
            dstU += image->dstChroma;
        }
        for (index = 0; index < count; index += 2) {
            fn_82A1DDC0(dstV, srcV, image->chromaWidth);
            srcV += srcChroma;
            dstV += image->dstChroma;
        }
    }
}
