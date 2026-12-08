// hkpVehicleLinearCastWheelCollide: turns a wheel's linear cast hit into the wheel's collision output. The
// contact comes from the cast, the suspension length is the hit fraction of the full length, and the closing
// speed is the chassis' speed relative to the ground body along the contact normal, scaled by how upright the
// normal stands against the suspension. The shared headers leave the wheel info and the output opaque, so the
// members used here are spelled out in local views, as in the neighbouring getCollisionOutputWithoutHit.
#include "havok/hkBase.h"
#include "havok/hkContactPoint.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpRootCdPoint.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleSuspension.h"
#include "havok/hkpVehicleWheelCollide.h"

struct WheelInfoView_82E002F8 {
    char m_unknown00[0x80];
    hkVector4 m_suspensionDirectionWs; // +0x80
};

struct WheelOutputView_82E002F8 {
    hkContactPoint m_contactPoint;    // +0x00
    hkReal m_contactFriction;         // +0x20
    hkpRigidBody *m_contactBody;      // +0x24
    hkUint32 m_contactShapeKey[8];    // +0x28
    hkReal m_currentSuspensionLength; // +0x48
    hkReal m_suspensionClosingSpeed;  // +0x4C
    hkReal m_suspensionScalingFactor; // +0x50
};

enum { BROADPHASE_TYPE_ENTITY_82E002F8 = 1 };

static HK_FORCE_INLINE hkpRigidBody *getRigidBody(const hkpCollidable *collidable)
{
    if (collidable->getType() == BROADPHASE_TYPE_ENTITY_82E002F8) {
        return (hkpRigidBody *)collidable->getOwner();
    }
    return HK_NULL;
}

static HK_FORCE_INLINE void getPointVelocity(const hkpRigidBody *body, const hkVector4 &point, hkVector4 &velocityOut)
{
    const hkpMotion *motion = body->getMotion();
    hkVector4 relativePosition;
    relativePosition.setSub4(point, motion->getPosition());
    velocityOut.setCross(motion->m_angularVelocity, relativePosition);
    velocityOut.add4(motion->m_linearVelocity);
}

extern "C" void fn_82E002F8(const hkpVehicleWheelCollide *self, const hkpVehicleInstance *vehicle,
                            hkUint8 wheelNum, const hkpRootCdPoint &linearCastOutput,
                            hkpVehicleWheelCollide::CollisionDetectionWheelOutput &cdInfo)
{
    const hkReal suspensionLength = vehicle->m_suspension->m_wheelParams[wheelNum].m_length;
    const WheelInfoView_82E002F8 &wheelInfo = (const WheelInfoView_82E002F8 &)vehicle->m_wheelsInfo[wheelNum];
    WheelOutputView_82E002F8 &out = (WheelOutputView_82E002F8 &)cdInfo;

    out.m_contactPoint = linearCastOutput.m_contact;
    out.m_contactBody = getRigidBody(linearCastOutput.m_rootCollidableB);
    out.m_contactFriction = out.m_contactBody->m_material.m_friction;
    out.m_contactShapeKey[0] = linearCastOutput.m_shapeKeyB;
    out.m_contactShapeKey[1] = HK_INVALID_SHAPE_KEY;
    out.m_currentSuspensionLength = linearCastOutput.m_contact.getDistance() * suspensionLength;

    const hkReal denominator = out.m_contactPoint.getSeparatingNormal().dot3(wheelInfo.m_suspensionDirectionWs);
    if (denominator < -vehicle->m_data->m_normalClippingAngleCos) {
        hkVector4 chassisVelocity;
        getPointVelocity(vehicle->getChassis(), out.m_contactPoint.getPosition(), chassisVelocity);
        hkVector4 groundVelocity;
        getPointVelocity(out.m_contactBody, out.m_contactPoint.getPosition(), groundVelocity);
        hkVector4 relativeVelocity;
        relativeVelocity.setSub4(chassisVelocity, groundVelocity);
        const hkReal projectedVelocity = out.m_contactPoint.getSeparatingNormal().dot3(relativeVelocity);
        const hkReal inverseDenominator = -1.0f / denominator;
        out.m_suspensionScalingFactor = inverseDenominator;
        out.m_suspensionClosingSpeed = projectedVelocity * inverseDenominator;
    } else {
        out.m_suspensionClosingSpeed = 0.0f;
        out.m_suspensionScalingFactor = 1.0f / vehicle->m_data->m_normalClippingAngleCos;
    }
}
