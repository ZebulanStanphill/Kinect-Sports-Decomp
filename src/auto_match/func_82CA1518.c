typedef struct Surface_82CA1518 {
    char pad000[0x268];
    int frameId; /* 0x268 */
} Surface_82CA1518;

typedef struct Decoder_82CA1518 {
    char pad0000[0xc8];
    int rows;    /* 0x0C8 */
    int strideA; /* 0x0CC */
    int strideB; /* 0x0D0 */
    char pad00D4[0xdc - 0xd4];
    unsigned int offsetA; /* 0x0DC */
    unsigned int offsetB; /* 0x0E0 */
    char pad00E4[0xea0 - 0xe4];
    Surface_82CA1518 *source; /* 0xEA0 */
    char pad0EA4[0xeb0 - 0xea4];
    Surface_82CA1518 *dest; /* 0xEB0 */
    char pad0EB4[0xec0 - 0xeb4];
    unsigned char *sourcePlanes[3]; /* 0xEC0 */
    char pad0ECC[0xef8 - 0xecc];
    unsigned char *destPlanes[3]; /* 0xEF8 */
} Decoder_82CA1518;

extern void fn_82A1DDC0(unsigned char *dst, const unsigned char *src, int size);

void fn_82CA1518(Decoder_82CA1518 *dec, int field)
{
    unsigned char *srcA = dec->sourcePlanes[0] + dec->offsetA + (dec->strideA >> 1) * field;
    unsigned char *srcB1 = dec->sourcePlanes[1] + dec->offsetB + (dec->strideB >> 1) * field;
    unsigned char *srcB2 = dec->sourcePlanes[2] + dec->offsetB + (dec->strideB >> 1) * field;
    unsigned char *dstA = dec->destPlanes[0] + dec->offsetA + (dec->strideA >> 1) * field;
    unsigned char *dstB1 = dec->destPlanes[1] + dec->offsetB + (dec->strideB >> 1) * field;
    unsigned char *dstB2 = dec->destPlanes[2] + dec->offsetB + (dec->strideB >> 1) * field;
    int i;

    dec->dest->frameId = dec->source->frameId;
    for (i = 0; i < dec->rows; i++) {
        fn_82A1DDC0(dstB1, srcB1, dec->strideB >> 1);
        dstB1 += dec->strideB;
        srcB1 += dec->strideB;
        fn_82A1DDC0(dstB2, srcB2, dec->strideB >> 1);
        dstB2 += dec->strideB;
        srcB2 += dec->strideB;
        fn_82A1DDC0(dstA, srcA, dec->strideA >> 1);
        dstA += dec->strideA;
        srcA += dec->strideA;
        fn_82A1DDC0(dstA, srcA, dec->strideA >> 1);
        dstA += dec->strideA;
        srcA += dec->strideA;
    }
}
