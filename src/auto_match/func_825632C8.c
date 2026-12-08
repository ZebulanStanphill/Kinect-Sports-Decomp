#include "xdk/vectorintrinsics.h"

typedef struct Motion_825632C8 {
    __vector4 start;   /* 0x00 */
    __vector4 unk10;   /* 0x10 */
    __vector4 forward; /* 0x20 */
    __vector4 extra;   /* 0x30 */
} Motion_825632C8;

typedef struct Bone_825632C8 {
    char pad0[0x10];
    int id; /* 0x10 */
    char pad14[0x4];
} Bone_825632C8;

typedef struct Self_825632C8 {
    char pad0[0xa8];
    float scale; /* 0xa8 */
    char padAC[0x44];
    Motion_825632C8 motion; /* 0xf0 */
    char pad130[0x78c];
    float size; /* 0x8bc */
    char pad8C0[0x170];
    Bone_825632C8 bones[1]; /* 0xa30 */
} Self_825632C8;

extern float __fres(float);
extern void fn_8255E320(Self_825632C8 *self, int id, float *angles);
extern __vector4 fn_8255ABF8(const float *angles, __vector4 v);

static __forceinline __vector4 Splat(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 GetForward(Motion_825632C8 motion)
{
    return motion.forward;
}

void fn_825632C8(Self_825632C8 *self, int index, __vector4 *out)
{
    int id = self->bones[index].id;

    if (id != -1) {
        float angles[3];

        fn_8255E320(self, id, angles);
        *out = fn_8255ABF8(angles, __VMXGetReg(71));
    } else {
        float rate = self->size * self->scale;
        __vector4 forward = GetForward(self->motion);
        float reciprocal = __fres(rate);
        float fallback = __fres(rate);
        float inverse = -rate - 1.0f >= 0.0f ? (rate - 1.0f >= 0.0f ? 1.0f : reciprocal) : fallback;

        *out = __vmulfp(forward, Splat(inverse));
    }
}
