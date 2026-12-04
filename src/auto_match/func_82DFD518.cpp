// hkpVehicleInstance: copies each wheel's friction results from its axle's friction status and integrates the
// wheel's spin from the chassis' forward speed (less the ground's, when the axle stands on a body).

#include "havok/hkVector4.h"
#include "havok/hkpRigidBody.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleInstance.h"

// The wheel state the friction step fills in (the tail of hkpVehicleInstance::WheelInfo).
struct WheelState_82DFD518 {
    char m_unknown00[0x24];
    hkpRigidBody *m_contactBody; // +0x24
    char m_unknown28[0xC0 - 0x28];
    hkReal m_spinVelocity;        // +0xC0
    hkReal m_spinAngle;           // +0xC4
    hkReal m_skidEnergyDensity;   // +0xC8
    hkReal m_sideForce;           // +0xCC
    hkReal m_forwardSlipVelocity; // +0xD0
    hkReal m_sideSlipVelocity;    // +0xD4
};

// The velocity accumulator of the ground under an axle.
struct GroundAccumulator_82DFD518 {
    char m_unknown00[0x10];
    hkVector4 m_linearVel; // +0x10
};

// Per-axle friction solver parameters (0x60 bytes); only the ground object is read here.
struct AxleParams_82DFD518 {
    char m_unknown00[0x30];
    GroundAccumulator_82DFD518 *m_groundObject; // +0x30
    char m_unknown34[0x60 - 0x34];
};

enum {
    MOTION_FIXED_82DFD518 = 5
};

extern "C" void fn_82DFD518(hkpVehicleInstance *self, hkReal deltaTime, hkpRigidBody *const *groundBody,
                            const AxleParams_82DFD518 *axleParams)
{
    for (int w = 0; w < self->m_data->m_numWheels; w++) {
        WheelState_82DFD518 &wheel = *(WheelState_82DFD518 *)&self->m_wheelsInfo[w];
        const int axle = self->m_data->m_wheelParams[w].m_axle;
        const hkpVehicleFrictionStatus::AxisStatus &status = self->m_frictionStatus.m_axis[axle];

        const hkpRigidBody *contactBody = wheel.m_contactBody;
        wheel.m_skidEnergyDensity = (contactBody && contactBody->getMotion()->m_type == MOTION_FIXED_82DFD518)
                                        ? status.m_skid_energy_density
                                        : 0.0f;
        wheel.m_sideForce = status.m_side_force;
        wheel.m_sideSlipVelocity = status.m_side_slip_velocity;
        wheel.m_forwardSlipVelocity = status.m_forward_slip_velocity;

        hkVector4 forwardWs;
        forwardWs.setRotatedDir(self->getChassis()->getTransform().getRotation(),
                                self->m_data->m_chassisOrientation.getColumn(1));
        const hkReal chassisSpeed = self->getChassis()->getLinearVelocity().dot3(forwardWs);

        if (!self->m_isFixed[w]) {
            hkReal speed = wheel.m_forwardSlipVelocity + chassisSpeed;
            if (groundBody[axle]) {
                const hkReal groundSpeed = axleParams[axle].m_groundObject->m_linearVel.dot3(forwardWs);
                speed -= groundSpeed;
            }
            wheel.m_spinVelocity = speed / self->m_data->m_wheelParams[w].m_radius;
            wheel.m_spinAngle += wheel.m_spinVelocity * deltaTime;
        } else {
            wheel.m_spinVelocity = 0.0f;
        }
    }
}
