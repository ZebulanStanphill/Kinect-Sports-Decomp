typedef struct Buffer_8303EA88 {
    float *samples;             /* 0x00 */
    unsigned int channelMask;   /* 0x04 */
    int unk08;                  /* 0x08 */
    unsigned short frameCount;  /* 0x0C */
    unsigned short validFrames; /* 0x0E */
} Buffer_8303EA88;

typedef struct Gains_8303EA88 {
    float gain[6];
} Gains_8303EA88;

typedef struct Levels_8303EA88 {
    Gains_8303EA88 target; /* 0x00 */
    float pad18[2];
    Gains_8303EA88 current; /* 0x20 */
    float pad38[2];
} Levels_8303EA88;

typedef struct Packet_8303EA88 {
    Buffer_8303EA88 buffer; /* 0x00 */
    char pad10[0x20];
    Levels_8303EA88 levels[1]; /* 0x30 */
} Packet_8303EA88;

typedef struct Mixer_8303EA88 {
    char pad0[0x100];
    Buffer_8303EA88 output; /* 0x100 */
} Mixer_8303EA88;

extern unsigned int fn_82F98728(Buffer_8303EA88 *buffer);

static __forceinline unsigned int CountChannels(Buffer_8303EA88 *buffer)
{
    unsigned int mask = buffer->channelMask;
    unsigned int count = 0;

    while (mask) {
        count++;
        mask &= mask - 1;
    }
    return count;
}

void fn_8303EA88(Mixer_8303EA88 *self, Packet_8303EA88 *packet)
{
    unsigned int i;
    unsigned int channel;
    Levels_8303EA88 *levels = packet->levels;

    for (i = 0; i < fn_82F98728(&packet->buffer); i++) {
        for (channel = 0; channel < CountChannels(&self->output); channel++) {
            float target = levels[i].target.gain[channel];
            float gain = levels[i].current.gain[channel];
            float step = (target - gain) / (float)packet->buffer.frameCount;
            float *dst = self->output.samples + self->output.frameCount * channel;
            float *src = packet->buffer.samples + packet->buffer.frameCount * i;
            float *end = src + packet->buffer.frameCount;

            for (; src < end; src++) {
                *dst = *src * gain + *dst;
                dst++;
                gain += step;
            }
        }
        levels[i].current = levels[i].target;
    }
    self->output.validFrames = packet->buffer.frameCount;
}
