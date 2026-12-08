// Containment test of a point against a trigger volume: a vertical cylinder (flag 0x80, or a
// non-zero height), or a sphere. Returns 1 inside; outside it returns 0 and writes the distance
// to the surface.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

extern double sqrt(double);

typedef struct Volume_825BBFA8 {
    char pad00[0x4];
    unsigned int flags;      // 0x04
    char pad08[0x20 - 0x8];
    __vector4 center;        // 0x20
    float height;            // 0x30
    char pad34[0x4];
    float radius;            // 0x38
} Volume_825BBFA8;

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

int fn_825BBFA8(const Volume_825BBFA8 *self, const __vector4 *point, float *distance)
{
    int cylinder = self->flags & 0x80;
    int hasHeight = self->height != 0.0f;
    float dx, dz, d;

    if (cylinder) {
        dx = point->vector4_f32[0] - self->center.vector4_f32[0];
        dz = point->vector4_f32[2] - self->center.vector4_f32[2];
        d = (float)sqrt(dx * dx + dz * dz) - self->radius;
        if (d > 0.0f) {
            if (distance != 0) {
                *distance = d;
            }
            return 0;
        }
        return 1;
    }
    if (hasHeight) {
        dx = point->vector4_f32[0] - self->center.vector4_f32[0];
        dz = point->vector4_f32[2] - self->center.vector4_f32[2];
        d = (float)sqrt(dx * dx + dz * dz) - self->radius;
        if (d > 0.0f) {
            if (distance != 0) {
                *distance = d;
            }
            return 0;
        }
        if (point->vector4_f32[1] < self->center.vector4_f32[1]) {
            return 0;
        }
        if (point->vector4_f32[1] < self->center.vector4_f32[1] + self->height) {
            return 1;
        }
        return 0;
    }
    {
        __vector4 length = Length3(__vsubfp(*point, self->center));
        d = length.vector4_f32[0] - self->radius;
        if (d > 0.0f) {
            *distance = d;
            return 0;
        }
        return 1;
    }
}
