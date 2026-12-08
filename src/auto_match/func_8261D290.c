#include "xdk/vectorintrinsics.h"

typedef struct Body_8261D290 {
    char pad000[0x1b0];
    __vector4 velocity;
} Body_8261D290;

typedef struct Drag_8261D290 {
    char pad000[0x7c0];
    Body_8261D290 *body;
    char pad7c4[0x7f0 - 0x7c4];
    float mass;
    char pad7f4[0xb3c - 0x7f4];
    float step;
    char padb40[0xc30 - 0xb40];
    float drag;
    float maxSpeed;
    float brake;
} Drag_8261D290;

extern int fn_8261D480(Drag_8261D290 *self);
extern void fn_8240DE60(Body_8261D290 *body, float step, const __vector4 *impulse);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 ScaleNormal3(__vector4 v, __vector4 scale)
{
    __vector4 d, h, rsq, rt, rcp, sign, mask, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    sign = __vspltisw(-1);
    rcp = __vmulfp(rsq, rsq);
    sign = __vslw(sign, sign);
    sign = __vandc(v, sign);
    mask = __vcmpgtfp(__VMXGetReg(64), sign);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, __vmulfp(scale, rsq));
    return __vsel(result, __VMXGetReg(77), mask);
}

void fn_8261D290(Drag_8261D290 *self)
{
    __vector4 brakeImpulse;
    __vector4 dragImpulse;

    if (self->brake > 0.0f && fn_8261D480(self)) {
        if (!self->body) {
            return;
        }
        brakeImpulse = __vmulfp(self->body->velocity, Replicate(-(self->mass * self->brake)));
        fn_8240DE60(self->body, 0.01f - self->step >= 0.0f ? 0.01f : self->step, &brakeImpulse);
    } else if (self->drag > 0.0f) {
        __vector4 velocity;
        float length;
        float speed;

        if (!self->body) {
            return;
        }
        velocity = self->body->velocity;
        length = Length3(velocity).vector4_f32[0];
        speed = self->maxSpeed;
        if (speed > 0.0f && length > speed) {
            velocity = ScaleNormal3(velocity, Replicate(speed / length));
        }
        dragImpulse = __vmulfp(velocity, Replicate(-(self->mass * self->drag)));
        fn_8240DE60(self->body, 0.01f - self->step >= 0.0f ? 0.01f : self->step, &dragImpulse);
    }
}
