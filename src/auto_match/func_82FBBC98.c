#include "xdk/vectorintrinsics.h"

double fabs(double);
#pragma intrinsic(fabs)
double __fsel(double, double, double);
__vector4 __vlogefp(__vector4);

extern const float lbl_8217BA98;
extern const __vector4 lbl_831BC6A0;
extern const __vector4 lbl_831BC6B0;

typedef struct PeakState_82FBBC98 {
    float gain;
    float currentPeak;
    unsigned int peakHoldCount;
} PeakState_82FBBC98;

typedef struct PeakLimiter_82FBBC98 {
    unsigned char pad0[0x20];
    unsigned int lookAheadFrames; /* +0x20 */
    PeakState_82FBBC98 *state;    /* +0x24 */
    float *delayBuf;              /* +0x28 */
    unsigned int writePos;        /* +0x2c */
    unsigned char pad30[0x10];
    unsigned char firstCall; /* +0x40 */
} PeakLimiter_82FBBC98;

typedef struct Buffer_82FBBC98 {
    float *data;           /* +0x0 */
    unsigned int mask;     /* +0x4 */
    unsigned int pad8;     /* +0x8 */
    unsigned short stride; /* +0xc */
    unsigned short frames; /* +0xe */
} Buffer_82FBBC98;

typedef struct Params_82FBBC98 {
    float threshold;    /* +0x0 */
    float ratio;        /* +0x4 */
    float attackCoeff;  /* +0x8 */
    float releaseCoeff; /* +0xc */
} Params_82FBBC98;

void fn_82FBBC98(PeakLimiter_82FBBC98 *self, Buffer_82FBBC98 *buf, const Params_82FBBC98 *params)
{
    unsigned int lookAhead = self->lookAheadFrames;
    PeakState_82FBBC98 *state = self->state;
    float *delayBuf = self->delayBuf;
    float *delayPtr = delayBuf + self->writePos * 6;
    float *delayEnd = delayBuf + lookAhead * 6;
    unsigned int frames = buf->frames;
    unsigned int stride = buf->stride;
    float *data = buf->data;
    float currentPeak = state->currentPeak;
    unsigned int peakHold = state->peakHoldCount;
    float invRatioMinus1 = (1.0f / params->ratio) - 1.0f;
    __vector4 vGain = __lvlx(&state->gain, 0);
    __vector4 vAttack = __lvlx(&params->attackCoeff, 0);
    __vector4 vThresh = __lvlx(&params->threshold, 0);
    __vector4 vRelease = __lvlx(&params->releaseCoeff, 0);
    __vector4 vSlope = __lvlx(&invRatioMinus1, 0);
    float peakBuf = currentPeak;
    unsigned int processed;

    if (self->firstCall != 0) {
        unsigned int initFrames = lookAhead < frames ? lookAhead : frames;
        unsigned int ch;
        for (ch = 0; ch < 6; ch++) {
            float *chData = data + ch * stride;
            unsigned int i;
            for (i = 0; i < initFrames; i++) {
                double absVal = fabs(chData[i]);
                if (absVal > currentPeak) {
                    currentPeak = (float)absVal;
                    peakHold = initFrames - i;
                }
            }
        }
        peakBuf = currentPeak;
        self->firstCall = 0;
    }

    processed = 0;
    if (frames != 0) {
        __vector4 vDbToLog2 = lbl_831BC6A0;
        __vector4 vLog2ToDb = lbl_831BC6B0;
        do {
            unsigned int avail = (unsigned int)(delayEnd - delayPtr) / 6;
            unsigned int todo = frames - processed;
            if (avail < todo) {
                todo = avail;
            }
            if (todo != 0) {
                __vector4 vZero = __vspltisw(0);
                unsigned int end = processed + todo;
                unsigned int f;
                for (f = processed; f < end; f++) {
                    float delayed[6];
                    float framePeak = 0.0f;
                    unsigned int ch;
                    float *chPtr = data;
                    __vector4 vPeak, vDb, vOver, vDiff, vCond, vCoeff, vLinGain;
                    float gain;

                    for (ch = 0; ch < 6; ch++) {
                        float sample = chPtr[f];
                        float absSample = (float)fabs(sample);
                        delayed[ch] = *delayPtr;
                        *delayPtr++ = sample;
                        framePeak = (float)__fsel(absSample - framePeak, absSample, framePeak);
                        chPtr += stride;
                    }

                    if (peakHold == 0 || framePeak > currentPeak) {
                        peakBuf = framePeak;
                        currentPeak = framePeak;
                        peakHold = lookAhead;
                    } else {
                        peakHold--;
                    }

                    vPeak = __lvlx(&peakBuf, 0);
                    vDb = __vmulfp(__vlogefp(vPeak), vLog2ToDb);
                    vOver = __vmaxfp(__vsubfp(vDb, vThresh), vZero);
                    vDiff = __vsubfp(vOver, vGain);
                    vCond = __vcmpgefp(vDiff, vZero);
                    vCoeff = __vsel(vRelease, vAttack, vCond);
                    vGain = __vmaddfp(vCoeff, __vsubfp(vGain, vOver), vOver);
                    vLinGain = __vexptefp(__vmulfp(__vmulfp(vGain, vSlope), vDbToLog2));
                    gain = vLinGain.x;

                    chPtr = data;
                    for (ch = 0; ch < 6; ch++) {
                        chPtr[f] = delayed[ch] * gain;
                        chPtr += stride;
                    }
                }
                processed = end;
            }
            if (delayPtr == delayEnd) {
                delayPtr = delayBuf;
            }
        } while (processed < frames);
    }

    state->gain = vGain.x;
    self->state->currentPeak = (currentPeak + lbl_8217BA98) - lbl_8217BA98;
    self->state->peakHoldCount = peakHold;
    self->writePos = (unsigned int)(delayPtr - self->delayBuf) / 6;
}
