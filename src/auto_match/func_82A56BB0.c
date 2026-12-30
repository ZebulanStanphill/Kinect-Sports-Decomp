extern void *memcpy(void *dst, const void *src, unsigned int size);

typedef struct Channel_82A56BB0 {
    unsigned char pad00[0x3C];
    float *buf;
    unsigned char pad40[0x6B0];
} Channel_82A56BB0;

typedef struct Device_82A56BB0 {
    unsigned char pad00[0x22];
    unsigned short numChannels;
    unsigned char pad24[0x11C];
    Channel_82A56BB0 *channels;
} Device_82A56BB0;

typedef struct State_82A56BB0 {
    Device_82A56BB0 *device;
    unsigned char pad004[0x17C];
    float *tmpSamples;
    float **channelPtrs;
    unsigned char pad188[0x30];
    int pending;
    unsigned char pad1BC[0x4];
    float *targetMatrix;
    unsigned char pad1C4[0x8];
    int ramp;
    float *prevMatrix;
    float *curMatrix;
} State_82A56BB0;

int fn_82A56BB0(State_82A56BB0 *self, void *unused, unsigned short count)
{
    Device_82A56BB0 *dev = self->device;
    int ch = dev->numChannels;
    int i;
    int s;
    (void)unused;

    for (i = 0; i < ch; i++) {
        self->channelPtrs[i] = dev->channels[i].buf;
    }

    if (self->pending != 0) {
        int n = count;
        for (s = 0; s < n; s++) {
            if (self->ramp != 0) {
                float invT = 1.0f - ((float)s / (float)n);
                for (i = 0; i < ch * ch; i++) {
                    self->curMatrix[i] =
                        self->prevMatrix[i] * invT + self->targetMatrix[i] * ((float)s / (float)n);
                }
            } else {
                memcpy(self->curMatrix, self->targetMatrix, ch * ch * 4);
            }

            for (i = 0; i < ch; i++) {
                self->tmpSamples[i] = *self->channelPtrs[i];
            }

            for (i = 0; i < ch; i++) {
                float sum = 0.0f;
                float *row = &self->curMatrix[i * ch];
                int j;
                for (j = 0; j < ch; j++) {
                    sum += row[j] * self->tmpSamples[j];
                }
                *self->channelPtrs[i]++ = sum;
            }
        }
    }

    return 0;
}
