// hkpSphereCapsuleAgent's closest point helper (getClosestPointInternal in Havok): finds the point of the
// capsule's world space segment closest to the sphere centre and, when it is within the radii plus the
// tolerance, writes the contact point (normal from the segment to the sphere, or any perpendicular of the
// segment when the centre lies on it).
#include <math.h>
#include "havok/hkContactPoint.h"
#include "havok/hkMath.h"
#include "havok/hkpCapsuleShape.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpCollisionInput.h"
#include "havok/hkpSphereCapsuleAgent.h"
#include "havok/hkpSphereShape.h"

// hkLineSegmentUtil::closestPointLineSeg
extern "C" int fn_8307FAB8(const hkVector4 &point, const hkVector4 &lineStart, const hkVector4 &lineEnd,
                           hkVector4 &pointOnEdge);

static HK_FORCE_INLINE void transformPoints(const hkTransform &t, const hkVector4 *in, int n, hkVector4 *out)
{
    __vector4 c0 = t.getColumn(0).m_quad;
    __vector4 c1 = t.getColumn(1).m_quad;
    __vector4 c2 = t.getColumn(2).m_quad;
    __vector4 c3 = t.getTranslation().m_quad;
    int i = n - 1;
    do {
        __vector4 v = in[i].m_quad;
        __vector4 r = __vmulfp(c0, __vspltw(v, 0));
        r = __vmaddfp(c1, __vspltw(v, 1), r);
        r = __vmaddfp(c2, __vspltw(v, 2), r);
        out[i].m_quad = __vaddfp(r, c3);
    } while (--i >= 0);
}

// hkVector4Util::calculatePerpendicularVector
static HK_FORCE_INLINE void calculatePerpendicularVector(const hkVector4 &in, hkVector4 &out)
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

static HK_FORCE_INLINE int closestPointInWorld(const hkpSphereShape *sphereA, const hkpCapsuleShape *capsuleB,
                                               const hkpCollisionInput &input, hkContactPoint &cpoint,
                                               const hkVector4 &posA, const hkVector4 *dvec)
{
    hkVector4 pointOnEdge;
    fn_8307FAB8(posA, dvec[0], dvec[1], pointOnEdge);

    hkVector4 aMinusB;
    aMinusB.setSub4(posA, pointOnEdge);

    const hkReal radiusSum = sphereA->m_radius + capsuleB->m_radius;
    const hkReal refDist = input.m_tolerance + radiusSum;
    const hkReal distSquared = aMinusB.lengthSquared3();
    if (distSquared >= refDist * refDist) {
        return 0;
    }
    hkReal dist;
    if (distSquared > 0.0f) {
        dist = hkMath::sqrt(distSquared);
        cpoint.m_separatingNormal = aMinusB;
    } else {
        dist = 0.0f;
        hkVector4 axis;
        axis.setSub4(dvec[1], dvec[0]);
        calculatePerpendicularVector(axis, cpoint.m_separatingNormal);
    }
    cpoint.m_separatingNormal.normalize3();
    cpoint.m_position.setAddMul4(posA, cpoint.m_separatingNormal, hkSimdReal(capsuleB->m_radius - dist));
    cpoint.m_separatingNormal(3) = dist - radiusSum;
    return 1;
}

extern "C" int fn_82D66688(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                           hkContactPoint &cpoint)
{
    const hkpSphereShape *sphereA = static_cast<const hkpSphereShape *>(bodyA.getShape());
    const hkpCapsuleShape *capsuleB = static_cast<const hkpCapsuleShape *>(bodyB.getShape());

    const hkVector4 &posA = bodyA.getTransform().getTranslation();
    hkVector4 dvec[2];
    transformPoints(bodyB.getTransform(), capsuleB->getVertices(), 2, dvec);

    return closestPointInWorld(sphereA, capsuleB, input, cpoint, posA, dvec);
}
