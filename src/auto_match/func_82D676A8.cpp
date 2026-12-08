// hkpSphereSphereAgent::processCollision: inside the "TtSphereSphere" timer scope, writes the contact point
// of two spheres closer than their radii plus the tolerance to the output (adding it to the contact
// manager when the agent has no point yet) and removes the agent's point when they are further apart.
#include "havok/hkContactPoint.h"
#include "havok/hkMath.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpContactMgr.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpSphereShape.h"
#include "havok/hkpSphereSphereAgent.h"

extern "C" unsigned __int64 __mftb();
extern "C" const hkTransform lbl_8323B1D0;   // hkTransform::getIdentity()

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

// Physics/Collide/Agent/hkpProcessCollisionOutput.h: only the members read here.
struct hkpProcessCdPoint {
    hkContactPoint m_contact;    // +0x0
    hkUint32 m_contactPointId;   // +0x20
    hkUint32 m_padding[3];
};

struct hkpProcessCollisionOutput {
    hkpProcessCdPoint *m_firstFreeContactPoint;   // +0x0
    hkpConstraintOwner *m_constraintOwner;        // +0x4
};

// hkpSphereSphereAgent::processCollision (not declared by the class header).
extern "C" void fn_82D676A8(hkpSphereSphereAgent *self, const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                            const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &result)
{
    timer("TtSphereSphere");

    const hkpSphereShape *sphereA = static_cast<const hkpSphereShape *>(bodyA.getShape());
    const hkpSphereShape *sphereB = static_cast<const hkpSphereShape *>(bodyB.getShape());
    const hkVector4 &posA = bodyA.getTransform().getTranslation();
    const hkVector4 &posB = bodyB.getTransform().getTranslation();

    hkVector4 vec;
    vec.setSub4(posA, posB);
    const hkReal distSquared = vec.lengthSquared3();
    const hkReal maxDist = input.m_tolerance + sphereB->m_radius + sphereA->m_radius;

    if (distSquared < maxDist * maxDist) {
        hkpProcessCdPoint &point = *result.m_firstFreeContactPoint;
        hkReal distance;
        if (distSquared > 0.0f) {
            const hkReal invDist = 1.0f / hkMath::sqrt(distSquared);
            point.m_contact.m_separatingNormal.setMul4(hkSimdReal(invDist), vec);
            distance = distSquared * invDist - (sphereB->m_radius + sphereA->m_radius);
        } else {
            point.m_contact.m_separatingNormal = lbl_8323B1D0.getColumn(0);
            distance = -(sphereB->m_radius + sphereA->m_radius);
        }
        hkSimdReal radiusB = sphereB->m_radius;
        point.m_contact.m_position.setAddMul4(posB, point.m_contact.m_separatingNormal, radiusB);
        point.m_contact.setDistance(distance);

        if (self->m_contactPointId == HK_INVALID_CONTACT_POINT) {
            self->m_contactPointId =
                self->m_contactMgr->addContactPoint(bodyA, bodyB, input, result, HK_NULL, point.m_contact);
        }
        if (self->m_contactPointId != HK_INVALID_CONTACT_POINT) {
            point.m_contactPointId = self->m_contactPointId;
            result.m_firstFreeContactPoint++;
        }
    } else {
        if (self->m_contactPointId != HK_INVALID_CONTACT_POINT) {
            self->m_contactMgr->removeContactPoint(self->m_contactPointId, *result.m_constraintOwner);
            self->m_contactPointId = HK_INVALID_CONTACT_POINT;
        }
    }

    timer("Et");
}
