#include "xdk/vectorintrinsics.h"

typedef struct Decoder_82A7C958 {
    char pad00[0x3c];
    int mode; /* 0x03c */
    char pad40[0x10];
    int sampleRate; /* 0x050 */
    char pad54[0xac];
    int frameSize; /* 0x100 */
    char pad104[0x8];
    int endBin; /* 0x10c */
    char pad110[0x4];
    int subSize; /* 0x114 */
    char pad118[0x78];
    int firstBand; /* 0x190 */
    int startBin;  /* 0x194 */
} Decoder_82A7C958;

typedef struct Channel_82A7C958 {
    char pad00[0x4];
    int *barkScale; /* 0x04 */
    char pad08[0x4];
    unsigned char *flags; /* 0x0c */
    float *outScales;     /* 0x10 */
    char pad14[0x62];
    short totalBins; /* 0x76 */
} Channel_82A7C958;

typedef struct SubframeInfo_82A7C958 {
    int a;
    int shift;
    int c;
    int d;
} SubframeInfo_82A7C958;

extern float fn_82A7C8B8(int val);

void fn_82A7C958(Decoder_82A7C958 *dec, Channel_82A7C958 *ch, const int *bandBins, const int *barkBins,
                 SubframeInfo_82A7C958 info)
{
    int shift = info.shift;
    unsigned char count = 0;
    unsigned char *flags = ch->flags;
    float *outScales = ch->outScales;
    int *barkScale = ch->barkScale;
    int useLog;
    int maxBin;
    int barkEndIdx;
    int barkStartIdx;
    int firstBand;
    int startBin;
    int endBin;
    unsigned char *flagPtr;
    const int *bandPtr;
    float energy[10];
    int logEnergy[10];
    int i;

    useLog = (shift == 6 || (dec->mode != 1 && dec->sampleRate >= 32000 && dec->sampleRate < 44100));

    firstBand = dec->firstBand;
    barkEndIdx = 0;
    barkStartIdx = 0;
    if (!useLog) {
        maxBin = (((int)ch->totalBins << shift) >> 6) * dec->subSize / dec->frameSize;
    }

    startBin = dec->startBin;
    endBin = dec->endBin;
    flagPtr = flags + firstBand;
    bandPtr = bandBins + firstBand;

    for (;;) {
        int lo = *bandPtr > startBin ? *bandPtr : startBin;
        if (lo >= endBin) {
            break;
        }
        if (*flagPtr == 1) {
            int scaledLo = (lo << shift) >> 6;
            while (barkBins[barkStartIdx + 1] <= scaledLo) {
                barkStartIdx++;
            }
            if (useLog) {
                logEnergy[count] = barkScale[barkStartIdx];
            } else {
                int hi = endBin < bandPtr[1] ? endBin : bandPtr[1];
                int splitBin;
                int scaledHi;
                splitBin = barkBins[barkStartIdx + 1] < maxBin ? barkBins[barkStartIdx + 1] : maxBin;
                scaledHi = ((hi << shift) >> 6) < maxBin ? ((hi << shift) >> 6) : maxBin;
                while (barkBins[barkEndIdx + 1] <= scaledHi - 1) {
                    barkEndIdx++;
                }
                if (barkEndIdx == barkStartIdx) {
                    float s = fn_82A7C8B8(barkScale[barkStartIdx]);
                    energy[count] = s * s;
                } else {
                    int mid;
                    float s0;
                    float s1;
                    float invSpan;
                    if (shift > 6) {
                        mid = ((1 << (shift - 7)) + splitBin) >> (shift - 6);
                    } else {
                        mid = splitBin << (6 - shift);
                    }
                    s0 = fn_82A7C8B8(barkScale[barkStartIdx]);
                    s1 = fn_82A7C8B8(barkScale[barkEndIdx]);
                    energy[count] = (((float)mid - (float)lo) / (float)(unsigned int)(hi - lo)) * (s0 * s0) +
                                    (((float)hi - (float)mid) / (float)(unsigned int)(hi - lo)) * (s1 * s1);
                }
            }
            count++;
        }
        flagPtr++;
        bandPtr++;
    }

    for (i = 0; i < (int)count - 1; i++) {
        if (useLog) {
            outScales[i] = fn_82A7C8B8(logEnergy[i] - logEnergy[count - 1]);
        } else {
            outScales[i] = (float)__fsqrts(energy[i] / energy[count - 1]);
        }
    }
    if (count != 0) {
        outScales[count - 1] = 1.0f;
    }
    *flags = count;
}
