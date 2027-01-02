#include "xdk/vectorintrinsics.h"

__vector4 __vlogefp(__vector4 v);

typedef struct Dynamics_82F99C48 {
    char pad0[0x10];
    unsigned channels;
    unsigned int sampleRate; /* 0x14 */
    char pad18[0x4];
    float smoothing;   /* 0x1c */
    float *state;      /* 0x20 */
    float attackTime;  /* 0x24 */
    float attackCoef;  /* 0x28 */
    float releaseTime; /* 0x2c */
    float releaseCoef; /* 0x30 */
    unsigned char processLfe;
} Dynamics_82F99C48;

typedef struct Buffer_82F99C48 {
    float *data; /* 0x0 */
    unsigned mask, reserved;
    unsigned short stride;     /* 0xc */
    unsigned short frameCount; /* 0xe */
} Buffer_82F99C48;

typedef struct Params_82F99C48 {
    float threshold; /* 0x0 */
    float ratio;     /* 0x4 */
    float attack;    /* 0x8 */
    float release;   /* 0xc */
} Params_82F99C48;

static __vector4 lbl_831BC660 = {0.1660964f, 0.1660964f, 0.1660964f, 0.1660964f};
static const __vector4 lbl_831BC670 = {3.0103f, 3.0103f, 3.0103f, 3.0103f};
double fn_82F64A40(double x);

void fn_82F99C48(Dynamics_82F99C48 *self, Buffer_82F99C48 *buffer, const Params_82F99C48 *params)
{
    __vector4 threshold;
    __vector4 slope;
    __vector4 attack;
    __vector4 release;
    __vector4 gain;
    __vector4 level;
    __vector4 coef;
    __vector4 scale;
    float slopeValue;
    float power;
    float smoothing;
    float mean;
    float factor;
    float *state;
    float *channel[8];
    unsigned channels, j;
    int i;
    float inverse;

    if ((buffer->mask & 8) && !self->processLfe)
        channels = self->channels - 1;
    else
        channels = self->channels;
    inverse = 1.0f / (float)channels;
    threshold = __lvlx(params, 0);
    slopeValue = params->ratio - 1.0f;
    slope = __lvlx(&slopeValue, 0);
    if (params->attack != self->attackTime) {
        self->attackTime = params->attack;
        self->attackCoef = (float)fn_82F64A40((-2.2f) / ((float)self->sampleRate * params->attack));
    }
    attack = __lvlx(&self->attackCoef, 0);
    if (params->release != self->releaseTime) {
        self->releaseTime = params->release;
        self->releaseCoef = (float)fn_82F64A40((-2.2f) / ((float)self->sampleRate * params->release));
    }
    state = self->state;
    smoothing = self->smoothing;
    gain = __lvlx(state, 0);
    release = __lvlx(&self->releaseCoef, 0);
    power = state[1];
    for (j = 0; j < channels; j++)
        channel[j] = buffer->data + buffer->stride * j;
    for (i = buffer->frameCount - 1; i >= 0; i--) {
        float sum = 0.0f;
        for (j = 0; j < channels; j++) {
            float x = *channel[j];
            sum += x * x;
        }
        mean = sum * inverse + 1.0e-25f;
        power = (power - mean) * smoothing + mean;
        level = __vmaxfp(__vsubfp(threshold, __vmulfp(__vlogefp(__lvlx(&power, 0)), lbl_831BC670)),
                         __vspltisw(0));
        coef = __vsel(attack, release, __vcmpgefp(__vsubfp(level, gain), __vspltisw(0)));
        gain = __vaddfp(__vmulfp(coef, __vsubfp(gain, level)), level);
        scale = __vexptefp(
            __vmulfp(__vmulfp(__vxor(gain, __vslw(__vspltisw(-1), __vspltisw(-1))), slope), lbl_831BC660));
        factor = scale.x;
        for (j = 0; j < channels; j++) {
            float *p = channel[j]++;
            *p = *p * factor;
        }
    }
    self->state[1] = (power + 1.0e-18f) - 1.0e-18f;
    self->state[0] = gain.x;
}
