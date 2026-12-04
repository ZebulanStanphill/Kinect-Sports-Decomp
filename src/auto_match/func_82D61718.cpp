// hkpMultiSphereTriangleAgent::staticGetClosestPoints: like the member version (82D614F0), but the closest
// point triangle cache is set up on the stack after both bodies are moved into world space.
#include "havok/hkMonitorStream.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpCdPoint.h"
#include "havok/hkpCdPointCollector.h"
#include "havok/hkpCollisionInput.h"
#include "havok/hkpMultiSphereShape.h"
#include "havok/hkpMultiSphereTriangleAgent.h"

extern "C" unsigned __int64 __mftb();

static HK_FORCE_INLINE void timer(const char *name)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = name;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p + 1);
    }
}

// hkpCollideTriangleUtil::ClosestPointTriangleResult
struct ClosestPointTriangleResult_82D61718 {
    hkVector4 hitDirection; // +0x0
    hkReal distance;        // +0x10
};

extern "C" int fn_82D76848(const hkVector4 &position, const hkVector4 *triangle,
                           const hkpCollideTriangleUtil::ClosestPointTriangleCache &cache,
                           ClosestPointTriangleResult_82D61718 &result, int flags);

static HK_FORCE_INLINE void transformPos(hkVector4 &out, const hkTransform &t, const hkVector4 &b)
{
    __vector4 r = __vmulfp(t.getColumn(0).m_quad, __vspltw(b.m_quad, 0));
    r = __vmaddfp(t.getColumn(1).m_quad, __vspltw(b.m_quad, 1), r);
    r = __vmaddfp(t.getColumn(2).m_quad, __vspltw(b.m_quad, 2), r);
    out.m_quad = __vaddfp(r, t.getTranslation().m_quad);
}

static HK_FORCE_INLINE void transformPoints(const hkTransform &t, const hkVector4 *in, int n, hkVector4 *out)
{
    hkTransform tc;
    tc = t;
    int i = n - 1;
    do {
        transformPos(out[i], tc, in[i]);
    } while (--i >= 0);
}

void HK_CALL hkpMultiSphereTriangleAgent::staticGetClosestPoints(const hkpCdBody &bodyA,
                                                                 const hkpCdBody &bodyB,
                                                                 const hkpCollisionInput &input,
                                                                 hkpCdPointCollector &collector)
{
    timer("TtMultiSphereTriangle");

    const hkpTriangleShape *triB = static_cast<const hkpTriangleShape *>(bodyB.getShape());
    const hkpMultiSphereShape *multiSphereA = static_cast<const hkpMultiSphereShape *>(bodyA.getShape());

    const hkVector4 *vertices = &triB->getVertex(0);
    hkVector4 triVertices[3];
    transformPoints(bodyB.getTransform(), vertices, 3, triVertices);

    hkVector4 worldSpheres[hkpMultiSphereShape::MAX_SPHERES];
    const hkVector4 *localSpheres = multiSphereA->getSpheres();
    const int numSpheres = multiSphereA->getNumSpheres();
    transformPoints(bodyA.getTransform(), localSpheres, numSpheres, worldSpheres);

    hkpCdPoint event(bodyA, bodyB);
    hkpCollideTriangleUtil::ClosestPointTriangleCache cache;
    hkpCollideTriangleUtil::setupClosestPointTriangleCache(vertices, cache);
    for (int i = 0; i < numSpheres; i++) {
        const hkVector4 &sphere = worldSpheres[i];
        ClosestPointTriangleResult_82D61718 cptr;
        const hkReal radiusSum = localSpheres[i](3) + triB->m_radius;
        fn_82D76848(sphere, triVertices, cache, cptr, 0);
        if (cptr.distance < input.m_tolerance + radiusSum) {
            event.m_contact.m_position.setAddMul4(sphere, cptr.hitDirection,
                                                  hkSimdReal(triB->m_radius - cptr.distance));
            event.m_contact.m_separatingNormal = cptr.hitDirection;
            event.m_contact.setDistance(cptr.distance - radiusSum);
            collector.addCdPoint(event);
        }
    }

    timer("Et");
}
