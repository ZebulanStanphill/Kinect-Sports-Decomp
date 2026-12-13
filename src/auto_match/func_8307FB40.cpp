// Find the closest points on two infinite lines. A nonzero return indicates parallel lines.
#include "havok/hkVector4.h"
#include <math.h>

extern "C" const float lbl_82090FC8; // Relative tolerance for the determinant.

typedef struct LineLineResult_8307FB40 {
    float distanceSquared; /* 0x00 */
    float fractionA;       /* 0x04 */
    float fractionB;       /* 0x08 */
    int padC;
    hkVector4 closestPointA; /* 0x10 */
    hkVector4 closestPointB; /* 0x20 */
} LineLineResult_8307FB40;

extern "C" int fn_8307FB40(const hkVector4 &pointA, const hkVector4 &dirA, const hkVector4 &pointB,
                           const hkVector4 &dirB, LineLineResult_8307FB40 *result)
{
    hkVector4 d;
    d.setSub4(pointB, pointA);
    hkSimdReal abDot = dirA.dot3(dirB);
    float ab = abDot;
    hkSimdReal adDot = dirA.dot3(d);
    float ad = adDot;
    hkSimdReal bdDot = dirB.dot3(d);
    float bd = bdDot;
    hkSimdReal aaDot = dirA.dot3(dirA);
    float aa = aaDot;
    hkSimdReal bbDot = dirB.dot3(dirB);
    float bb = bbDot;
    float aabb = bb * aa;
    float det = aabb - ab * ab;
    float t;
    float u;
    int parallel;
    hkVector4 a;
    hkVector4 b;

    if (fabs(det) > (fabs(aabb) + ab * ab) * lbl_82090FC8) {
        t = (bb * ad - ab * bd) / det;
        parallel = 0;
    } else {
        t = 0.0f;
        parallel = 1;
    }
    u = (ab * t - bd) / bb;
    a.setAddMul4(pointA, dirA, t);
    b.setAddMul4(pointB, dirB, u);
    hkVector4 separation;
    separation.setSub4(a, b);
    result->distanceSquared = separation.lengthSquared3();
    result->fractionA = t;
    result->fractionB = u;
    result->closestPointA = a;
    result->closestPointB = b;
    return parallel;
}
