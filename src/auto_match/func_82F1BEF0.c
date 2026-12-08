#include <string.h>

typedef struct Decoder_82F1BEF0 {
    char pad0[0x2d0];
    int mbWidth; /* 0x2d0 */
    char pad2d4[0x908 - 0x2d4];
    short *lumaPred;  /* 0x908 */
    short *chromaPredU; /* 0x90c */
    short *chromaPredV; /* 0x910 */
    char pad914[0x6f88 - 0x914];
    int scanMode;     /* 0x6f88 */
    int defaultScanMode; /* 0x6f8c */
} Decoder_82F1BEF0;

typedef struct Quant_82F1BEF0 {
    int scale;   /* 0x0 */
    int offset;  /* 0x4 */
    char pad8[0x28 - 0x8];
    int dcScale; /* 0x28 */
} Quant_82F1BEF0;

int fn_82F1BEF0(Decoder_82F1BEF0 *dec, int blockIndex, int mbX, int mbY, short *runLevels, int count,
                short *block, int *scan, Quant_82F1BEF0 *quant)
{
    int scale;
    int offset;
    int dcScale;
    int pos;
    int i;
    int x;
    int y;
    int stride;
    short *pred;
    short *coef;
    int value;
    int rounding;

    scale = quant->scale;
    offset = quant->offset;
    dcScale = quant->dcScale;
    memset(block, 0, 0x80);
    pos = 0;
    for (i = 0; i < count; i += 2) {
        pos += runLevels[i + 1];
        block[scan[pos]] = runLevels[i];
        pos++;
    }
    pred = dec->lumaPred;
    x = mbX * 2;
    y = mbY * 2;
    stride = dec->mbWidth * 2;
    if (blockIndex >= 4) {
        if (blockIndex == 4) {
            x >>= 1;
            stride >>= 1;
            pred = dec->chromaPredU;
        } else {
            pred = dec->chromaPredV;
            stride >>= 1;
            x >>= 1;
        }
        y >>= 1;
    } else {
        x += blockIndex & 1;
        y += blockIndex >> 1;
    }
    pred += (y * stride + x) * 16;
    if (dec->scanMode == dec->defaultScanMode) {
        for (i = 0; i < 8; i++) {
            block[i] = pred[i];
            block[i * 8] = pred[i + 8];
        }
    } else {
        for (i = 0; i < 8; i++) {
            block[i * 8] = pred[i];
            block[i] = pred[i + 8];
        }
    }
    memset(pred, 0, 0x20);
    block[0] = block[0] * dcScale;
    coef = block + 1;
    for (i = 0; i < 63; i++) {
        value = *coef;
        if (value != 0) {
            rounding = offset;
            if (value <= 0) {
                rounding = -offset;
            }
            *coef = value * scale + rounding;
        }
        coef++;
    }
    return 0xff;
}
