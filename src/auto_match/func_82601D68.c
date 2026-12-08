#include "xdk/vectorintrinsics.h"

typedef struct Emitter_82601D68 {
    char pad0[0xc0];
    float extentX; /* 0xc0 */
    float extentY; /* 0xc4 */
    float extentZ; /* 0xc8 */
} Emitter_82601D68;

extern const float lbl_821CA45C[];
extern unsigned int lbl_83265A28;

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

static __forceinline float Random01(void)
{
    union {
        unsigned int u;
        float f;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - lbl_821CA45C[1];
}

static __forceinline float RandomRange(float lo, float hi)
{
    return (hi - lo) * Random01() + lo;
}

void fn_82601D68(Emitter_82601D68 *self, __vector4 *position)
{
    __vector4 p = *position;

    *position = __vaddfp(p, VectorSet(RandomRange(-self->extentX, self->extentX),
                                      RandomRange(-self->extentY, self->extentY),
                                      RandomRange(-self->extentZ, self->extentZ), 0.0f));
}
