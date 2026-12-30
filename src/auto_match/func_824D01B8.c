#include "xdk/vectorintrinsics.h"
extern double fabs(double);
#pragma intrinsic(fabs)
extern float fn_828095F8(float);
extern __vector4 fn_8255ACE0(const float *, __vector4);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 mask = __vcmpeqfp(d, __vspltisw(0));
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(rsq, rsq), half);
    rsq = __vmaddfp(rsq, error, rsq);
    return __vsel(__vmulfp(v, rsq), d, mask);
}

static __forceinline __vector4 CrossUp(__vector4 a)
{
    __vector4 up = __VMXGetReg(72);
    __vector4 result = __vmulfp(__vpermwi(a, 99), __vpermwi(up, 135));
    return __vnmsubfp(__vpermwi(a, 135), __vpermwi(up, 99), result);
}

typedef struct {
    __vector4 side, result;
    float amount, angle, clamped;
} Steering;

typedef struct {
    char pad[0x420];
    float maxAngle, minAngle;
    char pad428[0x18];
    Steering steering;
    char rest[0x1c10 - 0x470];
} Slot;

typedef struct {
    char pad[0x34c];
    int enabled;
    float threshold, scale;
} Config;

typedef struct {
    char pad[0x110];
    __vector4 direction;
    char pad120[0x130];
    __vector4 first;
    char pad260[0x1e60 - 0x260];
    __vector4 second;
    char pad1e70[0x3a00 - 0x1e70];
    Config *config;
} State;

void fn_824D01B8(State *self, int index)
{
    Slot *slot = ((Slot *)self) + index;
    Steering *s = &slot->steering;
    float threshold = self->config->threshold;
    float scale = self->config->scale;
    __vector4 delta, dot, initial;
    float angle, limit, angles[3];
    s->side = self->direction;
    initial = self->direction;
    slot->steering.amount = 0.0f;
    s->angle = 0.0f;
    s->clamped = 0.0f;
    s->result = initial;
    if (!self->config->enabled)
        return;
    delta = __vsubfp(self->first, self->second);
    dot = __vmsum3fp(delta, delta);
    if (dot.vector4_f32[0] > 0.00001f) {
        delta = Normalize3(delta);
        s->side = CrossUp(delta);
        dot = __vmsum3fp(s->side, self->direction);
        s->angle = fn_828095F8(dot.vector4_f32[0]) * scale;
        if (s->side.vector4_f32[0] < 0.00001f)
            s->angle = -s->angle;
        if (fabs(s->angle) < scale * threshold) {
            s->result = self->direction;
            s->amount = 0.0f;
            return;
        }
        angle = s->angle - slot->minAngle >= 0.0f ? s->angle : slot->minAngle;
        s->clamped = angle - slot->maxAngle >= 0.0f ? slot->maxAngle : angle;
        if (s->angle > 0.0f)
            limit = slot->maxAngle;
        else if (s->angle < 0.0f)
            limit = slot->minAngle;
        else
            goto rotate;
        if (fabs(limit) > 0.0f)
            s->amount = (float)fabs(s->clamped / limit);
    rotate:
        angles[0] = 0.0f;
        angles[1] = s->clamped;
        angles[2] = 0.0f;
        s->result = fn_8255ACE0(angles, self->direction);
    }
}
