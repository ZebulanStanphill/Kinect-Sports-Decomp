extern void *fn_82A1DDC0(void *dst, const void *src, int size);

typedef struct Decoder_82C47678 {
    char pad0[0xb4];
    int width; /* 0xb4 */
    int pad_b8;
    int height;  /* 0xbc */
    int uvWidth; /* 0xc0 */
    int pad_c4;
    int uvHeight; /* 0xc8 */
    int stride;   /* 0xcc */
    int uvStride; /* 0xd0 */
    char pad_d4[0xdc - 0xd4];
    int offset;   /* 0xdc */
    int uvOffset; /* 0xe0 */
    char pad_e4[0xec0 - 0xe4];
    unsigned char *src[3]; /* 0xec0 */
    char pad_ecc[0xef8 - 0xecc];
    unsigned char *dst[3]; /* 0xef8 */
} Decoder_82C47678;

void fn_82C47678(Decoder_82C47678 *dec)
{
    unsigned char *srcY = dec->src[0] + dec->stride + dec->offset;
    unsigned char *dstY = dec->dst[0] + dec->offset;
    unsigned char *srcU = dec->src[1] + dec->uvStride + dec->uvOffset;
    unsigned char *srcV = dec->src[2] + dec->uvStride + dec->uvOffset;
    unsigned char *dstU = dec->dst[1] + dec->uvOffset;
    unsigned char *dstV = dec->dst[2] + dec->uvOffset;
    int i, j;

    fn_82A1DDC0(dstY, srcY, dec->stride);
    dstY += dec->stride;
    fn_82A1DDC0(dstY, srcY, dec->stride);
    dstY += dec->stride;
    for (i = 0; i < dec->height / 2; i++) {
        for (j = 0; j < dec->width; j++)
            dstY[j] = (srcY[j] + srcY[2 * dec->stride + j] + 1) >> 1;
        dstY += dec->stride;
        srcY += 2 * dec->stride;
        fn_82A1DDC0(dstY, srcY, dec->stride);
        dstY += dec->stride;
    }

    fn_82A1DDC0(dstU, srcU, dec->uvStride);
    dstU += dec->uvStride;
    fn_82A1DDC0(dstU, srcU, dec->uvStride);
    dstU += dec->uvStride;
    for (i = 0; i < dec->uvHeight / 2; i++) {
        for (j = 0; j < dec->uvWidth; j++)
            dstU[j] = (srcU[j] + srcU[2 * dec->uvStride + j] + 1) >> 1;
        dstU += dec->uvStride;
        srcU += 2 * dec->uvStride;
        fn_82A1DDC0(dstU, srcU, dec->uvStride);
        dstU += dec->uvStride;
    }

    fn_82A1DDC0(dstV, srcV, dec->uvStride);
    dstV += dec->uvStride;
    fn_82A1DDC0(dstV, srcV, dec->uvStride);
    dstV += dec->uvStride;
    for (i = 0; i < dec->uvHeight / 2; i++) {
        for (j = 0; j < dec->uvWidth; j++)
            dstV[j] = (srcV[j] + srcV[2 * dec->uvStride + j] + 1) >> 1;
        dstV += dec->uvStride;
        srcV += 2 * dec->uvStride;
        fn_82A1DDC0(dstV, srcV, dec->uvStride);
        dstV += dec->uvStride;
    }
}
