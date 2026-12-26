#include "xdk/vectorintrinsics.h"

extern double sqrt(double);

typedef struct Volume_825BBFA8 {
    char pad00[0x4];
    unsigned int flags; /* 0x04 */
    char pad08[0x20 - 0x8];
    __vector4 center; /* 0x20 */
    float height;     /* 0x30 */
    char pad34[0x4];
    float radius; /* 0x38 */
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

static __forceinline int InsideRadiusXZ(const Volume_825BBFA8 *self, const __vector4 *point, float *distance)
{
    float dx = point->v[0] - self->center.v[0];
    float dz = point->v[2] - self->center.v[2];
    float d = (float)sqrt(dx * dx + dz * dz) - self->radius;

    if (d > 0.0f) {
        if (distance != 0) {
            *distance = d;
        }
        return 0;
    }
    return 1;
}

/* Containment test of a point against a trigger volume: infinite cylinder (flag 0x80),
   finite cylinder (non-zero height), or sphere. */
int fn_825BBFA8(const Volume_825BBFA8 *self, const __vector4 *point, float *distance)
{
    int isFlat = self->flags & 0x80;
    int hasHeight = self->height != 0.0f;

    if (isFlat) {
        return InsideRadiusXZ(self, point, distance);
    }
    if (hasHeight) {
        if (InsideRadiusXZ(self, point, distance)) {
            if (point->v[1] >= self->center.v[1] && point->v[1] < self->center.v[1] + self->height) {
                return 1;
            }
        }
        return 0;
    }
    {
        __vector4 length = Length3(__vsubfp(*point, self->center));
        float d = length.v[0] - self->radius;

        if (d > 0.0f) {
            *distance = d;
            return 0;
        }
        return 1;
    }
}
