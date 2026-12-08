// hkpCapsuleTriangleAgent's closest point helper (getClosestPointInternal in Havok): moves the capsule
// segment and the triangle into world space, runs the capsule-triangle query, keeps the closer of the two
// result points when it is within the tolerance and, when the input asks for welding, lets the triangle
// weld it (rejecting it, or replacing the normal's xyz).
#include "havok/hkpCapsuleShape.h"
#include "havok/hkpCapsuleTriangleAgent.h"
#include "havok/hkContactPoint.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpCollisionInput.h"

// hkpFeatureOutput: the features of one result point of the capsule-triangle query.
struct hkpFeatureOutput {
    hkUint8 numFeatures;       // +0x0
    hkpVertexId featureIds[3];   // +0x2
};

extern "C" void fn_82D77620(const hkVector4 *capsA, hkReal capsARadius, const hkVector4 *triVertices,
                            hkReal triBRadius, const hkpCollideTriangleUtil::PointTriangleDistanceCache &cache,
                            hkReal tolerance, int searchManifold, hkContactPoint *points,
                            hkpFeatureOutput *featuresOut);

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

extern "C" int fn_82D62840(const hkpCdBody &bodyA, const hkpCdBody &bodyB, const hkpCollisionInput &input,
                           hkpCollideTriangleUtil::PointTriangleDistanceCache &cache, hkContactPoint &cpoint)
{
    const hkpCapsuleShape *capsuleA = static_cast<const hkpCapsuleShape *>(bodyA.getShape());
    const hkpTriangleShape *triB = static_cast<const hkpTriangleShape *>(bodyB.getShape());

    hkVector4 capsVertices[2];
    transformPoints(bodyA.getTransform(), capsuleA->getVertices(), 2, capsVertices);
    hkVector4 triVertices[3];
    transformPoints(bodyB.getTransform(), &triB->getVertex(0), 3, triVertices);

    hkContactPoint points[3];
    hkpFeatureOutput featuresOut[3];
    fn_82D77620(capsVertices, capsuleA->m_radius, triVertices, triB->m_radius, cache, input.m_tolerance, 0,
                points, featuresOut);

    int closest;
    if (points[0].getDistance() < points[1].getDistance()) {
        if (points[0].getDistance() < input.m_tolerance) {
            closest = 0;
        } else {
            return 0;
        }
    } else {
        if (points[1].getDistance() < input.m_tolerance) {
            closest = 1;
        } else {
            return 0;
        }
    }

    hkUint8 numFeatures = featuresOut[closest].numFeatures;
    if (input.m_weldClosestPoints.val().m_bool == 1 && numFeatures > 0) {
        hkVector4 separatingNormal;
        separatingNormal.m_quad = points[closest].m_separatingNormal.m_quad;
        int weldResult = triB->weldContactPoint(featuresOut[closest].featureIds, numFeatures,
                                                points[closest].m_position, &bodyB.getTransform(), capsuleA,
                                                &bodyA.getTransform(), separatingNormal);
        if (weldResult == 0) {
            return 0;
        }
        if (weldResult == 1) {
            points[closest].m_separatingNormal.setXYZ(separatingNormal);
        }
    }
    cpoint = points[closest];
    return 1;
}
