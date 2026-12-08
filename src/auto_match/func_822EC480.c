#include "xdk/vectorintrinsics.h"

typedef struct Owner_822EC480 {
    char pad00[0x2c];
    int mode; /* 0x2c */
    char pad30[0x50];
    __vector4 position; /* 0x80 */
} Owner_822EC480;

typedef struct Obj_822EC480 {
    char pad00[0xc];
    Owner_822EC480 *owner; /* 0x0c */
} Obj_822EC480;

extern float lbl_82192730[];
extern float lbl_831CD138[];

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline float Clamp(float value, float low, float high)
{
    value = value - low >= 0.0f ? value : low;
    return value - high >= 0.0f ? high : value;
}

__vector4 *fn_822EC480(__vector4 *result, Obj_822EC480 *self, float height)
{
    __vector4 v;
    float k;
    float limit;
    float x;

    v = self->owner->position;
    k = lbl_82192730[1];
    if (self->owner->mode == 0) {
        v.vector4_f32[0] *= k;
        v.vector4_f32[2] *= k;
    }
    limit = lbl_831CD138[7];
    x = Clamp(v.vector4_f32[0], -limit, limit);
    v = VectorSet(x, 0.0f, height, 0.0f);
    if (self->owner->mode == 0) {
        v.vector4_f32[0] *= k;
        v.vector4_f32[2] *= k;
    }
    *result = v;
    return result;
}
