typedef struct Voice_8252CC80 Voice_8252CC80;

struct Voice_8252CC80 {
    struct {
        void *pad[30];
        void (*setLevel)(Voice_8252CC80 *, float);
    } *vt;
};

typedef struct Level_8252CC80 {
    char pad[0x82c];
    float value;
} Level_8252CC80;

typedef struct Output_8252CC80 {
    int pad0;
    Voice_8252CC80 *voice;
    char pad8[0x6c];
    unsigned char enabled[2];
} Output_8252CC80;

typedef struct Mixer_8252CC80 {
    char pad0[0x4c];
    Level_8252CC80 *level;
    char pad50[0x190];
    unsigned int flags[2];
    char pad1e8[0x3c];
    int active;
    char pad228[0x694];
    Output_8252CC80 output;
} Mixer_8252CC80;

void fn_8252CC80(Mixer_8252CC80 *self, unsigned char enabled, int channel)
{
    Output_8252CC80 *output = &self->output;
    Voice_8252CC80 *voice;
    int i;

    if (output) {
        if (channel == -1) {
            for (i = 0; i < 2; ++i) {
                output->enabled[i] = enabled;
            }
        } else {
            output->enabled[channel] = enabled;
        }
    }
    voice = self->output.voice;
    if (voice) {
        if (channel == -1) {
            if (enabled) {
                for (i = 0; i < 2; ++i) {
                    self->flags[i] |= 0x20;
                }
                for (i = 0; i < 2; ++i) {
                    self->flags[i] |= 8;
                }
                self->active = 1;
            } else {
                for (i = 0; i < 2; ++i) {
                    self->flags[i] &= ~0x20u;
                }
                for (i = 0; i < 2; ++i) {
                    self->flags[i] &= ~8u;
                }
            }
        } else if (enabled) {
            self->flags[channel] |= 0x20;
            self->flags[channel] |= 8;
            self->active = channel + 1;
        } else {
            self->flags[channel] &= ~0x20u;
            self->flags[channel] &= ~8u;
        }
        voice->vt->setLevel(voice, self->level->value);
    }
}
