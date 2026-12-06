#include "xdk/vectorintrinsics.h"

typedef struct Pulse_822A5680 {
    char pad0[0x50];
    float time;      /* 0x50 */
    float peak;      /* 0x54 */
    float level;     /* 0x58 */
    float rate;      /* 0x5c */
    __vector4 color; /* 0x60 */
    float decay;     /* 0x70 */
    float frequency; /* 0x74 */
    char pad78[8];
    __vector4 output; /* 0x80 */
} Pulse_822A5680;

extern const float lbl_831D1334[];
extern const float lbl_82193E2C;
extern const float lbl_831E4E38;

extern double fn_82F64A40(double x);
extern float fn_82809868(float x);

static __forceinline float Clamp(float value, float low, float high)
{
    value = value >= low ? value : low;
    return value - high >= 0.0f ? high : value;
}

static __forceinline float Exp(float x)
{
    return (float)fn_82F64A40(x);
}

void fn_822A5680(Pulse_822A5680 *self, float elapsed)
{
    self->time = self->time + elapsed;
    if (self->time < lbl_831D1334[3]) {
        float rise = self->peak / self->rate;
        float wave;
        __vector4 scale;

        if (self->time < rise) {
            float level = self->rate * self->time;
            float peak = self->peak;

            level = level >= 0.0f ? level : 0.0f;
            self->level = level - peak >= 0.0f ? peak : level;
        } else {
            self->level = self->peak * Exp(-((self->time - rise) * self->decay));
        }
        wave = fn_82809868((self->frequency * self->time) * lbl_82193E2C + lbl_831E4E38) * self->level;
        scale = __vspltw(__lvlx(&wave, 0), 0);
        self->output = __vmulfp(self->color, scale);
    } else {
        self->output = __VMXGetReg(77);
    }
}
