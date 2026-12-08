#include <string.h>

typedef struct Buffer_8303AC28 {
    float *samples;        /* 0x0 */
    char pad4[8];
    unsigned short stride; /* 0xc */
    unsigned short count;  /* 0xe */
} Buffer_8303AC28;

typedef struct Filter_8303AC28 {
    float coefficients[4];   /* 0x00 */
    float current;           /* 0x10 */
    float target;            /* 0x14 */
    unsigned int step;       /* 0x18 */
    char pad1c[4];
    unsigned char alternate; /* 0x20 */
    unsigned char bypass;    /* 0x21 */
} Filter_8303AC28;

extern unsigned char fn_8303A930(float x, unsigned char alt, float *out);
extern void fn_8303AA38(float cutoff, float *coefficients);
extern void fn_8303A888(float *state, const float *coef, float **pbuf, unsigned int count);

static __forceinline void FlushDenormal(float *value)
{
    *value = (*value + 1e-18f) - 1e-18f;
}

static __forceinline void FlushChannel(float *channel)
{
    FlushDenormal(&channel[2]);
    FlushDenormal(&channel[3]);
}

void fn_8303AC28(Buffer_8303AC28 *buffer, Filter_8303AC28 *filter, float *state)
{
    float *left = buffer->samples;
    float *right = left + buffer->stride;
    unsigned int remaining = buffer->count;
    float start = filter->current;
    float range = filter->target - start;
    unsigned int count;
    float cutoff;
    unsigned char bypass;

    while (remaining != 0) {
        count = remaining > 0x80 ? 0x80 : remaining;
        if (filter->step < 8) {
            filter->step++;
            filter->current = (float)filter->step * range * 0.125f + start;
            cutoff = 0.0f;
            bypass = fn_8303A930(filter->current, filter->alternate, &cutoff);
            if (!bypass) {
                fn_8303AA38(cutoff, filter->coefficients);
            } else if (!filter->bypass) {
                memset(state, 0, 8 * sizeof(float));
            }
            filter->bypass = bypass;
        }
        if (!filter->bypass) {
            fn_8303A888(state, filter->coefficients, &left, count);
            fn_8303A888(state + 4, filter->coefficients, &right, count);
        }
        remaining -= count;
    }
    FlushChannel(state);
    FlushChannel(state + 4);
}
