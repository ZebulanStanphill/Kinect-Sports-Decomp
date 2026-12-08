typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);

typedef struct Channel_82A02630 {
    __vector4 direction;        /* 0x00 */
    char pad10[0x50];
    unsigned int flags;         /* 0x60 */
    char pad64[0x18c];
} Channel_82A02630;

typedef struct Mixer_82A02630 {
    __vector4 output[0x49];             /* 0x000 */
    Channel_82A02630 channels[0x1e];    /* 0x490 */
    char pad[0x40f0 - 0x490 - 0x1e * 0x1f0];
    int mode[1];                        /* 0x40f0 */
} Mixer_82A02630;

void fn_82A023A8(Mixer_82A02630 *self, int out, int channel);

static __forceinline void Apply(Mixer_82A02630 *self, int out, int channel)
{
    self->output[out] = self->channels[channel].direction;
    if (self->channels[channel].direction.vector4_f32[3] == 0.0f) {
        self->mode[out] = 0;
        return;
    }
    self->mode[out] = ((self->channels[channel].flags & 3) == 0) + 1;
}

static __forceinline int IsZero3(__vector4 v)
{
    return v.vector4_f32[0] == 0.0f && v.vector4_f32[1] == 0.0f && v.vector4_f32[2] == 0.0f;
}

void fn_82A02630(Mixer_82A02630 *self, int out, int channel, int fallback)
{
    if (!IsZero3(self->channels[channel].direction)) {
        Apply(self, out, channel);
    } else if (!IsZero3(self->channels[fallback].direction)) {
        fn_82A023A8(self, out, fallback);
    } else {
        self->output[out] = __vspltisw(0);
        self->mode[out] = 0;
    }
}
