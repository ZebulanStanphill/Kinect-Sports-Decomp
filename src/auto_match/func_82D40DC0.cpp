// hkpCylinderShape::getCollisionSpheres (Physics/Collide/Shape/Convex/Cylinder/hkpCylinderShape.cpp): eight
// spheres on the rim of each end of the cylinder and, when the cylinder is longer than its diameter, one more
// sphere at each end on the axis.
#include "havok/hkSphere.h"
#include "havok/hkVector4.h"
#include "havok/hkpCylinderShape.h"
#include "xdk/vectorintrinsics.h"

static HK_FORCE_INLINE void zeroW(hkVector4 &v)
{
    v.m_quad = __vrlimi(v.m_quad, __vspltisw(0), 1, 0);
}

// Eight spheres around center, a quarter of a turn apart.
static HK_FORCE_INLINE void setRim(hkSphere *s, const hkVector4 &center, const hkVector4 &p1, const hkVector4 &sum,
                                   const hkVector4 &p2, const hkVector4 &diff)
{
    s[0].m_pos.setAdd4(center, p1);
    s[1].m_pos.setAdd4(center, sum);
    s[2].m_pos.setAdd4(center, p2);
    s[3].m_pos.setSub4(center, diff);
    s[4].m_pos.setSub4(center, p1);
    s[5].m_pos.setSub4(center, sum);
    s[6].m_pos.setSub4(center, p2);
    s[7].m_pos.setAdd4(center, diff);
}

extern "C" const hkSphere *fn_82D40DC0(const hkpCylinderShape *self, hkSphere *spheres)
{
    hkReal rimRadius = self->m_cylRadius;
    hkReal endOffset = 0.0f;
    hkVector4 axis;
    axis.setSub4(self->m_vertexB, self->m_vertexA);
    if (axis.lengthSquared3() >= rimRadius * rimRadius * 4.0f) {
        endOffset = rimRadius;
        rimRadius = self->m_cylBaseRadiusFactorForHeightFieldCollisions * rimRadius;
    }

    const hkReal radius = self->m_radius;
    hkVector4 p1;
    p1.setMul4(hkSimdReal(rimRadius), self->m_perpendicular1);
    hkVector4 p2;
    p2.setMul4(hkSimdReal(rimRadius), self->m_perpendicular2);
    hkVector4 sum;
    sum.setAdd4(self->m_perpendicular1, self->m_perpendicular2);
    sum.mul4(hkSimdReal(rimRadius * 0.70710677f));
    hkVector4 diff;
    diff.setSub4(self->m_perpendicular1, self->m_perpendicular2);
    diff.mul4(hkSimdReal(rimRadius * 0.70710677f));
    zeroW(p1);
    zeroW(p2);
    zeroW(sum);
    zeroW(diff);

    hkVector4 center;
    center = self->m_vertexA;
    center(3) = radius;
    setRim(spheres, center, p1, sum, p2, diff);
    center = self->m_vertexB;
    center(3) = radius;
    setRim(spheres + 8, center, p1, sum, p2, diff);

    hkSphere *s = spheres + 16;
    hkVector4 normal;
    normal.setCross(self->m_perpendicular1, self->m_perpendicular2);
    const hkReal endRadius = radius + endOffset;
    s[0].m_pos.setAddMul4(self->m_vertexA, normal, hkSimdReal(endOffset));
    s[1].m_pos.setAddMul4(self->m_vertexB, normal, hkSimdReal(-endOffset));
    s[0].m_pos(3) = endRadius;
    s[1].m_pos(3) = endRadius;
    return spheres;
}
