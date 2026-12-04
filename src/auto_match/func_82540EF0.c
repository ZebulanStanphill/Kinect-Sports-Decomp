#include "xdk/vectorintrinsics.h"

extern float fn_82809950(float x); /* sinf */

typedef struct Wobble_82540EF0 {
    char pad0000[0xab90];
    __vector4 offset; /* 0xab90 */
    char pad_aba0[0x1c];
    float time; /* 0xabbc */
} Wobble_82540EF0;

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

void fn_82540EF0(Wobble_82540EF0 *self, float time)
{
    float z;
    float y;
    float x;

    self->time = time;
    z = fn_82809950(time * 7.83f);
    y = fn_82809950(self->time * 11.17f) * 0.5f;
    x = fn_82809950(self->time * 5.01f);
    self->offset = VectorSet(x, y, z, 0.0f);
}
