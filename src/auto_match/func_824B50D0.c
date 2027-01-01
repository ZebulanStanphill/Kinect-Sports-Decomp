#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Normalize3(__vector4 v)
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
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

typedef struct Gesture_824B50D0 {
    char pad[0x48];
    int flags;
    float tilt, lift, legs, speed;
} Gesture_824B50D0;

typedef struct Tuning_824B50D0 {
    float minTilt, minLift, minLegs, maxSpeed;
    int window;
} Tuning_824B50D0;

typedef struct Value_824B50D0 {
    __vector4 v;
} Value_824B50D0;

typedef struct Blender_824B50D0 {
    void *vt;
} Blender_824B50D0;

extern Tuning_824B50D0 lbl_831C4730;
extern void *lbl_821C0384;
extern double fabs(double);
extern void fn_824B4730(__vector4 *, void *, int, int);
extern void fn_824B43C0(Value_824B50D0 *, void *, int, Blender_824B50D0 *, int);
extern float fn_82539560(float, float, float, float, float);

static __forceinline float Dot(__vector4 x, __vector4 axis)
{
    __vector4 v = __vmsum3fp(x, axis);
    return v.vector4_f32[0];
}

float fn_824B50D0(Gesture_824B50D0 *self, void *history)
{
    Tuning_824B50D0 *tuning = &lbl_831C4730;
    Blender_824B50D0 blender;

    __vector4 temp, spine, left, right;
    float a, b, sign;
    fn_824B4730(&temp, history, 2, 0);
    spine = Normalize3(temp);
    temp = __vmsum3fp(spine, __VMXGetReg(73));
    self->tilt = temp.vector4_f32[0];
    fn_824B4730(&temp, history, 12, 13);
    left = Normalize3(temp);
    {
        __vector4 dotLeft = __vmsum3fp(left, __VMXGetReg(73));
        fn_824B4730(&temp, history, 16, 17);
        right = Normalize3(temp);
        a = (float)fabs(dotLeft.vector4_f32[0]);
    }
    b = (float)fabs(Dot(right, __VMXGetReg(73)));
    self->legs = b - a >= 0.0f ? b : a;
    {
        Value_824B50D0 velocity;
        blender.vt = &lbl_821C0384;
        fn_824B43C0(&velocity, history, tuning->window, &blender, 0);
        sign = self->tilt > 0.0f ? 1.0f : -1.0f;
        self->speed = fn_82539560(velocity.v.vector4_f32[0], 0.0f, tuning->maxSpeed * sign, 0.0f, 1.0f);
    }
    self->flags = 0;
    if (fabs(self->tilt) >= tuning->minTilt && self->legs >= tuning->minLegs && self->speed > 0.99f)
        self->flags = self->tilt > 0.0f ? 2 : 4;
    self->lift = Dot(spine, __VMXGetReg(71));
    if (self->lift >= tuning->minLift)
        self->flags |= 1;
    if (self->flags)
        return 1.0f;
    return 0.0f;
}
