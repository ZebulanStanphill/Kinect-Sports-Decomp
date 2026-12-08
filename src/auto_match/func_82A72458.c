typedef struct DecoderChan_82A72458 {
    char pad00[0x3c];
    float *pcmBuf;
    char pad40[0x6f0 - 0x40];
} DecoderChan_82A72458;

typedef struct Decoder_82A72458 {
    char pad00[0x140];
    DecoderChan_82A72458 *channels;
} Decoder_82A72458;

typedef struct BufHolder_82A72458 {
    char pad00[0x184];
    float **ptrs;
} BufHolder_82A72458;

typedef struct DrcState_82A72458 {
    char pad00[0x8];
    int enableDrc;
    char pad0c[0x24 - 0x0c];
    int enableDynRange;
    char pad28[0x78 - 0x28];
    int numChannels;
    char pad7c[4];
    float floatScale;
    char pad84[0xac - 0x84];
    int prevGain;
    char padb0[0xc0 - 0xb0];
    int *constGain;
    int *hasCurve;
    char padc8[0x104 - 0xc8];
    int **curveBase;
    int **curveSlope;
    char pad10c[0x118 - 0x10c];
    int *maxGain;
    Decoder_82A72458 *decoder;
    char pad120[0x128 - 0x120];
    int *curveShift;
} DrcState_82A72458;

extern int lbl_8321A3C0[];
extern int fn_82A71E30(DrcState_82A72458 *drc, int targetGain, int peak, int maxGain, int len);

#define ROUND_INT(x) ((x) < 0.0f ? (int)((x) - 0.5f) : (int)((x) + 0.5f))

int fn_82A72458(DrcState_82A72458 *drc, BufHolder_82A72458 *holder, unsigned char drcByte, unsigned int mode,
                int numSamples)
{
    int hr = 0;
    Decoder_82A72458 *dec = drc->decoder;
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

    if (drc->enableDrc == 0 && drc->enableDynRange == 0) {
        goto exit;
    }

    if (drc->enableDynRange == 0) {
        dynGain = 0x100000;
    } else {
        dynGain = lbl_8321A3C0[drcByte];
    }

    numCh = drc->numChannels;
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
        float peakF = 0.0f;
        float scaledF;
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
            float *p = holder->ptrs[c] + start;
            float chPeak = 0.0f;
            for (i = start; i < end; i++, p++) {
                float v = *p;
                int flag;
                if (v <= 0.0f) {
                    v = -v;
                }
                flag = v > chPeak;
                if (flag) {
                    chPeak = v;
                }
            }
            if (chPeak > peakF) {
                peakF = chPeak;
            }
        }

        scaledF = drc->floatScale * peakF;
        clampedPeak = (ROUND_INT(scaledF) < 0x7fffff) ? ROUND_INT(scaledF) : 0x7fffff;

        if (drc->enableDrc != 0) {
            if (drc->hasCurve[modeIdx] != 0) {
                int x = (int)(((__int64)clampedPeak * (__int64)dynGain) >> 20);
                int tblIdx = x >> 13;
                int frac = x & 0x1fff;
                int g = drc->curveBase[modeIdx][tblIdx] +
                        ((drc->curveSlope[modeIdx][tblIdx] * frac) >> drc->curveShift[modeIdx]);
                targetGain = (int)(((__int64)g * (__int64)dynGain) >> 20);
                maxGain = drc->maxGain[modeIdx];
            } else {
                targetGain = (int)(((__int64)drc->constGain[modeIdx] * (__int64)dynGain) >> 20);
                maxGain = drc->maxGain[modeIdx];
            }
        } else {
            targetGain = dynGain;
            maxGain = 0x7ffffe;
        }

        prevGain = drc->prevGain;
        newGain = fn_82A71E30(drc, targetGain, ROUND_INT(scaledF), maxGain, end - start);
        len = end - start;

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
            float *p = holder->ptrs[c] + start;
            for (i = start; i < end; i++, p++) {
                *p = fGain * (*p);
            }
        }
        drc->prevGain = newGain;
    }

exit:
    return hr;
}
