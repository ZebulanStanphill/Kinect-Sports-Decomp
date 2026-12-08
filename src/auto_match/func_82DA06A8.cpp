// hkpPointToPathConstraintData::setInWorldSpace (Physics/Constraint/Data/PointToPath): sets the path and the
// path's frame in body B's space, and derives body A's constraint frame from the point on the path nearest to
// the world pivot.
#include "havok/hkpPointToPathConstraintData.h"
#include "havok/hkpParametricCurve.h"

extern "C" void fn_82DA06A8(hkpPointToPathConstraintData *self, const hkTransform &bodyATransform,
                            const hkTransform &bodyBTransform, const hkVector4 &pivotA, hkpParametricCurve *path,
                            const hkTransform &pathToBDesc)
{
    if (path) {
        path->addReference();
    }
    if (self->m_path) {
        self->m_path->removeReference();
    }
    self->m_path = path;
    self->m_transform_OS_KS[1] = pathToBDesc;

    hkTransform pathToWorld;
    pathToWorld.setMul(bodyBTransform, pathToBDesc);
    hkVector4 pivotInPathSpace;
    pivotInPathSpace.setTransformedInversePos(pathToWorld, pivotA);
    const hkReal pathParam = self->m_path->getNearestPoint(0.0f, pivotInPathSpace, pivotInPathSpace);

    hkVector4 tangent;
    self->m_path->getTangent(pathParam, tangent);
    hkVector4 binormal;
    self->m_path->getBinormal(pathParam, binormal);

    hkTransform pointFrame;
    pointFrame.m_rotation.m_col0 = tangent;
    pointFrame.m_rotation.m_col1 = binormal;
    pointFrame.m_rotation.m_col2.setCross(tangent, binormal);
    pointFrame.m_translation = pivotInPathSpace;

    hkTransform pointToB;
    pointToB.setMul(pathToBDesc, pointFrame);
    hkTransform pointToWorld;
    pointToWorld.setMul(bodyBTransform, pointToB);
    hkTransform pointToA;
    pointToA.setMulInverseMul(bodyATransform, pointToWorld);
    self->m_transform_OS_KS[0] = pointToA;
}
