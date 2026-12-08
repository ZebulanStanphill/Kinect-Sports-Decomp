typedef struct DecoderChan_82C38C88 {
    char pad00[0x3c];
    int *pcmBuf;
    char pad40[0x6f0 - 0x40];
} DecoderChan_82C38C88;

typedef struct Decoder_82C38C88 {
    char pad00[0x140];
    DecoderChan_82C38C88 *channels;
} Decoder_82C38C88;

typedef struct BufHolder_82C38C88 {
    char pad00[0x188];
    int **ptrs;
} BufHolder_82C38C88;

typedef struct DrcState_82C38C88 {
    char pad00[0x8];
    int enableDrc;
    char pad0c[0x24 - 0x0c];
    int enableDynRange;
    char pad28[0x78 - 0x28];
    int numChannels;
    int shift;
    char pad80[0xac - 0x80];
    int prevGain;
    char padb0[0xc0 - 0xb0];
    int *constGain;
    int *hasCurve;
    char padc8[0x104 - 0xc8];
    int **curveBase;
    int **curveSlope;
    char pad10c[0x118 - 0x10c];
    int *maxGain;
    Decoder_82C38C88 *decoder;
    char pad120[0x128 - 0x120];
    int *curveShift;
} DrcState_82C38C88;

extern int lbl_8329F200[];
extern int fn_82C38BA0(DrcState_82C38C88 *drc, int targetGain, int peak, int maxGain, int len);

int fn_82C38C88(DrcState_82C38C88 *drc, BufHolder_82C38C88 *holder, unsigned char drcByte, unsigned int mode,
                int numSamples)
{
    DrcState_82C38C88 *self = drc;
    int hr = 0;
    Decoder_82C38C88 *dec = self->decoder;
    int modeIdx;
    int dynGain;
    int numCh;
    int numBlocks;
    int blocks[17];
    int i;
    int b;
    int c;

    switch (mode) {
    case 0:
        goto exit;
    case 1:
        modeIdx = 0;
        break;
    case 2:
        modeIdx = 1;
        break;
    default:
        hr = 0x80070057;
        goto exit;
    }

    if (self->enableDrc == 0 && self->enableDynRange == 0) {
        goto exit;
    }

    if (self->enableDynRange == 0) {
        dynGain = 0x100000;
    } else {
        dynGain = lbl_8329F200[drcByte];
    }

    numCh = self->numChannels;
    for (c = 0; c < numCh; c++) {
        holder->ptrs[c] = dec->channels[c].pcmBuf;
    }

    numBlocks = numSamples / 256;
    if (numBlocks < 2) {
        numBlocks = 2;
    } else if (numBlocks > 16) {
        numBlocks = 16;
    }

    for (i = 0; i <= numBlocks; i++) {
        blocks[i] = (i * numSamples) / numBlocks;
    }

    for (b = 0; b < numBlocks; b++) {
        int start = blocks[b];
        int end = blocks[b + 1];
        int peak = 0;
        int clampedPeak;
        int targetGain;
        int maxGain;
        int len;
        int prevGain;
        int newGain;
        int maxG;
        unsigned int u;
        unsigned int k;
        float fGain;

        for (c = 0; c < numCh; c++) {
            int *p = start + holder->ptrs[c];
            int chPeak = 0;
            for (i = start; i < end; i++, p++) {
                int v = *p;
                if (v <= 0) {
                    v = -v;
                }
                if (v > chPeak) {
                    chPeak = v;
                }
            }
            if (chPeak > peak) {
                peak = chPeak;
            }
        }

        if (self->shift > 0) {
            peak <<= self->shift;
        } else if (self->shift < 0) {
            peak >>= -self->shift;
        }

        clampedPeak = (peak < 0x7fffff) ? peak : 0x7fffff;

        if (self->enableDrc != 0) {
            if (self->hasCurve[modeIdx] != 0) {
                int x = (int)(((__int64)clampedPeak * (__int64)dynGain) >> 20);
                int tblIdx = x >> 13;
                int frac = x & 0x1fff;
                int g = self->curveBase[modeIdx][tblIdx] +
                        ((self->curveSlope[modeIdx][tblIdx] * frac) >> self->curveShift[modeIdx]);
                targetGain = (int)(((__int64)g * (__int64)dynGain) >> 20);
                maxGain = self->maxGain[modeIdx];
            } else {
                targetGain = (int)(((__int64)self->constGain[modeIdx] * (__int64)dynGain) >> 20);
                maxGain = self->maxGain[modeIdx];
            }
        } else {
            targetGain = dynGain;
            maxGain = 0x7ffffe;
        }

        len = end - start;
        prevGain = self->prevGain;
        newGain = fn_82C38BA0(self, targetGain, peak, maxGain, len);

        u = (unsigned int)(len >> 2);
        if (u != 0) {
            k = 0;
            while ((u >> k) > 1) {
                k++;
            }
        }

        maxG = (newGain > prevGain) ? newGain : prevGain;
        if (maxG <= 2) {
            maxG = 2;
        }
        u = (unsigned int)(maxG - 1);
        k = 0;
        while ((u >> k) > 1) {
            k++;
        }

        fGain = (float)newGain * 0.0000009536743f;
        for (c = 0; c < numCh; c++) {
            int *p = *(holder->ptrs + c) + start;
            for (i = start; i < end; i++) {
                float v = (float)(*p) * fGain;
                *p++ = (v < 0.0f) ? (int)(v - 0.5f) : (int)(v + 0.5f);
            }
        }
        self->prevGain = newGain;
    }

exit:
    return hr;
}
