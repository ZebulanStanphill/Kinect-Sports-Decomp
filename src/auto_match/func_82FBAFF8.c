/* Apply a common look-ahead limiter to all planar channels, using an interleaved delay ring. */
#include "xdk/vectorintrinsics.h"
__vector4 __vlogefp(__vector4);
extern float fabs(float);
#pragma intrinsic(fabs)
double __fsel(double, double, double);
extern const float lbl_8217BA98;
extern const __vector4 lbl_831BC6A0, lbl_831BC6B0;

typedef struct {
    float envelope, peak;
    unsigned hold;
} State_82FBAFF8;

typedef struct {
    char pad[16];
    unsigned channels, processed;
    char gap[8];
    unsigned lookahead;
    State_82FBAFF8 *state;
    float *delay;
    unsigned position;
    char reserved[16];
    unsigned char first;
} Limiter_82FBAFF8;

typedef struct {
    float *samples;
    char gap[8];
    unsigned short stride, frames;
} Buffer_82FBAFF8;

typedef struct {
    float threshold, ratio, attack, release;
} Parameters_82FBAFF8;

void fn_82FBAFF8(Limiter_82FBAFF8 *self, Buffer_82FBAFF8 *buffer, const Parameters_82FBAFF8 *params)
{
    unsigned channels = self->channels;
    unsigned lookahead = self->lookahead;
    float *samples = buffer->samples;
    unsigned stride = buffer->stride;
    unsigned frames = buffer->frames;
    float *start = self->delay;
    float *ptr = start + self->position * channels;
    float *end = start + lookahead * channels;
    float delayed[8];
    __vector4 threshold = __lvlx(params, 0);
    __vector4 attack = __lvlx(&params->attack, 0);
    __vector4 release = __lvlx(&params->release, 0);
    float slopeValue = 1.0f / params->ratio - 1.0f;
    __vector4 slope = __lvlx(&slopeValue, 0);
    State_82FBAFF8 *state = self->state;
    __vector4 gain = __lvlx(state, 0);
    float peak = state->peak;
    unsigned hold = state->hold;
    unsigned frame;
    if (self->first) {
        unsigned count = lookahead < frames ? lookahead : frames;
        unsigned ch;
        float *p = samples;
        for (ch = 0; ch < channels; ch++, p += stride) {
            unsigned j;
            for (j = 0; j < count; j++) {
                float value = fabs(p[j]);
                if (value > peak) {
                    peak = value;
                    hold = count - j;
                }
            }
        }
        self->first = 0;
    }
    frame = 0;
    if (frames) {
        __vector4 dbToLog2 = lbl_831BC6A0, log2ToDb = lbl_831BC6B0;
        do {
            unsigned left = frames - frame;
            unsigned avail = (end - ptr) / channels;
            unsigned count = left < avail ? left : avail;
            while (count--) {
                unsigned ch;
                float maxValue = 0;
                float *p = samples;
                __vector4 level, coef, scale;
                float factor;
                for (ch = 0; ch < channels; ch++, p += stride) {
                    float value = p[frame];
                    float mag = fabs(value);
                    delayed[ch] = ptr[ch];
                    ptr[ch] = value;
                    maxValue = (float)__fsel(mag - maxValue, mag, maxValue);
                }
                ptr += channels;
                if (!hold || maxValue > peak) {
                    peak = maxValue;
                    hold = lookahead;
                } else
                    --hold;
                level = __vmaxfp(__vsubfp(__vmulfp(__vlogefp(__lvlx(&peak, 0)), log2ToDb), threshold),
                                 __vspltisw(0));
                coef = __vsel(release, attack, __vcmpgefp(__vsubfp(level, gain), __vspltisw(0)));
                gain = __vmaddfp(coef, __vsubfp(gain, level), level);
                scale = __vexptefp(__vmulfp(__vmulfp(gain, slope), dbToLog2));
                factor = scale.x;
                p = samples;
                for (ch = 0; ch < channels; ch++, p += stride)
                    p[frame] = delayed[ch] * factor;
                frame++;
            }
            if (ptr == end)
                ptr = start;
        } while (frame < frames);
    }
    state->envelope = gain.x;
    self->state->peak = (peak + lbl_8217BA98) - lbl_8217BA98;
    self->state->hold = hold;
    self->position = (ptr - self->delay) / self->channels;
}
