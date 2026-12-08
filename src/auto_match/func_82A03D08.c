#include "xdk/vectorintrinsics.h"

typedef struct Owner_82A03D08 {
    char pad0[0x40e8];
    float scale;
} Owner_82A03D08;

extern const float lbl_82006848; /* 0.001 */

__vector4 fn_829F4D00(void);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline int Vector3Equal(__vector4 a, __vector4 b)
{
    unsigned int cr;

    a = __vpermwi(a, 24);
    b = __vpermwi(b, 24);
    __vcmpeqfpR(a, b, &cr);
    return (cr & 0x80) != 0;
}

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

static __forceinline __vector4 Deflect(__vector4 d, __vector4 axis)
{
    __vector4 dot = __vmsum3fp(d, axis);
    float t = dot.vector4_f32[0];
    __vector4 side = __vsubfp(__vsubfp(d, __vmulfp(d, ReplicateP(&t))), __vmulfp(axis, Replicate(0.5f)));

    return Normalize3(side);
}

__vector4 *fn_82A03D08(__vector4 *result, Owner_82A03D08 *self, __vector4 a, __vector4 b,
                       __vector4 c, __vector4 d)
{
    __vector4 plane;
    __vector4 r = c;

    if (self->scale != 0.0f) {
        __vector4 dir;
        __vector4 speed;
        int valid;

        plane = fn_829F4D00();
        valid = !Vector3Equal(plane, __vspltisw(0));
        plane.vector4_f32[3] *= lbl_82006848;
        if (valid) {
            float one = 1.0f;
            __vector4 axis = __vrlimi(plane, __lvlx(&one, 0), 1, 1);

            dir = Deflect(d, axis);
            speed = ReplicateP(&self->scale);
        } else {
            __vector4 axis = Normalize3(__vsubfp(a, b));

            dir = Deflect(d, axis);
            speed = ReplicateP(&self->scale);
        }
        r = __vmaddfp(dir, speed, b);
    }
    r.vector4_f32[3] = c.vector4_f32[3];
    *result = r;
    return result;
}
