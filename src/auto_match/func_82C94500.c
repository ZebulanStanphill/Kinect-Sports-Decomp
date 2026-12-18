#include <stdlib.h>

typedef struct Decoder_82C94500 {
    char pad0[0x88];
    int mbWidth;
    char pad8C[0x120 - 0x8c];
    int frameMode;
    char pad124[0x6f0 - 0x124];
    unsigned short *blockTypes;
    char pad6F4[0x780 - 0x6f4];
    int leftIndex;
    int topIndex;
    int dirLeft;
    int dirTop;
    char pad790[0x50cc - 0x790];
    int progressive;
    char pad50D0[0x55d0 - 0x50d0];
    int *rowSkipped;
} Decoder_82C94500;

extern void fn_82C942F0(Decoder_82C94500 *dec, int block, unsigned int *mbFlags, int *top, int *left,
                        int *topLeft);
extern void fn_82C94128(Decoder_82C94500 *dec, int block, short *pred, int count, unsigned int *mbFlags);
extern void fn_82C93EF8(Decoder_82C94500 *dec, int block, short *pred, int count, unsigned int *mbFlags);

int fn_82C94500(Decoder_82C94500 *dec, unsigned int *mbFlags, short *coefs, int block, int x, int y,
                int *outDir, int *outIsTop, int count)
{
    int blockStride = dec->mbWidth * 2;
    int result = 0;
    int useAc = 1;
    int dir = result;
    int stride = blockStride;
    int index = dec->mbWidth * y * 2 + x;
    short *top;
    short *left;
    short *pred;
    int topLeftValue;
    int leftValue;
    int topValue;

    if (dec->frameMode == 2 && dec->progressive == 0) {
        index = (y >> 1) * dec->mbWidth + (x >> 1);
        stride = dec->mbWidth;
    }
    top = 0;
    pred = 0;
    if (((dec->frameMode == 2 && dec->progressive == 0 && (y & 1) != 0) ||
         (y != 0 &&
          (dec->frameMode == 0 || dec->frameMode == 4 || dec->blockTypes[index - stride] == 0x4000))) &&
        ((y & 1) == 1 || dec->rowSkipped[y >> 1] == 0)) {
        dir = dec->dirTop;
        top = coefs - blockStride * 16;
        pred = top;
    }
    if ((dec->frameMode == 2 && dec->progressive == 0 && (x & 1) != 0) ||
        (x != 0 && (dec->frameMode == 0 || dec->frameMode == 4 || dec->blockTypes[index - 1] == 0x4000))) {
        left = coefs - 16;
        dir = dec->dirLeft;
        pred = left;
        if (left != 0 && top != 0) {
            topLeftValue = 0;
            if ((dec->frameMode == 2 && dec->progressive == 0 && ((x | y) & 1) != 0) || dec->frameMode == 0 ||
                dec->frameMode == 4 || dec->blockTypes[index - stride - 1] == 0x4000) {
                topLeftValue = top[dec->topIndex - 16];
            }
            {
                int ti = dec->topIndex;
                int li = dec->leftIndex;

                topValue = top[ti];
                leftValue = left[li];
            }
            fn_82C942F0(dec, block, mbFlags, &topValue, &leftValue, &topLeftValue);
            if (abs(topLeftValue - leftValue) < abs(topLeftValue - topValue)) {
                dir = dec->dirTop;
                pred = top;
            }
        }
    }
    if (pred != 0) {
        result = 1;
        if ((*mbFlags & 0x18) == 0) {
            useAc = 0;
        }
        if (dir == dec->dirLeft) {
            fn_82C94128(dec, block, pred, count, mbFlags);
        } else {
            fn_82C93EF8(dec, block, pred, count, mbFlags);
        }
        if (!useAc) {
            dir = -1;
        }
    }
    *outIsTop = dir == dec->dirTop;
    *outDir = dir;
    return result;
}
