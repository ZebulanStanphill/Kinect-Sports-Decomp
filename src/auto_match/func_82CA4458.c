void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Ctx_82CA4458 {
    char pad[0x5690];
    int strideY;
    int strideU;
    int strideV;
} Ctx_82CA4458;

void fn_82CA4458(Ctx_82CA4458 *ctx, unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                 const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 int srcStrideY, int srcStrideUV)
{
    int y;

    for (y = 0; y < 8; y++) {
        memcpy(dstY, srcY, 16);
        srcY += srcStrideY;
        dstY += ctx->strideY;
        memcpy(dstY, srcY, 16);
        srcY += srcStrideY;
        dstY += ctx->strideY;
        memcpy(dstU, srcU, 8);
        srcU += srcStrideUV;
        dstU += ctx->strideU;
        memcpy(dstV, srcV, 8);
        srcV += srcStrideUV;
        dstV += ctx->strideV;
    }
}
