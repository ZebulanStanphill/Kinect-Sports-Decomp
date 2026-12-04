// hkpBoxBoxAgent::staticGetClosestPoints: the box-box collision detection between the two boxes (their half
// extents grown by their radii) finds their closest point, which goes to the collector when there is one.
#include "havok/hkpCdBody.h"
#include "havok/hkpBoxShape.h"
#include "havok/hkpBoxBoxManifold.h"
#include "havok/hkpBoxBoxAgent.h"
#include "havok/hkpCdPoint.h"
#include "havok/hkpCdPointCollector.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpProcessCollisionInput.h"

class hkpBoxBoxCollisionDetection
{
  public:
    __forceinline hkpBoxBoxCollisionDetection(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                                              const hkpProcessCollisionInput *env, void *mgr, void *result,
                                              const hkTransform &aTb, const hkTransform &wTa,
                                              const hkVector4 &radiusA, const hkTransform &wTb,
                                              const hkVector4 &radiusB, hkReal tolerance)
        : m_bodyA(bodyA), m_bodyB(bodyB), m_env(env), m_contactMgr(mgr), m_result(result), m_wTa(wTa),
          m_wTb(wTb)
    {
        m_aTb = aTb;
        m_radiusA = radiusA;
        m_radiusB = radiusB;
        m_tolerance = tolerance;
        m_tolerance4.setAll(tolerance);
        m_keepRadiusA.setAdd4(m_tolerance4, m_radiusA);
        m_keepRadiusB.setAdd4(m_tolerance4, m_radiusB);
        m_boundaryTolerance = 0.01f;
    }

    const hkpCdBody &m_bodyA;              // 0x00
    const hkpCdBody &m_bodyB;              // 0x04
    const hkpProcessCollisionInput *m_env; // 0x08
    void *m_contactMgr;                    // 0x0c
    void *m_result;                        // 0x10
    const hkTransform &m_wTa;              // 0x14
    const hkTransform &m_wTb;              // 0x18
    hkTransform m_aTb;                     // 0x20
    hkVector4 m_radiusA;                   // 0x60
    hkVector4 m_radiusB;                   // 0x70
    hkVector4 m_tolerance4;                // 0x80
    hkVector4 m_keepRadiusA;               // 0x90
    hkVector4 m_keepRadiusB;               // 0xa0
    hkReal m_tolerance;                    // 0xb0
    hkReal m_boundaryTolerance;            // 0xb4
    char m_unknownb8[0x70];                // 0xb8: not read here; sized from the frame
};

extern "C" {
unsigned __int64 __mftb(void);
hkBool fn_82D7A280(hkpBoxBoxCollisionDetection *self, hkContactPoint &contact); // calculateClosestPoint
}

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

void HK_CALL hkpBoxBoxAgent::staticGetClosestPoints(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                                                    const hkpCollisionInput &input,
                                                    hkpCdPointCollector &collector)
{
    timer("TtBoxBox");

    const hkpBoxShape *boxA = static_cast<const hkpBoxShape *>(bodyA.getShape());
    const hkpBoxShape *boxB = static_cast<const hkpBoxShape *>(bodyB.getShape());

    hkVector4 rA;
    {
        hkVector4 r;
        r.setAll(boxA->m_radius);
        rA.setAdd4(boxA->m_halfExtents, r);
    }
    hkVector4 rB;
    {
        hkVector4 r;
        r.setAll(boxB->m_radius);
        rB.setAdd4(boxB->m_halfExtents, r);
    }

    hkTransform aTb;
    aTb.setMulInverseMul(bodyA.getTransform(), bodyB.getTransform());

    hkpBoxBoxCollisionDetection detector(bodyA, bodyB, HK_NULL, HK_NULL, HK_NULL, aTb, bodyA.getTransform(),
                                         rA, bodyB.getTransform(), rB, input.m_tolerance);
    hkpCdPoint event(bodyA, bodyB);
    hkBool hit = fn_82D7A280(&detector, event.m_contact);
    if (hit) {
        collector.addCdPoint(event);
    }

    timer("Et");
}
