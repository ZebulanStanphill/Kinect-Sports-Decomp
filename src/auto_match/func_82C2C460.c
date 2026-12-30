#define MIN(a, b) ((a) < (b) ? (a) : (b))

typedef struct Channel_82C2C460 {
    char pad0[0x38];
    int *bufBase; /* 0x38 */
    int *bufCur;  /* 0x3c */
    char pad40[0x1ac];
    unsigned int samples; /* 0x1ec */
    char pad1f0[0x500];   /* total size 0x6f0 */
} Channel_82C2C460;

typedef struct Decoder_82C2C460 Decoder_82C2C460;

struct Decoder_82C2C460 {
    char pad0[0x22];
    unsigned short numChannels; /* 0x22 */
    char pad24[0x24];
    int state; /* 0x48 */
    char pad4c[0xc];
    unsigned int bytesPerSample; /* 0x58 */
    char pad5c[0x54];
    int mode; /* 0xb0 */
    char padb4[0x1e];
    unsigned short offsetD2; /* 0xd2 */
    char padd4[0x2c];
    int frameLen; /* 0x100 */
    char pad104[0x3c];
    Channel_82C2C460 *channels; /* 0x140 */
    int *pcmBuf;                /* 0x144 */
    char pad148[0x1c];
    int *chSizes; /* 0x164 */
    char pad168[0x1c];
    int readPos;  /* 0x184 */
    int writePos; /* 0x188 */
    char pad18c[0x34];
    int shiftUp; /* 0x1c0 */
    char pad1c4[0x4];
    int shiftAmt;  /* 0x1c8 */
    int shiftDown; /* 0x1cc */
    char pad1d0[0x4];
    int subFrameLen; /* 0x1d4 */
    char pad1d8[0x10];
    int (*decodeFn)(Decoder_82C2C460 *, void *, unsigned short); /* 0x1e8 */
    int (*cbFn)(void *, unsigned short *, int, int);             /* 0x1ec */
    char pad1f0[0xf4];
    unsigned short *chCounts; /* 0x2e4 */
};

extern void fn_82A1DDC0(void *dst, const void *src, int size);
extern void fn_82A69D38(Decoder_82C2C460 *self, unsigned short *pCount, int a, int b, int p7);
extern int fn_82C40E58(Decoder_82C2C460 *self, void **pOut, unsigned short *counts, int a);

int fn_82C2C460(Decoder_82C2C460 *self, void *cbCtx, unsigned short *pNumSamples, void **pOut,
                unsigned int outBytes, unsigned short outChannels, int param7)
{
    unsigned short c = *pNumSamples;
    unsigned short count = c;
    unsigned short *chCounts = self->chCounts;
    int hr = 0;
    unsigned int maxSamples = (outBytes / self->bytesPerSample) / self->numChannels;
    short i;

    if (self->mode == 1) {
        fn_82A69D38(self, &count, 0, 0, param7);
        c = count;
        if (*pNumSamples < c) {
            c = (unsigned short)((unsigned int)(*pNumSamples) & ~0xfU);
            *pNumSamples = c;
        }
    }

    for (i = 0; i < self->numChannels; i++) {
        self->channels[i].samples = c;
    }

    if (self->mode == 0) {
        unsigned short avail = (unsigned short)(self->writePos - self->readPos);
        int n = (int)(c < maxSamples ? c : maxSamples);
        int len;
        int flag;

        flag = n >= 0x7fff;

        if (flag) {
            n = 0x7fff;
        }
        if (n > avail) {
            n = avail;
        }

        if (self->shiftDown != 0) {
            len = self->frameLen >> self->shiftAmt;
        } else if (self->shiftUp != 0) {
            len = self->frameLen << self->shiftAmt;
        } else {
            len = self->frameLen;
        }

        count = (unsigned short)n;
        if (count == 0) {
            *pNumSamples = 0;
        } else {
            void *outPtr = *pOut;
            unsigned short savedCh;

            for (i = 0; i < self->numChannels; i++) {
                self->channels[i].bufCur = self->pcmBuf + (((len * 3) / 2) * i - (self->subFrameLen >> 1) +
                                                           (len >> 1) + self->readPos);
            }

            if (self->cbFn != 0) {
                int r = self->cbFn(cbCtx, &count, 0, 0);
                if (r < 0) {
                    return r;
                }
            }

            savedCh = self->numChannels;
            self->numChannels = outChannels;
            hr = self->decodeFn(self, outPtr, count);
            if (hr < 0) {
                return hr;
            }
            self->numChannels = savedCh;

            self->readPos += count;
            *pNumSamples = count;

            {
                int sub = self->subFrameLen;
                if (self->readPos >= sub) {
                    int half = sub >> 1;

                    self->readPos -= sub;
                    self->writePos -= sub;
                    if (self->readPos < 0 || self->readPos >= sub / 2) {
                        return (int)0x80004005;
                    }

                    for (i = 0; i < self->numChannels; i++) {
                        int *base = self->pcmBuf + (((len * 3) / 2) * i - half + (len >> 1));
                        fn_82A1DDC0(base + self->readPos, base + self->readPos + self->subFrameLen,
                                    (half - self->readPos) * 4);
                    }
                }
            }
        }
    } else {
        unsigned int maxAligned = maxSamples & 0xfffffff0;
        count = 0;

        for (i = 0; i < self->numChannels; i++) {
            Channel_82C2C460 *ch = &self->channels[i];
            unsigned int m = ch->samples < maxAligned ? ch->samples : maxAligned;
            if (m >= 0x7fff) {
                m = 0x7fff;
            }
            chCounts[i] = (unsigned short)m;
            ch->bufCur = ch->bufBase + self->offsetD2;

            {
                int v = MIN((int)(self->chSizes[i] - self->offsetD2),
                            (int)MIN(MIN(self->channels[i].samples, maxAligned), 0x7fffU));
                count = (unsigned short)v;
            }
        }

        if (self->cbFn != 0) {
            int r = self->cbFn(cbCtx, &count, 0, 0);
            if (r < 0) {
                return r;
            }
        }

        hr = fn_82C40E58(self, pOut, chCounts, 0);
        if (hr < 0) {
            return hr;
        }

        *pNumSamples = chCounts[0];
        for (i = 0; i < self->numChannels; i++) {
        }
    }

    if (self->state == 3) {
        self->state = 1;
    }
    return hr;
}
