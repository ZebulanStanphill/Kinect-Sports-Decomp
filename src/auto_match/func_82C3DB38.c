typedef struct Decoder_82C3DB38 {
    char pad0[0x22];
    unsigned short blockSize; /* 0x22 */
    char pad24[0x270];
    int predictionMode;  /* 0x294 */
    int predictionCount; /* 0x298 */
    char pad29c[0x18];
    short *prediction;        /* 0x2b4 */
    short *savedPrediction;   /* 0x2b8 */
    short *dcPrediction;      /* 0x2bc */
    short *savedDcPrediction; /* 0x2c0 */
} Decoder_82C3DB38;

typedef struct Channel_82C3DB38 {
    int count;             /* 0x0 */
    int f4;                /* 0x4 */
    int shift;             /* 0x8 */
    int roundingOffset;    /* 0xc */
    int f10;               /* 0x10 */
    int f14;               /* 0x14 */
    __int64 *coefficients; /* 0x18 */
    short *quantized;      /* 0x1c */
    int f20;               /* 0x20 */
    short *dcValues;       /* 0x24 */
    int f28;               /* 0x28 */
    int *residuals;        /* 0x2c */
    short f30;             /* 0x30 */
} Channel_82C3DB38;

#include <string.h>

void fn_82C3DB38(Decoder_82C3DB38 *decoder, Channel_82C3DB38 *channel)
{
    int count;
    int i;

    count = channel->count;
    for (i = 0; i < decoder->blockSize * decoder->blockSize * count; i++) {
        channel->quantized[i] = 0;
    }
    for (i = 0; i < decoder->blockSize * decoder->blockSize; i++) {
        channel->dcValues[i] = 0;
    }
    for (i = 0; i < decoder->blockSize; i++) {
        channel->dcValues[decoder->blockSize * i] = 0;
    }
    if (decoder->predictionMode == 1) {
        for (i = 0; i < decoder->predictionCount * decoder->blockSize * decoder->blockSize; i++) {
            decoder->prediction[i] = decoder->savedPrediction[i];
        }
        for (i = 0; i < decoder->blockSize * decoder->blockSize; i++) {
            decoder->dcPrediction[i] = decoder->savedDcPrediction[i];
        }
    }
    memset(channel->coefficients, 0, decoder->blockSize * count * sizeof(__int64));
    memset(channel->residuals, 0, decoder->blockSize * count * sizeof(int));
    channel->f14 = decoder->blockSize * count;
    channel->f4 = decoder->blockSize * count;
    channel->roundingOffset = 1 << (channel->shift - 1);
    channel->f30 = 1;
}
