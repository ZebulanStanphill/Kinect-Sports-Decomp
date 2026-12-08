#include <string.h>

typedef struct BitmapInfo_82CC8DE0 {
    unsigned int size;         /* 0x00 */
    int width;                 /* 0x04 */
    int height;                /* 0x08 */
    unsigned short planes;     /* 0x0c */
    unsigned short bitCount;   /* 0x0e */
    int compression;           /* 0x10 */
    int sizeImage;             /* 0x14 */
    char pad18[8];
    unsigned int flags;        /* 0x20 */
} BitmapInfo_82CC8DE0;

typedef struct Converter_82CC8DE0 Converter_82CC8DE0;
typedef void (*ConvertFn_82CC8DE0)(Converter_82CC8DE0 *conv, int start, int count);

struct Converter_82CC8DE0 {
    int pad00;
    int convertRows;              /* 0x04 */
    int convertColumns;           /* 0x08 */
    ConvertFn_82CC8DE0 scaleRows;  /* 0x0c */
    ConvertFn_82CC8DE0 scaleColumns; /* 0x10 */
    unsigned int mode;            /* 0x14 */
    int width;                    /* 0x18 */
    int height;                   /* 0x1c */
    int dstWidth;                 /* 0x20 */
    int dstHeight;                /* 0x24 */
    int pad28;
    int planes;                   /* 0x2c */
    BitmapInfo_82CC8DE0 *info;    /* 0x30 */
    void *src;                    /* 0x34 */
    void *dst;                    /* 0x38 */
    void *buffer;                 /* 0x3c */
    void *current;                /* 0x40 */
    int scaled;                   /* 0x44 */
};

extern void fn_82CC6320(Converter_82CC8DE0 *conv, int start, int count);
extern void fn_82CC65D0(Converter_82CC8DE0 *conv, int start, int count);
extern void fn_82CC67D0(Converter_82CC8DE0 *conv, int start, int count);
extern void fn_82CC6A88(Converter_82CC8DE0 *conv, int start, int count);
extern void fn_82CC7008(Converter_82CC8DE0 *conv, int start, int count);
extern void fn_82CC74A8(Converter_82CC8DE0 *conv, int start, int count);
extern void fn_82CC7BB0(Converter_82CC8DE0 *conv, int start);

#define FOURCC_IYUV_82CC8DE0 0x56555949
#define FOURCC_I420_82CC8DE0 0x30323449
#define FOURCC_P411_82CC8DE0 0x31313450
#define FOURCC_YUY2_82CC8DE0 0x32595559
#define FOURCC_P422_82CC8DE0 0x32323450u

int fn_82CC8DE0(Converter_82CC8DE0 *conv, BitmapInfo_82CC8DE0 *info, void *src, void *dst, int width, int height)
{
    int size;
    int bmWidth;
    int bmHeight;
    int dstWidth;
    int dstHeight;
    void *buffer;
    unsigned int format;
    int compression;
    ConvertFn_82CC8DE0 rows;
    ConvertFn_82CC8DE0 columns;

    conv->src = src;
    conv->dst = dst;
    conv->info = info;
    if (height < 0) {
        height = -height;
    }
    if (width < 0 || info == 0 || src == 0 || dst == 0) {
        return 0;
    }
    format = info->compression;
    if (format == FOURCC_IYUV_82CC8DE0 || format == FOURCC_I420_82CC8DE0 || format == FOURCC_P411_82CC8DE0) {
        bmHeight = info->height;
        bmWidth = info->width;
        size = info->bitCount * bmHeight * bmWidth / 8;
    } else {
        bmWidth = info->width;
        bmHeight = info->height;
        size = (info->bitCount * bmWidth / 8 + 3) / 4 * bmHeight * 4;
    }
    if (size != info->sizeImage) {
        return 0;
    }
    if (width == 0 || height == 0) {
        return 0;
    }
    buffer = conv->buffer;
    if (buffer == 0) {
        return 0;
    }
    dstWidth = conv->dstWidth;
    if (dstWidth != width) {
        return 0;
    }
    dstHeight = conv->dstHeight;
    if (dstHeight != height) {
        return 0;
    }
    if (bmWidth != conv->width || bmHeight != conv->height) {
        return 0;
    }
    conv->current = buffer;
    compression = info->compression;
    if (compression != 0) {
        if (compression == FOURCC_YUY2_82CC8DE0) {
            if (info->flags != 0) {
                rows = fn_82CC67D0;
                columns = fn_82CC6A88;
            } else {
                rows = fn_82CC6320;
                columns = fn_82CC65D0;
            }
        } else {
            if (compression == 3) {
                goto setup;
            }
            conv->planes = 1;
            if (compression == FOURCC_P422_82CC8DE0) {
                conv->planes = 2;
            }
            rows = fn_82CC7008;
            columns = fn_82CC74A8;
        }
        conv->scaleRows = rows;
        conv->scaleColumns = columns;
    }
setup:
    conv->height = info->height;
    conv->width = info->width;
    conv->convertRows = 1;
    conv->convertColumns = 1;
    if (dstWidth == conv->width && dstHeight == conv->height) {
        memcpy(dst, src, info->sizeImage);
        return 1;
    }
    if (dstHeight == conv->height) {
        if (compression == 0 ? info->bitCount >= 24 || info->bitCount == 8
                             : compression == FOURCC_IYUV_82CC8DE0 || compression == FOURCC_I420_82CC8DE0) {
            conv->current = dst;
            conv->convertColumns = 0;
        }
    }
    if (dstWidth == conv->width) {
        if (compression == 0) {
            if (info->bitCount < 24 && info->bitCount != 8) {
                goto scale;
            }
        } else if (compression != FOURCC_IYUV_82CC8DE0 && compression != FOURCC_I420_82CC8DE0) {
            goto scale;
        }
        conv->current = src;
        conv->convertRows = 0;
        if (conv->convertColumns != 0 && conv->mode == 1) {
            conv->scaleColumns(conv, 0, dstHeight);
        }
        return 1;
    }
scale:
    if (conv->mode == 1) {
        if (conv->scaled == 0) {
            if (conv->convertColumns != 0) {
                fn_82CC7BB0(conv, 0);
                return 1;
            }
        }
        if (conv->scaled == 0) {
            conv->scaleRows(conv, 0, conv->height);
        }
        if (conv->convertColumns != 0) {
            conv->scaleColumns(conv, 0, conv->dstHeight);
        }
    }
    return 1;
}
