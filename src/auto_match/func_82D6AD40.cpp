// hkpTransformAgent::processCollision (vtable slot +0x18): inside the "TtTransform" timer scope, builds the
// motion state of body A's child (transform and swept transform moved onto the transform shape's
// transform) and lets the child agent process the collision with it.
#include "havok/hkMonitorStream.h"
#include "havok/hkMotionState.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpTransformAgent.h"
#include "havok/hkpTransformShape.h"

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

// hkQuaternion::setMul
static HK_FORCE_INLINE void quaternionMul(hkQuaternion &out, const hkQuaternion &q0, const hkQuaternion &q1)
{
    hkVector4 vec;
    vec.setCross(q0.m_vec, q1.m_vec);
    vec.m_quad = __vmaddfp(q1.m_vec.m_quad, __vspltw(q0.m_vec.m_quad, 3), vec.m_quad);
    vec.m_quad = __vmaddfp(q0.m_vec.m_quad, __vspltw(q1.m_vec.m_quad, 3), vec.m_quad);
    hkVector4 w;
    w.m_quad = __vsubfp(__vmulfp(q0.m_vec.m_quad, q1.m_vec.m_quad), __vspltw(__vmsum3fp(q0.m_vec.m_quad, q1.m_vec.m_quad), 0));
    out.m_vec.setXYZ_W(vec, w);
}

// hkVector4::_setTransformedInversePos
static HK_FORCE_INLINE void transformedInversePos(hkVector4 &out, const hkTransform &t, const hkVector4 &b)
{
    const hkQuadReal d = __vsubfp(b.m_quad, t.getTranslation().m_quad);
    const hkQuadReal d0 = __vmsum3fp(t.getColumn(0).m_quad, d);
    const hkQuadReal d1 = __vmsum3fp(t.getColumn(1).m_quad, d);
    const hkQuadReal d2 = __vmsum3fp(t.getColumn(2).m_quad, d);
    out.m_quad = __vmrghw(__vmrghw(d0, d2), __vmrghw(d1, lbl_82132D00));
}

// hkpTransformAgent::processCollision (not declared by the class header).
extern "C" void fn_82D6AD40(hkpTransformAgent *self, const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                            const hkpProcessCollisionInput &input, hkpProcessCollisionOutput &result)
{
    timer("TtTransform");

    const hkpTransformShape *tShapeA = static_cast<const hkpTransformShape *>(bodyA.getShape());
    hkMotionState ms;
    ms.getTransform().setMul(bodyA.getTransform(), tShapeA->getTransform());
    const hkSweptTransform &stA = bodyA.getMotionState()->getSweptTransform();
    ms.getSweptTransform().m_centerOfMass0 = stA.m_centerOfMass0;
    ms.getSweptTransform().m_centerOfMass1 = stA.m_centerOfMass1;
    quaternionMul(ms.getSweptTransform().m_rotation0, stA.m_rotation0, tShapeA->m_rotation);
    quaternionMul(ms.getSweptTransform().m_rotation1, stA.m_rotation1, tShapeA->m_rotation);
    transformedInversePos(ms.getSweptTransform().m_centerOfMassLocal, tShapeA->getTransform(),
                          stA.m_centerOfMassLocal);
    ms.m_deltaAngle = bodyA.getMotionState()->m_deltaAngle;
    ms.m_objectRadius = bodyA.getMotionState()->m_objectRadius;

    hkpCdBody newA(&bodyA, &ms);
    newA.setShape(tShapeA->getChildShape(), 0);
    self->m_childAgent->processCollision(newA, bodyB, input, result);

    timer("Et");
}
