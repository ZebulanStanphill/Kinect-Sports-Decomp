#include "xdk/vectorintrinsics.h"

__vector4 __vlogefp(__vector4 v);

typedef struct Dynamics_82F9A588 {
    char pad0[0x14];
    unsigned int sampleRate; /* 0x14 */
    char pad18[0x4];
    float smoothing;         /* 0x1c */
    float *state;            /* 0x20 */
    float attackTime;        /* 0x24 */
    float attackCoef;        /* 0x28 */
    float releaseTime;       /* 0x2c */
    float releaseCoef;       /* 0x30 */
} Dynamics_82F9A588;

typedef struct Buffer_82F9A588 {
    float *data;                /* 0x0 */
    char pad4[0x8];
    unsigned short stride;      /* 0xc */
    unsigned short frameCount;  /* 0xe */
} Buffer_82F9A588;

typedef struct Params_82F9A588 {
    float threshold; /* 0x0 */
    float ratio;     /* 0x4 */
    float attack;    /* 0x8 */
    float release;   /* 0xc */
} Params_82F9A588;

extern const float lbl_8201E104;
extern const float lbl_8216C848;
extern const float lbl_8216C63C;
extern const float lbl_8217BA98;
extern const __vector4 lbl_831BC660;
extern const __vector4 lbl_831BC670;
double fn_82F64A40(double x);

void fn_82F9A588(Dynamics_82F9A588 *self, Buffer_82F9A588 *buffer, const Params_82F9A588 *params)
{
    __vector4 threshold;
    __vector4 slope;
    __vector4 attack;
    __vector4 release;
    __vector4 gain;
    __vector4 level;
    __vector4 coef;
    __vector4 scale;
    float timeScale;
    float slopeValue;
    float power;
    float smoothing;
    float mean;
    float factor;
    float x0;
    float x1;
    float x2;
    float x3;
    float x4;
    float x5;
    float *state;
    float *data;
    float *p;
    int stride;
    int i;

    threshold = __lvlx(params, 0);
    slopeValue = params->ratio - 1.0f;
    timeScale = lbl_8216C63C;
    slope = __lvlx(&slopeValue, 0);
    if (params->attack != self->attackTime) {
        self->attackTime = params->attack;
        self->attackCoef = (float)fn_82F64A40(timeScale / ((float)self->sampleRate * params->attack));
    }
    attack = __lvlx(&self->attackCoef, 0);
    if (params->release != self->releaseTime) {
        self->releaseTime = params->release;
        self->releaseCoef = (float)fn_82F64A40(timeScale / ((float)self->sampleRate * params->release));
    }
    state = self->state;
    smoothing = self->smoothing;
    data = buffer->data;
    stride = buffer->stride;
    gain = __lvlx(state, 0);
    release = __lvlx(&self->releaseCoef, 0);
    power = state[1];
    for (i = buffer->frameCount - 1; i >= 0; i--) {
        p = data;
        x0 = *p;
        p += stride;
        x1 = *p;
        p += stride;
        x2 = *p;
        p += stride;
        x3 = *p;
        p += stride;
        x4 = *p;
        p += stride;
        x5 = *p;
        mean = (x0 * x0 + x1 * x1 + x2 * x2 + x3 * x3 + x4 * x4 + x5 * x5) * lbl_8201E104 + lbl_8216C848;
        power = (power - mean) * smoothing + mean;
        level = __vmaxfp(__vsubfp(threshold, __vmulfp(__vlogefp(__lvlx(&power, 0)), lbl_831BC670)), __vspltisw(0));
        coef = __vsel(attack, release, __vcmpgefp(__vsubfp(level, gain), __vspltisw(0)));
        gain = __vaddfp(__vmulfp(coef, __vsubfp(gain, level)), level);
        scale = __vexptefp(__vmulfp(__vmulfp(__vxor(gain, __vslw(__vspltisw(-1), __vspltisw(-1))), slope),
                                     lbl_831BC660));
        factor = scale.x;
        p = data;
        *p = x0 * factor;
        p += stride;
        *p = x1 * factor;
        p += stride;
        *p = x2 * factor;
        p += stride;
        *p = x3 * factor;
        p += stride;
        *p = x4 * factor;
        p += stride;
        *p = x5 * factor;
        data++;
    }
    state[1] = (power + lbl_8217BA98) - lbl_8217BA98;
    self->state[0] = gain.x;
}
