typedef struct Format_82C80FF0 {
    unsigned int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bitCount;
    unsigned int compression;
} Format_82C80FF0;

typedef struct Conv_82C80FF0 {
    Format_82C80FF0 * format; /* 0x0 */
    unsigned char pad4[0x10];
    int x; /* 0x14 */
    int y; /* 0x18 */
    int width; /* 0x1c */
    int height; /* 0x20 */
    unsigned char pad24[0x8];
    int stride; /* 0x2c */
    int frameHeight; /* 0x30 */
    unsigned char pad34[0x48];
    int customPlanes; /* 0x7c */
    unsigned char pad80[0x4];
    int offsetY; /* 0x84 */
    int offsetU; /* 0x88 */
    int offsetV; /* 0x8c */
    int strideY; /* 0x90 */
    int strideU; /* 0x94 */
    int strideV; /* 0x98 */
    unsigned char pad9C[0x94];
    void *enabled; /* 0x130 */
    unsigned char * src; /* 0x134 */
} Conv_82C80FF0;

extern void fn_82A1DDC0(void *dst, const void *src, unsigned int n);
extern int fn_82C802F8(Conv_82C80FF0 *c);

int fn_82C80FF0(Conv_82C80FF0 *c, unsigned char *dst, int field)
{
    int kind;

    if (dst == 0 || c->enabled == 0) {
        return 0;
    }
    kind = fn_82C802F8(c);
    if (kind == 1) {
        unsigned char *dstY = 0;
        unsigned char *dstU = 0;
        unsigned char *dstV = 0;
        int width = 0;
        int widthU = 0;
        int widthV = 0;
        int rows = 0;
        int rowsU = 0;
        int rowsV = 0;
        int stride = 0;
        int strideUV = 0;
        int stepY;
        int stepUV;
        int fourcc = c->format->compression;
        unsigned char *src;
        int i;
        int size;
        int frameHeight;

        if (fourcc == 0x56555949 || fourcc == 0x30323449 || fourcc == 0x32315659) {
            width = c->width;
            widthU = width / 2;
            stride = c->stride;
            widthV = widthU;
            rows = c->height / 2;
            frameHeight = c->frameHeight;
            rowsU = rows / 2;
            rowsV = rowsU;
            strideUV = stride / 2;
            if (c->customPlanes != 0) {
                int strideV;
                int offY;
                int offU;
                int offV;

                stride = c->strideY;
                strideUV = c->strideU;
                strideV = c->strideV;
                if (field == 0) {
                    offY = c->y * stride + c->x;
                    offU = (c->y * strideUV) / 2 + c->x / 2;
                    offV = (c->y * strideV) / 2 + c->x / 2;
                } else {
                    offY = (c->y + 1) * stride + c->x;
                    offU = (c->y / 2 + 1) * strideUV + c->x / 2;
                    offV = (c->y / 2 + 1) * strideV + c->x / 2;
                }
                dstY = (unsigned char *)(c->offsetY + offY);
                dstU = (unsigned char *)(c->offsetU + offU);
                dstV = (unsigned char *)(c->offsetV + offV);
            } else {
                size = frameHeight * stride;
                if (field == 0) {
                    dstY = dst + c->y * stride + c->x;
                    dstU = dst + size + c->x / 2 + (c->y * strideUV) / 2;
                    dstV = dst + size * 5 / 4 + c->x / 2 + (c->y * strideUV) / 2;
                } else {
                    dstY = dst + (c->y + 1) * stride + c->x;
                    dstU = dst + size + c->x / 2 + (c->y / 2 + 1) * strideUV;
                    dstV = dst + size * 5 / 4 + c->x / 2 + (c->y / 2 + 1) * strideUV;
                }
            }
        } else if (fourcc == 0x31313450) {
            int size5;

            width = c->width;
            widthU = width / 4;
            rows = c->height / 2;
            stride = c->stride;
            size = c->frameHeight * stride;
            strideUV = stride / 4;
            size5 = size * 5;
            widthV = widthU;
            rowsU = rows;
            rowsV = rows;
            if (field == 0) {
                dstY = dst + c->y * stride + c->x;
                dstU = dst + c->x / 4 + size + c->y * strideUV;
                dstV = dst + size5 / 4 + c->x / 4 + c->y * strideUV;
            } else {
                dstY = dst + (c->y + 1) * stride + c->x;
                dstU = dst + c->x / 4 + (c->y + 1) * strideUV + size;
                dstV = dst + size5 / 4 + c->x / 4 + (c->y + 1) * strideUV;
            }
        }
        src = c->src;
        stepY = stride * 2;
        stepUV = strideUV * 2;
        for (i = 0; i < rows; i++) {
            fn_82A1DDC0(dstY, src, width);
            dstY += stepY;
            src += width;
        }
        for (i = 0; i < rowsU; i++) {
            fn_82A1DDC0(dstU, src, widthU);
            dstU += stepUV;
            src += widthU;
        }
        for (i = 0; i < rowsV; i++) {
            fn_82A1DDC0(dstV, src, widthV);
            dstV += stepUV;
            src += widthV;
        }
        return 1;
    }
    if (kind == 2) {
        Format_82C80FF0 *format = c->format;
        int flip = 0;
        int bits = format->bitCount;
        int rowBytes = ((c->width * bits + 31) & ~31) / 8;
        int dstStride = ((c->stride * bits + 31) & ~31) / 8;
        int rows = c->height / 2;
        unsigned char *src = c->src;
        unsigned char *out;
        int i;

        if (format->compression <= 3 && format->height > 0) {
            flip = 1;
        }
        if (field == 0) {
            if (flip) {
                out = dst + ((c->frameHeight < 0 ? -c->frameHeight : c->frameHeight) - c->y - c->height) * dstStride +
                      (c->x * bits) / 8;
            } else {
                out = dst + (c->x * bits) / 8 + c->y * dstStride;
            }
        } else {
            if (flip) {
                out = dst + ((c->frameHeight < 0 ? -c->frameHeight : c->frameHeight) + (1 - c->y - c->height)) *
                                dstStride + (c->x * bits) / 8;
            } else {
                out = dst + (c->y + 1) * dstStride + (c->x * bits) / 8;
            }
        }
        for (i = 0; i < rows; i++) {
            fn_82A1DDC0(out, src, rowBytes);
            out += dstStride * 2;
            src += rowBytes;
        }
        return 1;
    }
    return 0;
}
