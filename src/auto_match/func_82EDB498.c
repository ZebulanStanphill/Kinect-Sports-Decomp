typedef struct BitmapHeader_82EDB498 {
    unsigned int size;          /* 0x00 */
    int width;                  /* 0x04 */
    int height;                 /* 0x08 */
    unsigned short planes;      /* 0x0c */
    unsigned short bitCount;    /* 0x0e */
    unsigned int compression;   /* 0x10 */
} BitmapHeader_82EDB498;

typedef struct Converter_82EDB498 {
    char pad0[4];
    BitmapHeader_82EDB498 *header; /* 0x04 */
    char pad8[0x20 - 0x8];
    int width;  /* 0x20 */
    int height; /* 0x24 */
    char pad28[0x40 - 0x28];
    char copier[0xcc - 0x40]; /* 0x40 */
    char scaler[0x154 - 0xcc]; /* 0xcc */
    int scale;      /* 0x154 */
    int interlaced; /* 0x158 */
} Converter_82EDB498;

extern const double lbl_82005710;

extern int fn_82F2EFA8(void *copier, BitmapHeader_82EDB498 *header, unsigned char *dst, unsigned char *src,
                       int width, int height);
extern void fn_82F338B8(void *scaler, unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                        unsigned char *srcY, unsigned char *srcU, unsigned char *srcV, double scaleX,
                        double offsetX, double scaleY, double offsetY, unsigned int format);

int fn_82EDB498(Converter_82EDB498 *conv, unsigned char *dst, unsigned int dstSize, unsigned int *dstLength,
                unsigned char *src, unsigned int srcSize, unsigned int *srcLength)
{
    BitmapHeader_82EDB498 *header;
    unsigned int format;
    int height;
    int dstPixels;
    int srcPixels;
    int length;

    if (dstLength == 0 || srcLength == 0 || conv == 0) {
        return 1;
    }
    height = conv->height;
    if (conv->interlaced != 0) {
        height /= 2;
    }
    format = conv->header->compression;
    if (format == 0x56555949 || format == 0x30323449 || format == 0x32315659) {
        *dstLength = conv->header->width * conv->header->height * 3 / 2;
        length = conv->width * height * 3 / 2;
    } else {
        *dstLength = (conv->header->bitCount * conv->header->width / 8 + 3) / 4 * conv->header->height * 4;
        length = (conv->header->bitCount * conv->width / 8 + 3) / 4 * height * 4;
    }
    *srcLength = length;
    if (srcSize < length || dstSize < *dstLength) {
        *dstLength = 0;
        *srcLength = 0;
        return 0x80004005;
    }
    if (dst == 0 || src == 0) {
        return 1;
    }
    if (conv->scale != 0) {
        header = conv->header;
        srcPixels = conv->width * height;
        dstPixels = header->width * header->height;
        if (header->compression == 0x50343232) {
            fn_82F338B8(conv->scaler, dst, dst + dstPixels, dst + dstPixels * 3 / 2, src, src + srcPixels,
                        src + srcPixels * 3 / 2, (double)header->width / (double)conv->width, lbl_82005710,
                        (double)header->height / (double)height, lbl_82005710, header->compression);
        } else {
            fn_82F338B8(conv->scaler, dst, dst + dstPixels, dst + dstPixels * 5 / 4, src, src + srcPixels,
                        src + srcPixels * 5 / 4, (double)header->width / (double)conv->width, lbl_82005710,
                        (double)header->height / (double)height, lbl_82005710, header->compression);
        }
        return 0;
    }
    if (fn_82F2EFA8(conv->copier, conv->header, dst, src, conv->width, height) != 0) {
        return 0;
    }
    return 0x80004005;
}
