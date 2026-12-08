typedef struct EchoParams_82F98BF8 {
    char pad0[0x8];
    float feedback;        /* 0x08 */
    float mix;             /* 0x0c */
    float level;           /* 0x10 */
    unsigned char enabled; /* 0x14 */
} EchoParams_82F98BF8;

typedef struct Echo_82F98BF8 {
    char pad0[0x4];
    EchoParams_82F98BF8 *params; /* 0x04 */
    char pad8[0x4];
    float feedback;        /* 0x0c */
    float mix;             /* 0x10 */
    float level;           /* 0x14 */
    unsigned char enabled; /* 0x18 */
    char pad19[0x3];
    float *delay;          /* 0x1c */
    unsigned int channels; /* 0x20 */
    unsigned int position; /* 0x24 */
    unsigned int length;   /* 0x28 */
    unsigned int remaining; /* 0x2c */
    float currentLevel;    /* 0x30 */
    float currentMix;      /* 0x34 */
    float currentFeedback; /* 0x38 */
    unsigned char restart;  /* 0x3c */
    unsigned char active;   /* 0x3d */
    unsigned char clearLfe; /* 0x3e */
    char pad3f[0x1];
    unsigned char dryMute;  /* 0x40 */
} Echo_82F98BF8;

typedef struct Buffer_82F98BF8 {
    float *data;                /* 0x0 */
    unsigned int channelMask;   /* 0x4 */
    int state;                  /* 0x8 */
    unsigned short stride;      /* 0xc */
    unsigned short frameCount;  /* 0xe */
} Buffer_82F98BF8;

extern const float lbl_8216C674[2];
double fn_82F65FB0(double x);
void fn_82F98A08(Echo_82F98BF8 *self, Buffer_82F98BF8 *buffer);

void fn_82F98BF8(Echo_82F98BF8 *self, Buffer_82F98BF8 *buffer)
{
    EchoParams_82F98BF8 *params;
    unsigned int frames;
    unsigned int stride;
    unsigned int fill;
    unsigned int mask;
    unsigned int count;
    unsigned int i;
    float decibels;
    float seconds;
    float *data;
    unsigned char active;

    if (!self->clearLfe && (self->channels == 0 || self->length == 0)) {
        return;
    }
    params = self->params;
    self->enabled = params->enabled;
    self->feedback = params->feedback;
    self->mix = params->mix;
    self->level = params->level;
    if (self->dryMute) {
        self->mix = 1.0f;
    }
    if (!self->enabled) {
        self->feedback = 0.0f;
    }
    active = buffer->state == 0x11;
    if (active) {
        if (self->enabled && self->feedback != 0.0f) {
            if (self->feedback != self->currentFeedback || !self->active) {
                decibels = (float)fn_82F65FB0(self->feedback) * 20.0f;
                if (decibels < lbl_8216C674[1]) {
                    seconds = lbl_8216C674[0] / decibels;
                } else {
                    seconds = 100.0f;
                }
                self->remaining = (unsigned int)((float)self->length * seconds);
            }
        } else if (self->restart || !self->active) {
            self->restart = 0;
            self->remaining = self->length;
        }
        frames = buffer->frameCount;
        stride = buffer->stride;
        fill = self->remaining;
        if (fill >= stride - frames) {
            fill = stride - frames;
        }
        for (count = 0, mask = buffer->channelMask; mask != 0; mask &= mask - 1) {
            count++;
        }
        if (count != 0) {
            data = buffer->data + frames;
            do {
                for (i = 0; i < fill; i++) {
                    data[i] = 0.0f;
                }
                data += stride;
            } while (--count != 0);
        }
        buffer->frameCount += (unsigned short)fill;
        self->remaining -= fill;
        if (self->remaining != 0) {
            buffer->state = 0x2d;
        }
    }
    fn_82F98A08(self, buffer);
    self->active = active;
    self->currentLevel = self->level;
    self->currentMix = self->mix;
    self->currentFeedback = self->feedback;
}
