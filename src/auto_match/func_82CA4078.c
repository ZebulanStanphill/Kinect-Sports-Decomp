void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82CA4078(void *ctx, unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                 const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 int srcStrideY, int srcStrideUV, int dstStrideY, int dstStrideUV)
{
    int y;
    (void)ctx;

    for (y = 0; y < 8; y++) {
        memcpy(dstY, srcY, 16);
        srcY += srcStrideY;
        dstY += dstStrideY;
        memcpy(dstY, srcY, 16);
        srcY += srcStrideY;
        dstY += dstStrideY;
        memcpy(dstU, srcU, 8);
        srcU += srcStrideUV;
        dstU += dstStrideUV;
        memcpy(dstV, srcV, 8);
        srcV += srcStrideUV;
        dstV += dstStrideUV;
    }
}
