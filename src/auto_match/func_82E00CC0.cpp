// hkpVehicleLinearCastWheelCollide::init(const hkpVehicleInstance *vehicle)
// (Physics/Vehicle/WheelCollide/LinearCast/hkpVehicleLinearCastWheelCollide.cpp), vtable slot +0xC:
// creates the wheel shapes on the first call, then one AABB phantom per wheel that reports to the
// chassis listener.
#include "havok/hkBase.h"
#include "havok/hkpAabbPhantom.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleWheelCollide.h"

class hkpShape;

extern "C" {
// hkpVehicleLinearCastWheelCollide::createWheelShape(hkReal width, hkReal radius): a member function whose
// `this` the callee does not read.
hkpShape *fn_82DFFD58(hkpVehicleLinearCastWheelCollide *self, hkReal height, hkReal radius);
// hkpVehicleLinearCastWheelCollide::updateWheelState
void fn_82E00628(hkpVehicleLinearCastWheelCollide *self, const hkpVehicleInstance *vehicle, hkUint8 wheelNum);
// hkpVehicleLinearCastWheelCollide::calcAabbOfWheel
void fn_82E00530(const hkpVehicleLinearCastWheelCollide *self, const hkpVehicleInstance *vehicle,
                 hkUint8 wheelNum, hkAabb &aabbOut);
}

extern "C" void fn_82E00CC0(hkpVehicleLinearCastWheelCollide *self, const hkpVehicleInstance *vehicle)
{
    typedef hkpVehicleLinearCastWheelCollide::WheelState WheelState;
    const int numWheels = (hkUint8)vehicle->m_data->m_numWheels;
    if (self->m_wheelStates.getSize() == 0) {
        hkArray<WheelState> &states = self->m_wheelStates;
        states._reserve(hkContainerHeapAllocator::get(&states), numWheels);
        states.setSizeUnchecked(numWheels);
        for (hkUint8 i = 0; i < numWheels; ++i) {
            const hkpVehicleData::WheelComponentParams &params = vehicle->m_data->m_wheelParams[i];
            states[i].m_shape = fn_82DFFD58(self, params.m_width, params.m_radius);
        }
    }
    self->m_rejectChassisListener.m_chassis = vehicle->getChassis()->getCollidable();
    for (hkUint8 i = 0; i < numWheels; ++i) {
        fn_82E00628(self, vehicle, i);
        hkAabb aabb;
        fn_82E00530(self, vehicle, i, aabb);
        self->m_wheelStates[i].m_phantom = new hkpAabbPhantom(aabb, self->m_wheelCollisionFilterInfo);
        self->m_wheelStates[i].m_phantom->addPhantomOverlapListener(&self->m_rejectChassisListener);
    }
}
