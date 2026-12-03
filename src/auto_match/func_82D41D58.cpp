// hkpExtendedMeshShape::recalcAabbExtents (Physics/Collide/Shape/Compound/Collection/ExtendedMeshShape/
// hkpExtendedMeshShape.cpp): the centre and half extents of the box around every triangles subpart (widened
// by the triangle radius) and every shapes subpart. The shared header does not declare the method, so it is
// written as a free function on the class (a C caller, 82D4DE48, calls it under its fn_ name).
#include "havok/hkAabb.h"
#include "havok/hkpExtendedMeshShape.h"

extern "C" {
void fn_82D41B18(const hkpExtendedMeshShape::TrianglesSubpart *part, const hkVector4 *scaling, hkAabb *out);
void fn_82D41C68(const hkpExtendedMeshShape::ShapesSubpart *part, hkAabb *out);
}

extern "C" void fn_82D41D58(hkpExtendedMeshShape *self)
{
    hkVector4 tol;
    tol.setAll(self->m_triangleRadius);
    hkVector4 aabbMin;
    aabbMin.setAll(3.40282e38f); // HK_REAL_MAX
    hkVector4 aabbMax;
    aabbMax.setNeg4(aabbMin);

    hkAabb aabb;

    for (int i = 0; i < self->m_trianglesSubparts.getSize(); i++) {
        fn_82D41B18(&self->m_trianglesSubparts[i], &self->m_scaling, &aabb);
        aabb.m_min.sub4(tol);
        aabb.m_max.add4(tol);
        aabbMin.setMin4(aabbMin, aabb.m_min);
        aabbMax.setMax4(aabbMax, aabb.m_max);
    }
    for (int i = 0; i < self->m_shapesSubparts.getSize(); i++) {
        fn_82D41C68(&self->m_shapesSubparts[i], &aabb);
        aabbMin.setMin4(aabbMin, aabb.m_min);
        aabbMax.setMax4(aabbMax, aabb.m_max);
    }

    hkVector4 sum;
    sum.setAdd4(aabbMin, aabbMax);
    self->m_aabbCenter.setMul4(hkVector4::getHalf(), sum);
    hkVector4 diff;
    diff.setSub4(aabbMax, aabbMin);
    self->m_aabbHalfExtents.setMul4(hkVector4::getHalf(), diff);
}
