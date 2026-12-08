// Havok: closest points of two infinite lines (point + direction each). Writes the squared
// distance, both line parameters and both points; returns 1 when the lines are parallel.
#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
}

typedef struct LineLineResult_8307FB40 {
    float distanceSquared;   /* 0x00 */
    float fractionA;         /* 0x04 */
    float fractionB;         /* 0x08 */
    int padC;
    __vector4 closestPointA; /* 0x10 */
    __vector4 closestPointB; /* 0x20 */
} LineLineResult_8307FB40;

static __forceinline float GetReal(__vector4 v)
{
    float r;
    __stvewx(v, &r, 0);
    return r;
}

static __forceinline __vector4 Replicate(float f)
{
    __vector4 v = __lvlx(&f, 0);
    return __vspltw(v, 0);
}

extern "C" int fn_8307FB40(const __vector4 *pointA, const __vector4 *dirA, const __vector4 *pointB, const __vector4 *dirB,
                LineLineResult_8307FB40 *result)
{
    __vector4 d = __vsubfp(*pointB, *pointA);
    float ab = GetReal(__vmsum3fp(*dirA, *dirB));
    float ad = GetReal(__vmsum3fp(*dirA, d));
    float bd = GetReal(__vmsum3fp(*dirB, d));
    float aa = GetReal(__vmsum3fp(*dirA, *dirA));
    float bb = GetReal(__vmsum3fp(*dirB, *dirB));
    float aabb = bb * aa;
    float det = aabb - ab * ab;
    float t;
    float u;
    int parallel;
    __vector4 a;
    __vector4 b;

    if (fabs(det) > (fabs(aabb) + ab * ab) * 9.536743e-07f) {
        t = (bb * ad - ab * bd) / det;
        parallel = 0;
    } else {
        t = 0.0f;
        parallel = 1;
    }
    u = (ab * t - bd) / bb;
    a = __vmaddfp(*dirA, Replicate(t), *pointA);
    b = __vmaddfp(*dirB, Replicate(u), *pointB);
    result->distanceSquared = GetReal(__vmsum3fp(__vsubfp(a, b), __vsubfp(a, b)));
    result->fractionA = t;
    result->fractionB = u;
    result->closestPointA = a;
    result->closestPointB = b;
    return parallel;
}
