typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmaxfp(__vector4, __vector4);
__vector4 __vminfp(__vector4, __vector4);
extern const __vector4 lbl_820A8180, lbl_820A8170;

typedef struct Channel_82A7F048 {
    char pad[0x3c];
    float *samples;
    char rest[0x6f0 - 0x40];
} Channel_82A7F048;

typedef struct Audio_82A7F048 {
    char pad[0x22];
    unsigned short channels;
    char pad24[0x6e - 0x24];
    unsigned short bits;
    char pad70[0x140 - 0x70];
    Channel_82A7F048 *buffers;
} Audio_82A7F048;

typedef struct Sample_82A7F048 {
    unsigned char bytes[3];
} Sample_82A7F048;

static __forceinline int quantize(float sample, int bits)
{
    int max;
    int value;
    if (sample < 0.0f) {
        value = (int)(sample - 0.5f);
        max = (1 << (bits - 1)) - 1;
        if (value < ~max)
            value = ~max;
    } else {
        value = (int)(sample + 0.5f);
        max = (1 << (bits - 1)) - 1;
        if (value > max)
            value = max;
    }
    return value;
}

static __forceinline void putSample(Sample_82A7F048 *out, int value)
{
    out->bytes[2] = (unsigned char)value;
    value >>= 8;
    out->bytes[1] = (unsigned char)value;
    value >>= 8;
    out->bytes[0] = (unsigned char)value;
}

int fn_82A7F048(Audio_82A7F048 *self, Sample_82A7F048 *out, unsigned short count)
{
    __vector4 low = lbl_820A8180, high = lbl_820A8170;
    int index = 0;
    short i, ch;
    if (self->channels != 2) {
        for (i = 0; i < count; i++)
            for (ch = 0; ch < self->channels; ch++) {
                int value = quantize(self->buffers[ch].samples[i], self->bits);
                putSample(&out[index++], value);
            }
    } else {
        short even = (short)count & ~1;
        short odd = (short)count - even;
        for (i = 0; i < even; i += 2) {
            __vector4 pair;
            float *left = self->buffers[0].samples;
            float *right = self->buffers[1].samples;
            pair.vector4_f32[0] = left[i];
            pair.vector4_f32[2] = left[i + 1];
            pair.vector4_f32[1] = right[i];
            pair.vector4_f32[3] = right[i + 1];
            pair = __vminfp(high, __vmaxfp(low, pair));
            putSample(&out[index++], (int)pair.vector4_f32[0]);
            putSample(&out[index++], (int)pair.vector4_f32[1]);
            putSample(&out[index++], (int)pair.vector4_f32[2]);
            putSample(&out[index++], (int)pair.vector4_f32[3]);
        }
        if (odd) {
            {
                int value = quantize(self->buffers[0].samples[i], self->bits);
                putSample(&out[index++], value);
            }
            {
                int value = quantize(self->buffers[1].samples[i], self->bits);
                putSample(&out[index++], value);
            }
        }
    }
    return 0;
}
