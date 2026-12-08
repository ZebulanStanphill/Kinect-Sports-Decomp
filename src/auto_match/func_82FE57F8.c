#include <math.h>
#include <string.h>
#include "xdk/vectorintrinsics.h"

typedef struct Channels_82FE57F8 {
    const float *samples;
    char pad04[8];
    unsigned short stride; /* 0x0c */
} Channels_82FE57F8;

void fn_82FE57F8(const Channels_82FE57F8 *self, int count, int offset, float *output, unsigned int mask,
                 float gain1, float gain2)
{
    float sum;
    float gain1Squared;
    float gain2Squared;
    float normalization;
    unsigned int bit;
    int channel;
    unsigned int flags;

    if (gain2 > 1.0f) {
        gain2 = 1.0f;
    }
    if (gain1 > 1.0f) {
        gain1 = 1.0f;
    }
    sum = 0.0f;
    gain1Squared = sum;
    gain2Squared = sum;
    if (mask & 1) {
        sum = 1.0f;
    }
    if (mask & 2) {
        sum += 1.0f;
    }
    if (mask & 16) {
        sum += 1.0f;
    }
    if (mask & 32) {
        sum += 1.0f;
    }
    if (mask & 4) {
        gain1Squared = gain1 * gain1;
    }
    if (mask & 8) {
        gain2Squared = gain2 * gain2;
    }
    normalization = sqrtf(1.0f / ((gain2Squared + gain1Squared) + sum));
    memset(output, 0, count * sizeof(float));
    flags = mask;
    bit = 1;
    channel = 0;
    while (flags != 0) {
        if ((bit & flags) != 0 || flags == 8) {
            float gain = normalization;
            __vector4 scale;
            unsigned int displacement;
            __vector4 *dest;
            int remaining;

            if (bit & 4) {
                gain *= gain1;
            }
            if (flags == 8) {
                gain *= gain2;
                flags = 0;
            } else if (bit & 8) {
                goto next;
            }
            remaining = count;
            displacement =
                (unsigned int)(self->samples + self->stride * channel + offset) - (unsigned int)output;
            scale = __vspltw(__lvlx(&gain, 0), 0);
            dest = (__vector4 *)output;
            do {
                const __vector4 *input = (const __vector4 *)(displacement + (unsigned int)dest);
                *dest = __vmaddfp(scale, *input, *dest);
                ++dest;
                remaining -= 4;
            } while (remaining != 0);
            flags &= ~bit;
            ++channel;
        }
    next:
        bit <<= 1;
    }
}
