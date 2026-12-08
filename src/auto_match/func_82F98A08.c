extern void *memset(void *dst, int value, unsigned int size);

typedef struct Echo_82F98A08 {
    char pad0[0xc];
    float feedback;        /* 0x0c */
    float mix;             /* 0x10 */
    float level;           /* 0x14 */
    char pad18[0x4];
    float *delay;          /* 0x1c */
    unsigned int channels; /* 0x20 */
    unsigned int position; /* 0x24 */
    unsigned int length;   /* 0x28 */
    char pad2c[0x4];
    float currentLevel;    /* 0x30 */
    float currentMix;      /* 0x34 */
    float currentFeedback; /* 0x38 */
    char pad3c[0x2];
    unsigned char clearLfe; /* 0x3e */
} Echo_82F98A08;

typedef struct Buffer_82F98A08 {
    float *data;                /* 0x0 */
    unsigned int channelMask;   /* 0x4 */
    char pad8[0x4];
    unsigned short stride;      /* 0xc */
    unsigned short frameCount;  /* 0xe */
} Buffer_82F98A08;

void fn_82F98A08(Echo_82F98A08 *self, Buffer_82F98A08 *buffer)
{
    unsigned int frames;
    unsigned int stride;
    unsigned int channel;
    unsigned int done;
    unsigned int chunk;
    unsigned int position;
    unsigned int count;
    unsigned int mask;
    float levelStep;
    float mixStep;
    float feedbackStep;
    float level;
    float mix;
    float feedback;
    float delayed;
    float input;
    float *data;
    float *source;
    float *base;
    float *delay;
    float *lfe;
    float *first;
    float startLevel;
    float startMix;
    float startFeedback;
    unsigned int start;
    unsigned int length;
    unsigned int channels;

    stride = buffer->stride;
    frames = buffer->frameCount;
    startLevel = self->currentLevel;
    startMix = self->currentMix;
    startFeedback = self->currentFeedback;
    channels = self->channels;
    levelStep = (self->level - startLevel) / (float)stride;
    mixStep = (self->mix - startMix) / (float)stride;
    feedbackStep = (self->feedback - startFeedback) / (float)stride;
    if (channels > 0) {
        start = self->position;
        base = self->delay;
        length = self->length;
        data = buffer->data;
        first = base + start;
        for (channel = channels; channel != 0; channel--) {
            level = startLevel;
            mix = startMix;
            feedback = startFeedback;
            delay = first;
            position = start;
            source = data;
            for (done = 0; done < frames;) {
                chunk = length - position;
                if (chunk >= frames - done) {
                    chunk = frames - done;
                }
                done += chunk;
                position += chunk;
                for (; chunk != 0; chunk--) {
                    mix += mixStep;
                    delayed = *delay;
                    feedback += feedbackStep;
                    input = *source;
                    level += levelStep;
                    *delay++ = delayed * feedback + input;
                    *source++ = ((1.0f - mix) * input + delayed * mix) * level;
                }
                if (position == length) {
                    position = 0;
                    delay = base;
                }
            }
            data += stride;
            base += length;
            first += length;
        }
    }
    self->position = position;
    if (self->clearLfe) {
        mask = buffer->channelMask;
        if (mask & 8) {
            for (count = 0; mask != 0; mask &= mask - 1) {
                count++;
            }
            lfe = buffer->data + (count - 1) * buffer->stride;
        } else {
            lfe = 0;
        }
        memset(lfe, 0, frames * sizeof(float));
    }
}
