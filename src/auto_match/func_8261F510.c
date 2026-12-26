// Line-of-sight style probe: the target point is built from the origin and three floats
// (fn_8255A1C8), cast against the world (fn_8261EAE8); the hit distance from the origin is
// written to *distance and compared with the limit.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Probe_8261F510 {
    char pad0[0x6c];
    float radius; /* 0x6c */
} Probe_8261F510;

__vector4 fn_8255A1C8(__vector4 origin, float a, float b, float c);
int fn_8261EFD0(Probe_8261F510 *self);
int fn_8261EAE8(Probe_8261F510 *self, __vector4 *target, float radius, int a4, __vector4 *hit, int a6, int a7,
                __vector4 origin);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

int fn_8261F510(Probe_8261F510 *self, float x, float y, float z, float limit, __vector4 origin,
                float *distance)
{
    __vector4 target;
    __vector4 hit;
    __vector4 l;

    target = fn_8255A1C8(origin, z, y, x);
    if (fn_8261EFD0(self) == 0) {
        *distance = limit;
    } else {
        float radius = self->radius;
        if (fn_8261EAE8(self, &target, radius, 0, &hit, 0, 0, origin) != 0) {
            if (distance != 0) {
                l = Length3(__vsubfp(origin, hit));
                *distance = l.vector4_f32[0];
                if (l.vector4_f32[0] > limit) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
