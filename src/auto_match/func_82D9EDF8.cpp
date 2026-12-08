// Builds two rotations from an axis and two perpendicular directions: the columns are the axis, a unit vector
// perpendicular to it and their cross product, each expressed in the space of rotationA and of rotationB.
#include "havok/hkMatrix3.h"
#include "havok/hkRotation.h"
#include "havok/hkVector4.h"
#include "xdk/vectorintrinsics.h"
#include <math.h>

struct Rotations_82D9EDF8 {
    hkUint8 m_unknown0[0x20];
    hkRotation m_rotationA;   // +0x20
    hkRotation m_rotationB;   // +0x50
};

// hkVector4Util::calculatePerpendicularVector
static __forceinline void calculatePerpendicularVector(const hkVector4 &vectorIn, hkVector4 &biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;
    float a0 = fabs(vectorIn(0));
    float a1 = fabs(vectorIn(1));
    float a2 = fabs(vectorIn(2));
    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    hkVector4 zero;
    zero.setZero4();
    biVectorOut = zero;
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

extern "C" void fn_82D9EDF8(Rotations_82D9EDF8 *out, const hkRotation &rotationA, const hkRotation &rotationB,
                            const hkVector4 &axis)
{
    hkVector4 perp1;
    calculatePerpendicularVector(axis, perp1);
    perp1.normalize3();
    hkVector4 perp2;
    perp2.setCross(axis, perp1);

    out->m_rotationA.getColumn(0)._setRotatedInverseDir(rotationA, axis);
    out->m_rotationA.getColumn(1)._setRotatedInverseDir(rotationA, perp1);
    out->m_rotationA.getColumn(2)._setRotatedInverseDir(rotationA, perp2);
    out->m_rotationB.getColumn(0)._setRotatedInverseDir(rotationB, axis);
    out->m_rotationB.getColumn(1)._setRotatedInverseDir(rotationB, perp1);
    out->m_rotationB.getColumn(2)._setRotatedInverseDir(rotationB, perp2);
}
