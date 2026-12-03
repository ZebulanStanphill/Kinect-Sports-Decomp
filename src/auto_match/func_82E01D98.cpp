// hkpVehicleRayCastWheelCollide::getCollisionOutputWithoutHit (slot +0x40, 82E01D98): the output
// for a wheel whose ray hit nothing: the contact sits at the ray's end, the normal points against
// the suspension direction and the suspension is fully extended. /O2 /QVMXReserve. The identical
// body is hkpVehicleLinearCastWheelCollide's slot +0x48 (82E004A0).
// The shared headers leave hkpVehicleInstance::WheelInfo and CollisionDetectionWheelOutput mostly
// opaque, so the members this function uses are spelled out in local views (offsets from the
// reflected hkpVehicleInstanceWheelInfo and from the stores here). setNeg4 + setXYZ is Havok's
// setNeg3 (keep w).
#include "havok/hkBase.h"
#include "havok/hkContactPoint.h"
#include "havok/hkpVehicleWheelCollide.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleSuspension.h"

struct WheelInfoView_82E01D98 {
    char m_unknown00[0x60];
    hkVector4 m_rayEndPointWs; // +0x60
    char m_unknown70[0x10];
    hkVector4 m_suspensionDirectionWs; // +0x80
};

struct WheelOutputView_82E01D98 {
    hkContactPoint m_contactPoint;    // +0x00
    hkReal m_contactFriction;         // +0x20
    void *m_contactBody;              // +0x24
    hkUint32 m_contactShapeKey[8];    // +0x28
    hkReal m_currentSuspensionLength; // +0x48
    hkReal m_suspensionClosingSpeed;  // +0x4C
    hkReal m_suspensionScalingFactor; // +0x50
};

void hkpVehicleRayCastWheelCollide::getCollisionOutputWithoutHit(const hkpVehicleInstance *vehicle,
                                                                 hkUint8 wheelNum,
                                                                 CollisionDetectionWheelOutput &cdInfo) const
{
    const WheelInfoView_82E01D98 &wheelInfo = (const WheelInfoView_82E01D98 &)vehicle->m_wheelsInfo[wheelNum];
    WheelOutputView_82E01D98 &out = (WheelOutputView_82E01D98 &)cdInfo;
    const hkReal suspensionLength = vehicle->m_suspension->m_wheelParams[wheelNum].m_length;

    out.m_contactBody = HK_NULL;
    out.m_currentSuspensionLength = suspensionLength;
    out.m_suspensionClosingSpeed = 0.0f;
    out.m_contactPoint.m_position = wheelInfo.m_rayEndPointWs;
    hkVector4 negDirection;
    negDirection.setNeg4(wheelInfo.m_suspensionDirectionWs);
    out.m_contactPoint.m_separatingNormal.setXYZ(negDirection);
    out.m_contactFriction = 0.0f;
    out.m_suspensionScalingFactor = 1.0f;
    out.m_contactPoint.setDistance(suspensionLength);
}
