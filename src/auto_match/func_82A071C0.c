#include "xdk/vectorintrinsics.h"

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

typedef struct Tracker {
    char pad[16];
    __vector4 position;
} Tracker;

extern float __fsqrts(float);
extern double fabs(double);

void fn_82A071C0(Tracker *self, const __vector4 *points, float *weights, unsigned int count, __vector4 center,
                 __vector4 a, __vector4 b, __vector4 front, __vector4 back, float limit)
{
    const float half = 0.5f;
    unsigned i;
    __vector4 axis, normal, plane, sign;
    if (self->position.w <= 0.0f || center.w <= 0.0f || a.w <= 0.0f || b.w <= 0.0f)
        return;
    NORMALIZE3(axis, __vsubfp(__vmulfp(__vaddfp(a, b), __vspltw(__lvlx(&half, 0), 0)), center));
    NORMALIZE3(normal, __vsubfp(front, back));
    sign = __vspltisw(-1);
    plane = __vrlimi(__vxor(__vmsum3fp(back, normal), __vslw(sign, sign)), normal, 14, 0);
    for (i = 0; i < count; ++i) {
        if (points[i].w > 0.0f) {
            __vector4 dir, dot, length, point, p;
            float d, distance;
            NORMALIZE3(dir, __vsubfp(points[i], center));
            dot = __vmsum3fp(dir, axis);
            weights[i] *= 1.0f - (float)fabs(dot.x);
            p = plane;
            point = points[i];
            d = (p.x * point.x + p.y * point.y + p.z * point.z + p.w) /
                __fsqrts(p.x * p.x + p.y * p.y + p.z * p.z);
            if (d > 0.0f && limit != 0.0f) {
                float factor = d > limit ? 0.0f : (limit - d) / limit;
                weights[i] *= factor;
            }
            LENGTH3(length, __vsubfp(points[i], front));
            distance = length.x;
            if (distance < limit) {
                float scale = distance / limit;
                weights[i] *= scale * scale;
            }
        }
    }
}
