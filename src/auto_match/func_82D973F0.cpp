// hkpPrismaticConstraintData::setInWorldSpace: builds a frame from the axis (the axis, a perpendicular vector
// and their cross product) and stores it and the pivot in the space of each body.
#include <math.h>
#include "havok/hkpPrismaticConstraintData.h"
#include "havok/hkTransform.h"

// hkVector4Util::calculatePerpendicularVector, inline here.
static __forceinline void calculatePerpendicularVector(const hkVector4 &in, hkVector4 &out)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;
    float a0 = fabs(in(0));
    float a1 = fabs(in(1));
    float a2 = fabs(in(2));

    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
    }
    out.setZero4();
    out(ok1) = in(ok2);
    out(ok2) = -in(ok1);
}

extern "C" void fn_82D973F0(hkpPrismaticConstraintData *self, const hkTransform &bodyATransform,
                            const hkTransform &bodyBTransform, const hkVector4 &pivot, const hkVector4 &axis)
{
    hkRotation frame;
    hkVector4 &axisNormalized = frame.getColumn(0);
    hkVector4 &perpToAxle1 = frame.getColumn(1);
    hkVector4 &perpToAxle2 = frame.getColumn(2);

    axisNormalized = axis;
    axisNormalized.normalize3();
    calculatePerpendicularVector(axisNormalized, perpToAxle1);
    perpToAxle1.normalize3();
    perpToAxle2.setCross(axisNormalized, perpToAxle1);

    self->m_atoms.m_transforms.m_transformA.getRotation().setTransposeMul(bodyATransform.getRotation(),
                                                                          frame);
    self->m_atoms.m_transforms.m_transformB.getRotation().setTransposeMul(bodyBTransform.getRotation(),
                                                                          frame);
    self->m_atoms.m_transforms.m_transformA.getTranslation().setTransformedInversePos(bodyATransform, pivot);
    self->m_atoms.m_transforms.m_transformB.getTranslation().setTransformedInversePos(bodyBTransform, pivot);
}
