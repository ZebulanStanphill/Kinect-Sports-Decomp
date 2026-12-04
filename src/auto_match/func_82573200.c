#include "xdk/vectorintrinsics.h"

typedef struct Angles_82573200 {
    float x;
    float y;
    float z;
} Angles_82573200;

extern int fn_82559EF0(__vector4 direction, float *pitch, float *yaw);
extern void fn_8255A970(const Angles_82573200 *from, const Angles_82573200 *to, float t,
                        Angles_82573200 *out);
extern __vector4 fn_8255A1C8(float yaw, float pitch, __vector4 base, float scale);

static __forceinline void Angles_Zero(Angles_82573200 *a)
{
    a->x = a->y = a->z = 0.0f;
}

static __forceinline __vector4 Replicate(float s)
{
    return __vspltw(__lvlx(&s, 0), 0);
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

/* Interpolates between two points around their midpoint by the fraction t: the direction from
   the midpoint is turned from a's angles towards b's, at a's distance. */
__vector4 fn_82573200(__vector4 a, __vector4 b, float t)
{
    Angles_82573200 from;
    Angles_82573200 to;
    Angles_82573200 angles;
    __vector4 mid;
    __vector4 radius;

    mid = __vmaddfp(__vsubfp(b, a), Replicate(0.5f), a);
    Angles_Zero(&from);
    Angles_Zero(&to);
    radius = Length3(__vsubfp(a, mid));
    fn_82559EF0(__vsubfp(a, mid), &from.x, &from.y);
    fn_82559EF0(__vsubfp(b, mid), &to.x, &to.y);
    fn_8255A970(&from, &to, t, &angles);
    return __vaddfp(mid, fn_8255A1C8(angles.x, angles.y, __VMXGetReg(77), radius.vector4_f32[0]));
}
