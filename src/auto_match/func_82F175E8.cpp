extern "C" int abs(int value);

typedef struct BitmapHeader_82F175E8 {
    unsigned int size;         /* 0x00 */
    int width;                 /* 0x04 */
    int height;                /* 0x08 */
    unsigned short planes;     /* 0x0c */
    unsigned short bitCount;   /* 0x0e */
    unsigned int compression;  /* 0x10 */
    unsigned char pad14[0x14]; /* 0x14 */
} BitmapHeader_82F175E8;

typedef struct Converter_82F175E8 {
    BitmapHeader_82F175E8 *srcHdr; /* 0x00 */
    BitmapHeader_82F175E8 *dstHdr; /* 0x04 */
    unsigned char pad08[0x388c - 0x08];
    int dstCropWidth;
    int dstCropHeight;
    unsigned char pad3894[0x38b0 - 0x3894];
    int srcCropWidth;
    int srcCropHeight;
    unsigned char pad38B8[0x391c - 0x38b8];
    int srcWidth;
    int srcHeight;
    int dstWidth;
    int dstHeight;
    int srcX;
    int srcY;
    int dstX;
    int dstY;
    int param10;
    int param11;
    int param12;
    int param13;
} Converter_82F175E8;

extern "C" void fn_82EDEBE8(Converter_82F175E8 *ctx, int srcW, int srcH, int dstW, int dstH);
extern "C" int fn_82F45068(Converter_82F175E8 *ctx);
extern "C" int fn_82EDFEC0(Converter_82F175E8 *ctx);
extern "C" int fn_82F45228(Converter_82F175E8 *ctx);

extern "C" int fn_82F175E8(Converter_82F175E8 *ctx, BitmapHeader_82F175E8 *srcFmt,
                           BitmapHeader_82F175E8 *dstFmt, int srcX, int srcY, int dstX, int dstY, int width,
                           int height, int param10, int param11, int param12, int param13)
{
    int srcHeight;
    unsigned short srcBitCount;
    unsigned int srcCompression;
    int rc;

    if (ctx == 0 || dstFmt == 0) {
        return 1;
    }

    int srcWidth = srcFmt ? srcFmt->width : ctx->srcWidth;
    if (srcFmt != 0) {
        srcHeight = srcFmt->height;
        srcBitCount = srcFmt->bitCount;
        srcCompression = srcFmt->compression;
    } else {
        BitmapHeader_82F175E8 *source = ctx->srcHdr;
        srcHeight = ctx->srcHeight;
        srcBitCount = source->bitCount;
        srcCompression = source->compression;
    }

    if (srcX < 0 || srcY < 0 || width < 0 || height < 0 || dstX < 0 || dstY < 0) {
        return 1;
    }
    if ((srcX + width) > srcWidth || (srcY + height) > abs(srcHeight) || (dstX + width) > dstFmt->width ||
        (dstY + height) > abs(dstFmt->height)) {
        return 1;
    }

    int dirty = 0;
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
        dirty = 2;
        ctx->srcHdr->width = width;
        ctx->srcCropWidth = width;
    }
    if (ctx->srcCropHeight != height) {
        dirty = 2;
        ctx->srcHdr->height = height;
        ctx->srcCropHeight = height;
    }
    if (ctx->dstCropWidth != width) {
        dirty = 2;
        ctx->dstHdr->width = width;
        ctx->dstCropWidth = width;
    }
    if (ctx->dstCropHeight != height) {
        dirty = 2;
        ctx->dstHdr->height = height;
        ctx->dstCropHeight = height;
    }

    if (ctx->srcWidth != srcWidth) {
        ctx->srcWidth = srcWidth;
        dirty = 1 + (dirty == 2);
    }
    if (ctx->srcHeight != srcHeight) {
        ctx->srcHeight = srcHeight;
        dirty = 2;
    }
    int dstWidth = dstFmt->width;
    if (ctx->dstWidth != dstWidth) {
        ctx->dstWidth = dstWidth;
        dirty = 1 + (dirty == 2);
    }
    int dstHeight = dstFmt->height;
    if (ctx->dstHeight != dstHeight) {
        ctx->dstHeight = dstHeight;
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
        ctx->srcHdr->bitCount = srcBitCount;
        dirty = 2;
    }
    if (ctx->dstHdr->bitCount != dstFmt->bitCount) {
        ctx->dstHdr->bitCount = dstFmt->bitCount;
        dirty = 2;
    }

    if (ctx->param11 != param11) {
        ctx->param11 = param11;
        dirty = 1 + (dirty == 2);
    }
    if (ctx->param12 != param12) {
        ctx->param12 = param12;
        dirty = 1 + (dirty == 2);
    }
    if (ctx->param13 != param13) {
        ctx->param13 = param13;
        dirty = 1 + (dirty == 2);
    }
    if (ctx->param10 != param10) {
        ctx->param10 = param10;
        goto rebuild;
    }
    if (dirty == 2) {
    rebuild:
        rc = fn_82F45068(ctx);
        if (rc != 0)
            return rc;
        rc = fn_82EDFEC0(ctx);
        if (rc != 0)
            return rc;
        rc = fn_82F45228(ctx);
        if (rc != 0)
            return rc;
    } else if (dirty == 1) {
        fn_82EDEBE8(ctx, ctx->srcWidth, ctx->srcHeight, ctx->dstWidth, ctx->dstHeight);
    }
    return 0;
}
