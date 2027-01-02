#include "xdk/vectorintrinsics.h"

extern const float levelDivisor;
const float highScale = 0.9f;
static const float halfScale = 0.5f;

/* Refine the reciprocal length once. For a zero input select the squared length. */
#define VECTOR3_SCALE(out, input, lengthOnly)                                                                \
    do {                                                                                                     \
        __vector4 v = (input);                                                                               \
        __vector4 squared = __vmsum3fp(v, v);                                                                \
        __vector4 halfVec = __vcfsx(__vspltisw(1), 1);                                                       \
        __vector4 inv = __vrsqrtefp(squared);                                                                \
        __vector4 product = __vmulfp(squared, halfVec);                                                      \
        __vector4 mask = __vcmpeqfp(squared, __vspltisw(0));                                                 \
        __vector4 error = __vnmsubfp(product, __vmulfp(inv, inv), halfVec);                                  \
        inv = __vmaddfp(inv, error, inv);                                                                    \
        (out) = __vsel(__vmulfp((lengthOnly) ? squared : v, inv), squared, mask);                            \
    } while (0)
#define NORMALIZE3(out, input) VECTOR3_SCALE(out, input, 0)
#define LENGTH3(out, input) VECTOR3_SCALE(out, input, 1)

typedef struct Joint {
    __vector4 position;
    char data[0x1e0];
} Joint;

typedef struct Average {
    float distance;
    int pad;
    unsigned int samples;
} Average;

typedef struct Tracker {
    char pad[0x490];
    Joint joints[20];
    char pad2[0x5144 - 0x490 - 20 * 0x1f0];
    Average average;
} Tracker;

extern float fn_82A056D0(Joint *joint, float depth);
extern void fn_82A092F0(Average *average, __vector4 a, __vector4 b);
extern const float lbl_82186E18;
extern float lbl_8315C958[];

static __forceinline int HasPosition_82A09E88(__vector4 v)
{
    return v.x != 0.0f || v.y != 0.0f || v.z != 0.0f;
}

void fn_82A09E88(Tracker *self, __vector4 *point)
{
    if (point->w > 0.0f && HasPosition_82A09E88(self->joints[8].position) &&
        HasPosition_82A09E88(self->joints[9].position)) {
        const float half = halfScale;
        __vector4 center = __vmulfp(__vaddfp(self->joints[8].position, self->joints[9].position),
                                    __vspltw(__lvlx(&half, 0), 0));
        __vector4 original = *point;
        __vector4 diff = __vsubfp(original, center);
        __vector4 length;
        __vector4 a, b;
        float level, first, second;
        LENGTH3(length, diff);
        if (self->average.samples >= 20 && length.x > self->average.distance * lbl_82186E18) {
            float w = point->w;
            __vector4 dir;
            NORMALIZE3(dir, diff);
            *point = __vmaddfp(dir, __vspltw(__lvlx(&self->average.distance, 0), 0), center);
            point->w = w;
        }
        a = self->joints[8].position;
        b = self->joints[9].position;
        level = fn_82A056D0(&self->joints[2], original.z);
        first = fn_82A056D0(&self->joints[8], a.z);
        second = fn_82A056D0(&self->joints[9], b.z);
        if (level > 0.0f && first > 0.0f && second > 0.0f && original.w > lbl_8315C958[23] * level &&
            ((a.w > first / levelDivisor && b.w > second / levelDivisor) || a.w > first * highScale ||
             b.w > second * highScale))
            fn_82A092F0(&self->average, center, original);
    }
}
