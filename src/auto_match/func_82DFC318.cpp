// Applies one wheel's suspension force for a step (hkpVehicleInstance,
// Physics/Vehicle/hkpVehicleInstance.cpp): the impulse along the contact normal pushes the chassis at the
// wheel's hard point when the force is positive, and the ground body (if any) gets the opposite impulse
// scaled by the wheel's force feedback, limited to the impulse its maximum contact acceleration allows. The
// shared header declares only part of WheelInfo, so the contact members are read through a layout declared
// here; the function keeps its fn_ name.
#include "havok/hkBase.h"
#include "havok/hkContactPoint.h"
#include "havok/hkMath.h"
#include "havok/hkVector4.h"
#include "havok/hkpMotion.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleInstance.h"

struct WheelContact_82DFC318 {
    hkContactPoint m_contactPoint; // +0x0
    hkReal m_contactFriction;      // +0x20
    hkpRigidBody *m_contactBody;   // +0x24
};

extern "C" void fn_82DFC318(hkpVehicleInstance *self, hkReal deltaTime, int wheelNo, hkReal suspensionForce)
{
    const hkpVehicleInstance::WheelInfo &wheelInfo = self->m_wheelsInfo[wheelNo];
    const WheelContact_82DFC318 &contact = reinterpret_cast<const WheelContact_82DFC318 &>(wheelInfo);
    hkVector4 impulse;
    impulse.setMul4(deltaTime * suspensionForce, contact.m_contactPoint.getSeparatingNormal());
    if (suspensionForce > 0.0f)
        self->getChassis()->applyPointImpulse(impulse, wheelInfo.m_hardPointWs);
    hkpRigidBody *groundBody = contact.m_contactBody;
    if (groundBody) {
        hkpMotion *groundMotion = groundBody->getRigidMotion();
        impulse.mul4(-self->m_data->m_wheelParams[wheelNo].m_forceFeedbackMultiplier);
        const hkReal mass = groundMotion->getMass();
        const hkReal maxImpulse =
            self->m_data->m_wheelParams[wheelNo].m_maxContactBodyAcceleration * mass * deltaTime;
        const hkReal lengthSquared = impulse.lengthSquared3();
        if (maxImpulse * maxImpulse < lengthSquared)
            impulse.mul4(maxImpulse * (1.0f / hkMath::sqrt(lengthSquared)));
        groundMotion->applyPointImpulse(impulse, wheelInfo.m_hardPointWs);
    }
}
