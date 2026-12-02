extern int abs(int value);
extern int memcpy();
extern void *fn_82A1DDC0(void *dst, const void *src, unsigned int size);

typedef struct BitmapHeader_82CA2488 {
    unsigned int size;         /* 0x00 */
    int width;                 /* 0x04 */
    int height;                /* 0x08 */
    unsigned short planes;     /* 0x0c */
    unsigned short bitCount;   /* 0x0e */
    unsigned int compression;  /* 0x10 */
    unsigned char pad14[0x14]; /* 0x14 */
    unsigned char extra[1];    /* 0x28 */
} BitmapHeader_82CA2488;

typedef struct Converter_82CA2488 {
    BitmapHeader_82CA2488 *srcHdr; /* 0x00 */
    BitmapHeader_82CA2488 *dstHdr; /* 0x04 */
    unsigned char pad08[0x3890 - 0x08];
    int dstCropWidth;  /* 0x3890 */
    int dstCropHeight; /* 0x3894 */
    unsigned char pad3898[0x38b4 - 0x3898];
    int srcCropWidth;  /* 0x38b4 */
    int srcCropHeight; /* 0x38b8 */
    unsigned char pad38BC[0x38fc - 0x38bc];
    int srcWidth;  /* 0x38fc */
    int srcHeight; /* 0x3900 */
    int dstWidth;  /* 0x3904 */
    int dstHeight; /* 0x3908 */
    int srcX;      /* 0x390c */
    int srcY;      /* 0x3910 */
    int dstX;      /* 0x3914 */
    int dstY;      /* 0x3918 */
    int param10;   /* 0x391c */
    int param11;   /* 0x3920 */
    int param12;   /* 0x3924 */
    int param13;   /* 0x3928 */
} Converter_82CA2488;

extern void fn_82CD31A8(Converter_82CA2488 *ctx, int srcW, int srcH, int dstW, int dstH);
extern int fn_82CD4988(Converter_82CA2488 *ctx);
extern int fn_82CD4888(Converter_82CA2488 *ctx);
extern int fn_82CD58C0(Converter_82CA2488 *ctx);

int fn_82CA2488(Converter_82CA2488 *ctx, BitmapHeader_82CA2488 *srcFmt, BitmapHeader_82CA2488 *dstFmt,
                int srcX, int srcY, int dstX, int dstY, int width, int height, int param10, int param11,
                int param12, int param13)
{
    int dirty = 0;
    int srcHeight;
    int srcWidth;
    unsigned int srcBitCount;
    unsigned int srcCompression;
    int rc;

    if (ctx == 0 || dstFmt == 0) {
        return 1;
    }

    srcWidth = srcFmt != 0 ? srcFmt->width : ctx->srcWidth;
    srcHeight = srcFmt != 0 ? srcFmt->height : ctx->srcHeight;
    srcBitCount = srcFmt != 0 ? srcFmt->bitCount : ctx->srcHdr->bitCount;
    srcCompression = srcFmt != 0 ? srcFmt->compression : ctx->srcHdr->compression;

    if (srcX < 0 || srcY < 0 || width < 0 || height < 0 || dstX < 0 || dstY < 0) {
        return 1;
    }
    if ((unsigned int)(srcX + width) > (unsigned int)srcWidth ||
        (unsigned int)(srcY + height) > (unsigned int)abs(srcHeight) ||
        (unsigned int)(dstX + width) > (unsigned int)dstFmt->width ||
        (unsigned int)(dstY + height) > (unsigned int)abs(dstFmt->height)) {
        return 1;
    }

    if (ctx->srcX != srcX) {
        ctx->srcX = srcX;
        dirty = 2;
    }
    if (ctx->srcY != srcY) {
        ctx->srcY = srcY;
        dirty = 2;
    }
    if (ctx->dstX != dstX) {
        ctx->dstX = dstX;
        dirty = 2;
    }
    if (ctx->dstY != dstY) {
        ctx->dstY = dstY;
        dirty = 2;
    }

    if (ctx->srcCropWidth != width) {
        ctx->srcHdr->width = width;
        ctx->srcCropWidth = width;
        dirty = 2;
    }
    if (ctx->srcCropHeight != height) {
        ctx->srcHdr->height = height;
        ctx->srcCropHeight = height;
        dirty = 2;
    }
    if (ctx->dstCropWidth != width) {
        ctx->dstHdr->width = width;
        ctx->dstCropWidth = width;
        dirty = 2;
    }
    if (ctx->dstCropHeight != height) {
        ctx->dstHdr->height = height;
        ctx->dstCropHeight = height;
        dirty = 2;
    }

    if (ctx->srcWidth != srcWidth) {
        ctx->srcWidth = srcWidth;
        dirty = (dirty == 2) ? 2 : 1;
    }
    if (ctx->srcHeight != srcHeight) {
        ctx->srcHeight = srcHeight;
        dirty = 2;
    }
    if (ctx->dstWidth != dstFmt->width) {
        ctx->dstWidth = dstFmt->width;
        dirty = (dirty == 2) ? 2 : 1;
    }
    if (ctx->dstHeight != dstFmt->height) {
        ctx->dstHeight = dstFmt->height;
        dirty = 2;
    }

    if (ctx->srcHdr->compression != srcCompression) {
        ctx->srcHdr->compression = srcCompression;
        dirty = 2;
    }
    if (ctx->dstHdr->compression != dstFmt->compression) {
        ctx->dstHdr->compression = dstFmt->compression;
        dirty = 2;
    }
    if (ctx->srcHdr->bitCount != srcBitCount) {
        dirty = 2;
        ctx->srcHdr->bitCount = (unsigned short)srcBitCount;
    }
    if (ctx->dstHdr->bitCount != dstFmt->bitCount) {
        ctx->dstHdr->bitCount = dstFmt->bitCount;
        dirty = 2;
    }

    if (ctx->param11 != param11) {
        ctx->param11 = param11;
        dirty = (dirty == 2) ? 2 : 1;
    }
    if (ctx->param12 != param12) {
        ctx->param12 = param12;
        dirty = (dirty == 2) ? 2 : 1;
    }
    if (ctx->param13 != param13) {
        ctx->param13 = param13;
        dirty = (dirty == 2) ? 2 : 1;
    }
    if (ctx->param10 != param10) {
        ctx->param10 = param10;
        dirty = 2;
    }

    if (dirty == 2) {
        int sign;
        rc = fn_82CD4988(ctx);
        if (rc != 0) {
            return rc;
        }
        if (dstFmt->compression == 0 && dstFmt->bitCount == 8) {
            fn_82A1DDC0(ctx->dstHdr->extra, dstFmt->extra, 0x400);
        } else if (dstFmt->compression == 3) {
            memcpy(ctx->dstHdr->extra, dstFmt->extra, 0xc);
        }
        sign = 1;
        if (dstFmt->height < 0) {
            sign = -1;
        }
        ctx->dstHdr->height = abs(ctx->dstHdr->height) * sign;
        rc = fn_82CD4888(ctx);
        if (rc != 0) {
            return rc;
        }
        rc = fn_82CD58C0(ctx);
        if (rc != 0) {
            return rc;
        }
    } else if (dirty == 1) {
        fn_82CD31A8(ctx, ctx->srcWidth, ctx->srcHeight, ctx->dstWidth, ctx->dstHeight);
    }

    return 0;
}
