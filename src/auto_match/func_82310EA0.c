#include "xdk/vectorintrinsics.h"

typedef struct Vec3_82310EA0 {
    float x;
    float y;
    float z;
} Vec3_82310EA0;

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

/* Initial velocity that reaches start from target in time under constant acceleration. */
void fn_82310EA0(__vector4 *out, const Vec3_82310EA0 *target, const Vec3_82310EA0 *acceleration,
                 const Vec3_82310EA0 *start, float time)
{
    float scale = -1.0f / time;
    float x = (acceleration->x * time * time * 0.5f + (target->x - start->x)) * scale;
    float y = (acceleration->y * time * time * 0.5f + (target->y - start->y)) * scale;
    float z = (acceleration->z * time * time * 0.5f + (target->z - start->z)) * scale;

    *out = VectorSet(x, y, z, 0.0f);
}
