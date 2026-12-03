// hkpMotorAction::applyAction (Physics/Utilities/Actions/Motor/hkpMotorAction.cpp): drives the body's spin
// about m_axis (in body space) towards m_spinRate with the torque that corrects the rate error times m_gain.
#include "havok/hkBase.h"
#include "havok/hkMatrix3.h"
#include "havok/hkStepInfo.h"
#include "havok/hkVector4.h"
#include "havok/hkpMotion.h"
#include "havok/hkpMotorAction.h"
#include "havok/hkpRigidBody.h"

// hkVector4::setMul3 (out of line; Matching C units call it under this name).
extern "C" void fn_82CE5110(hkVector4 *self, const hkMatrix3 &m, const hkVector4 &v);

// hkpRigidBody::applyTorque, inline (the shared header does not declare it).
static HK_FORCE_INLINE void applyTorque(hkpRigidBody *rb, hkReal deltaTime, const hkVector4 &torque)
{
    rb->activate();
    rb->getRigidMotion()->applyTorque(deltaTime, torque);
}

void hkpMotorAction::applyAction(const hkStepInfo &stepInfo)
{
    if (!m_active)
        return;
    hkpRigidBody *rb = static_cast<hkpRigidBody *>(m_entity);
    hkVector4 angularVelocity;
    angularVelocity._setRotatedInverseDir(rb->getTransform().getRotation(),
                                          rb->getMotion()->m_angularVelocity);
    hkReal currentRate = m_axis.dot3(angularVelocity);
    hkReal deltaRate = (m_spinRate - currentRate) * m_gain;
    hkVector4 torque;
    torque.setMul4(deltaRate, m_axis);
    hkMatrix3 inertia;
    rb->getRigidMotion()->getInertiaLocal(inertia);
    fn_82CE5110(&torque, inertia, torque);
    torque.setRotatedDir(rb->getTransform().getRotation(), torque);
    applyTorque(rb, stepInfo.m_deltaTime, torque);
}
