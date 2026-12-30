#include "xdk/vectorintrinsics.h"

typedef struct ERUnit_82FE4728 {
    unsigned int delayLen;
    float *delayBuf;
    unsigned int writePos;
    float gainsL[64];
    float gainsR[64];
    unsigned short tapsL[64];
    unsigned short tapsR[64];
    unsigned short nextWrapL;
    unsigned short nextWrapR;
    unsigned short numTapsL;
    unsigned short numTapsR;
} ERUnit_82FE4728;

void fn_82FE4728(ERUnit_82FE4728 *self, const float *inBuf, float *outL, float *outR, unsigned int numFrames)
{
    unsigned short numR = self->numTapsR;
    unsigned short numL = self->numTapsL;
    unsigned short minTaps = (numL < numR) ? numL : numR;
    unsigned int unrolled = minTaps & 0xfffcU;
    float *delayBuf = self->delayBuf;

    do {
        unsigned int delayLen = self->delayLen;
        unsigned int distL = delayLen - self->tapsL[self->nextWrapL];
        unsigned int distR = delayLen - self->tapsR[self->nextWrapR];
        unsigned int distW = delayLen - self->writePos;
        unsigned int minDist = (distL < distR) ? distL : distR;
        unsigned int chunk;
        if (distW < minDist) {
            minDist = distW;
        }
        chunk = (numFrames < minDist) ? numFrames : minDist;

        if (chunk >= 4) {
            __vector4 vZero = __vspltisw(0);
            unsigned int vecCount = chunk >> 2;
            do {
                __vector4 vIn = *(const __vector4 *)inBuf;
                __vector4 accL = vZero;
                __vector4 accR = vZero;
                unsigned int wPos = self->writePos;
                unsigned int i = 0;

                inBuf += 4;
                self->writePos = wPos + 4;
                *(__vector4 *)(delayBuf + wPos) = vIn;

                for (i = 0; i < unrolled; i += 4) {
                    __vector4 gL0, gR0, gL1, gR1, gL2, gR2, gL3, gR3;
                    unsigned short tL0, tR0, tL1, tR1, tL2, tR2, tL3, tR3;

                    tL0 = self->tapsL[i];
                    gL0 = __vspltw(__lvlx(&self->gainsL[i], 0), 0);
                    tR0 = self->tapsR[i];
                    gR0 = __vspltw(__lvlx(&self->gainsR[i], 0), 0);
                    tL1 = self->tapsL[i + 1];
                    gL1 = __vspltw(__lvlx(&self->gainsL[i + 1], 0), 0);
                    tR1 = self->tapsR[i + 1];
                    gR1 = __vspltw(__lvlx(&self->gainsR[i + 1], 0), 0);
                    accL = __vmaddfp(*(const __vector4 *)(delayBuf + tL0), gL0, accL);
                    accR = __vmaddfp(*(const __vector4 *)(delayBuf + tR0), gR0, accR);
                    accL = __vmaddfp(*(const __vector4 *)(delayBuf + tL1), gL1, accL);
                    accR = __vmaddfp(*(const __vector4 *)(delayBuf + tR1), gR1, accR);

                    tL2 = self->tapsL[i + 2];
                    gL2 = __vspltw(__lvlx(&self->gainsL[i + 2], 0), 0);
                    tR2 = self->tapsR[i + 2];
                    gR2 = __vspltw(__lvlx(&self->gainsR[i + 2], 0), 0);
                    tL3 = self->tapsL[i + 3];
                    gL3 = __vspltw(__lvlx(&self->gainsL[i + 3], 0), 0);
                    tR3 = self->tapsR[i + 3];
                    gR3 = __vspltw(__lvlx(&self->gainsR[i + 3], 0), 0);
                    accL = __vmaddfp(*(const __vector4 *)(delayBuf + tL2), gL2, accL);
                    accR = __vmaddfp(*(const __vector4 *)(delayBuf + tR2), gR2, accR);
                    accL = __vmaddfp(*(const __vector4 *)(delayBuf + tL3), gL3, accL);
                    accR = __vmaddfp(*(const __vector4 *)(delayBuf + tR3), gR3, accR);

                    self->tapsL[i + 2] = (unsigned short)(tL2 + 4);
                    self->tapsL[i + 3] = (unsigned short)(tL3 + 4);
                    self->tapsR[i] = (unsigned short)(tR0 + 4);
                    self->tapsR[i + 1] = (unsigned short)(tR1 + 4);
                    self->tapsR[i + 2] = (unsigned short)(tR2 + 4);
                    self->tapsL[i] = (unsigned short)(tL0 + 4);
                    self->tapsL[i + 1] = (unsigned short)(tL1 + 4);
                    self->tapsR[i + 3] = (unsigned short)(tR3 + 4);
                }

                {
                    unsigned int j;
                    for (j = i; j < self->numTapsL; ++j) {
                        unsigned short t = self->tapsL[j];
                        __vector4 g = __vspltw(__lvlx(&self->gainsL[j], 0), 0);
                        self->tapsL[j] = (unsigned short)(t + 4);
                        accL = __vmaddfp(*(const __vector4 *)(delayBuf + t), g, accL);
                    }
                    for (j = i; j < self->numTapsR; ++j) {
                        unsigned short t = self->tapsR[j];
                        __vector4 g = __vspltw(__lvlx(&self->gainsR[j], 0), 0);
                        self->tapsR[j] = (unsigned short)(t + 4);
                        accR = __vmaddfp(*(const __vector4 *)(delayBuf + t), g, accR);
                    }
                }

                *(__vector4 *)outL = accL;
                outL += 4;
                *(__vector4 *)outR = accR;
                outR += 4;
            } while (--vecCount != 0);
        }

        if (self->tapsL[self->nextWrapL] == self->delayLen) {
            self->tapsL[self->nextWrapL] = 0;
            self->nextWrapL = (unsigned short)((unsigned short)(self->nextWrapL + 1) % self->numTapsL);
        }
        if (self->tapsR[self->nextWrapR] == self->delayLen) {
            self->tapsR[self->nextWrapR] = 0;
            self->nextWrapR = (unsigned short)((unsigned short)(self->nextWrapR + 1) % self->numTapsR);
        }
        if (self->writePos == self->delayLen) {
            self->writePos = 0;
        }

        numFrames -= chunk;
    } while (numFrames != 0);
}
