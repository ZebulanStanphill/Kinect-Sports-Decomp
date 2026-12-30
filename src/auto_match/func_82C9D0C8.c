typedef struct DeblockCtx_82C9D0C8 {
    char pad00[0x64];
    int yRowStride; /* 0x64 */
    char pad68[0x08];
    int uvRowStride; /* 0x70 */
    char pad74[0x0c];
    int mbWidth;  /* 0x80 */
    int mbHeight; /* 0x84 */
    char pad88[0x44];
    int yStride;  /* 0xcc */
    int uvStride; /* 0xd0 */
    char padD4[0x10];
    int yHalfOffset; /* 0xe4 */
    char padE8[0x10];
    int quant; /* 0xf8 */
} DeblockCtx_82C9D0C8;

extern void fn_82C9CDC8(unsigned char *pixels, int stride, int quant, int count);
extern void fn_82C9CF48(unsigned char *pixels, int stride, int quant, int count);

void fn_82C9D0C8(DeblockCtx_82C9D0C8 *ctx, unsigned char *yPlane, unsigned char *uPlane,
                 unsigned char *vPlane)
{
    int mbWidth = ctx->mbWidth;
    int mbHeightMinus1 = ctx->mbHeight - 1;
    int uvRowStride = ctx->uvRowStride;
    int yHalf = ctx->yHalfOffset >> 1;
    int yStride = ctx->yStride;
    int uvStride = ctx->uvStride;
    int quant = ctx->quant;
    unsigned char *pY;
    int yOff;
    int i;
    int row;

    pY = yPlane + 3;
    for (i = 0; i < mbWidth * 2 - 1; i++) {
        fn_82C9CF48(pY, yStride, quant, 4);
        pY += 8;
    }

    yOff = -4 * yStride - 1;
    for (row = 0; row < mbHeightMinus1; row++) {
        unsigned char *pY1 = yPlane + yHalf;
        unsigned char *pY2 = pY1 + yStride * 8;
        unsigned char *pU = uPlane + uvRowStride;
        unsigned char *pV = vPlane + uvRowStride;
        int uvRows = 8;
        int uvOffRows = -4;
        int uvOff;
        int col;

        fn_82C9CDC8(pY1, yStride, quant, 4);
        pY1 += 4;
        fn_82C9CDC8(pY2, yStride, quant, 4);
        pY2 += 4;

        if (row == 0) {
            uvOffRows = -8;
            uvRows = 12;
        } else if (row == mbHeightMinus1 - 1) {
            uvOffRows = -4;
            uvRows = 12;
        }

        fn_82C9CDC8(pU, uvStride, quant, 4);
        pU += 4;
        uvOff = uvOffRows * uvStride - 1;
        fn_82C9CDC8(pV, uvStride, quant, 4);
        pV += 4;

        for (col = 0; col < mbWidth - 1; col++) {
            unsigned char *pYV = pY1 + yOff;
            unsigned char *pUV = pU + uvOff;
            unsigned char *pVV = pV + uvOff;

            fn_82C9CDC8(pY1, yStride, quant, 16);
            pY1 += 16;
            fn_82C9CDC8(pY2, yStride, quant, 16);
            pY2 += 16;
            fn_82C9CF48(pYV, yStride, quant, 16);
            fn_82C9CDC8(pU, uvStride, quant, 8);
            pU += 8;
            fn_82C9CDC8(pV, uvStride, quant, 8);
            pV += 8;
            fn_82C9CF48(pUV, uvStride, quant, uvRows);
            fn_82C9CF48(pVV, uvStride, quant, uvRows);
            fn_82C9CF48(pYV + 8, yStride, quant, 16);
        }

        fn_82C9CDC8(pY1, yStride, quant, 12);
        fn_82C9CDC8(pY2, yStride, quant, 12);
        fn_82C9CF48(pY1 + yOff, yStride, quant, 16);
        fn_82C9CDC8(pU, uvStride, quant, 4);
        fn_82C9CDC8(pV, uvStride, quant, 4);

        uPlane += uvRowStride;
        vPlane += uvRowStride;
        yPlane += ctx->yRowStride;
    }

    pY = yPlane + yHalf;
    fn_82C9CDC8(pY, yStride, quant, 4);
    pY += 4;
    for (i = 0; i < mbWidth; i++) {
        unsigned char *pYV = pY + yOff;

        fn_82C9CDC8(pY, yStride, quant, i == mbWidth - 1 ? 12 : 16);
        pY += 16;
        fn_82C9CF48(pYV, yStride, quant, 12);
        if (i < mbWidth - 1) {
            fn_82C9CF48(pYV + 8, yStride, quant, 12);
        }
    }
}
