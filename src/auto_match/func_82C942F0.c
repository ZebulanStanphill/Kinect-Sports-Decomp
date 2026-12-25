typedef struct QuantEntry_82C942F0 {
    char pad0[0x10];
    int scale; /* 0x10 */
} QuantEntry_82C942F0;

typedef struct Decoder_82C942F0 {
    char pad0[0x88];
    int mbWidth; /* 0x88 */
    char pad8C[0x19d0 - 0x8c];
    QuantEntry_82C942F0 *quantTable; /* 0x19d0 */
} Decoder_82C942F0;

typedef struct Block_82C942F0 {
    char pad0[4];
    unsigned char qp; /* 0x4 */
    char pad5[0x13];
} Block_82C942F0;

extern const int lbl_820FDD78[64];

void fn_82C942F0(Decoder_82C942F0 *decoder, int mode, const Block_82C942F0 *block, int *top, int *left,
                 int *topLeft)
{
    int topVal = *top;
    int leftVal = *left;
    int topLeftVal = *topLeft;

    if (mode == 0 || mode == 4 || mode == 5) {
        QuantEntry_82C942F0 *quantTable = decoder->quantTable;
        const Block_82C942F0 *topBlock = block - decoder->mbWidth;
        int invScale = lbl_820FDD78[quantTable[block->qp].scale & 0x3f];

        topLeftVal = (quantTable[topBlock[-1].qp].scale * invScale * topLeftVal + 0x20000) >> 18;
        topVal = (quantTable[topBlock->qp].scale * invScale * topVal + 0x20000) >> 18;
        leftVal = (quantTable[block[-1].qp].scale * invScale * leftVal + 0x20000) >> 18;
    } else if (mode == 1) {
        QuantEntry_82C942F0 *quantTable = decoder->quantTable;
        const Block_82C942F0 *topBlock = block - decoder->mbWidth;
        int invScale = lbl_820FDD78[quantTable[block->qp].scale & 0x3f];
        int scale = quantTable[topBlock->qp].scale * invScale;

        topLeftVal = (scale * topLeftVal + 0x20000) >> 18;
        topVal = (scale * topVal + 0x20000) >> 18;
    } else if (mode == 2) {
        int invScale = lbl_820FDD78[decoder->quantTable[block->qp].scale & 0x3f];
        int leftScale = decoder->quantTable[block[-1].qp].scale;

        topLeftVal = (leftScale * invScale * topLeftVal + 0x20000) >> 18;
        leftVal = (leftScale * invScale * leftVal + 0x20000) >> 18;
    }

    *top = topVal;
    *left = leftVal;
    *topLeft = topLeftVal;
}
