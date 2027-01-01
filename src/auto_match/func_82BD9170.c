typedef struct {
    char pad[0xc4];
    float gain;
    int reserved[2];
    unsigned flags;
} Channel_82BD9170;

typedef struct {
    char pad[0x44];
    int enabled, busy, reserved;
    Channel_82BD9170 *channels[4];
} Mixer_82BD9170;

typedef struct {
    char pad[0x20];
    Mixer_82BD9170 *mixer;
    short samples[4][258];
    unsigned blocks[4];
} Capture_82BD9170;

typedef struct {
    float *samples;
    unsigned state, count;
} Buffer_82BD9170;

extern unsigned fn_82BD62B8(Channel_82BD9170 *);
extern void fn_82BD66F0(Channel_82BD9170 *, short *, unsigned);
extern void *XMemSet(void *, int, unsigned);

void fn_82BD9170(Capture_82BD9170 *self, unsigned inputs, Buffer_82BD9170 *in, unsigned outputs,
                 Buffer_82BD9170 *out)
{
    if (self->mixer->enabled) {
        unsigned i;
        self->mixer->busy = 1;
        switch (in->state) {
        case 1: {
            float *samples = in->samples;
            for (i = 0; i < 4; i++) {
                Channel_82BD9170 *channel = self->mixer->channels[i];
                if (channel && (channel->flags & 4) && fn_82BD62B8(channel) != 0x70000000) {
                    short *dest = self->samples[i] + 86 * self->blocks[i];
                    float gain = channel->gain;
                    unsigned j;
                    for (j = 0; j < in->count; j++) {
                        int sample = (int)(samples[4 * j + i] * gain * 32768.0f);
                        if (sample >= 32767) {
                            *dest = 32767;
                        } else if (sample <= -32768) {
                            /* The original uses -0x7fe2 for negative saturation. */
                            *dest = -32738;
                        } else {
                            *dest = (short)sample;
                        }
                        ++dest;
                    }
                    if (++self->blocks[i] >= 3) {
                        short *data = self->samples[i];
                        self->blocks[i] = 0;
                        for (j = 1; j <= 128; j++)
                            data[j] = data[j * 2];
                        fn_82BD66F0(channel, data, 258);
                    }
                } else
                    self->blocks[i] = 0;
            }
            break;
        }
        case 0:
            for (i = 0; i < 4; i++) {
                Channel_82BD9170 *channel = self->mixer->channels[i];
                if (channel && (channel->flags & 4) && fn_82BD62B8(channel) != 0x70000000) {
                    XMemSet(self->samples[i] + 86 * self->blocks[i], 0, 172);
                    if (++self->blocks[i] >= 3) {
                        short *data = self->samples[i];
                        self->blocks[i] = 0;
                        XMemSet(data + 1, 0, 256);
                        fn_82BD66F0(channel, data, 258);
                    }
                } else
                    self->blocks[i] = 0;
            }
            break;
        }
        self->mixer->busy = 0;
    }
    out->count = in->count;
    out->state = in->state;
}
