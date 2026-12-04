#include "xdk/vectorintrinsics.h"

typedef struct Bounds_82556908 {
    char pad00[0x30];
    __vector4 center; /* 0x30 */
    char pad40[0x10];
    __vector4 partCenter[2]; /* 0x50 */
    float partRadius[4];     /* 0x70 */
    __vector4 partMin[2];    /* 0x80 */
    __vector4 partMax[2];    /* 0xa0 */
    __vector4 baseMin;       /* 0xc0 */
    __vector4 baseMax;       /* 0xd0 */
    __vector4 growMin[2];    /* 0xe0 */
    __vector4 growMax[2];    /* 0x100 */
} Bounds_82556908;

static __forceinline __vector4 ReplicateValue(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Length3Est(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 mask = __vcmpeqfp(d, __vspltisw(0));

    return __vsel(__vmulfp(d, rsq), d, mask);
}

void fn_82556908(Bounds_82556908 *self, int part, __vector4 lo, __vector4 hi)
{
    __vector4 half;
    __vector4 diag;
    __vector4 length;

    self->growMin[part] = __vminfp(self->growMin[part], lo);
    self->growMax[part] = __vmaxfp(self->growMax[part], hi);
    self->partMin[part] = __vminfp(self->baseMin, self->growMin[part]);
    self->partMax[part] = __vmaxfp(self->baseMax, self->growMax[part]);
    half = ReplicateValue(0.5f);
    self->center = __vmulfp(__vaddfp(self->partMin[part], self->partMax[part]), half);
    diag = __vsubfp(self->partMax[part], self->partMin[part]);
    self->partCenter[part] = __vmulfp(__vaddfp(self->partMin[part], self->partMax[part]), half);
    length = Length3Est(diag);
    self->partRadius[part] = length.vector4_f32[0] * 0.5f;
}
