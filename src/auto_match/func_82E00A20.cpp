// hkpVehicleLinearCastWheelCollide::getPhantoms (slot +0x14 of its vtable; keeps its fn_ name like the
// class's other overrides that hkpVehicleWheelCollide.h does not declare): appends every wheel's phantom.
#include "havok/hkBase.h"
#include "havok/hkpAabbPhantom.h"
#include "havok/hkpVehicleWheelCollide.h"

extern "C" void fn_82E00A20(hkpVehicleLinearCastWheelCollide *self, hkArray<hkpPhantom *> &phantomsOut)
{
    const int numWheels = self->m_wheelStates.getSize();
    for (int i = 0; i < numWheels; ++i) {
        phantomsOut.pushBack(self->m_wheelStates[i].m_phantom);
    }
}
