// hkpVehicleInstance::updateDriverInput (Physics/Vehicle/hkpVehicleInstance.cpp): the driver input component
// filters the device status into filteredInfoOutput, seeded with and saved back to the reverse flag. The
// shared header does not declare the method, so it keeps its fn_ name with the instance as first parameter.
#include "havok/hkBase.h"
#include "havok/hkpVehicleDriverInput.h"
#include "havok/hkpVehicleInstance.h"

extern "C" void fn_82DFBFE0(hkpVehicleInstance *self, hkReal deltaTime,
                            hkpVehicleDriverInput::FilteredDriverInputOutput &filteredInfoOutput)
{
    filteredInfoOutput.m_tryingToReverse = self->m_tryingToReverse;
    self->m_driverInput->calcDriverInput(deltaTime, self, self->m_deviceStatus, filteredInfoOutput);
    self->m_tryingToReverse = filteredInfoOutput.m_tryingToReverse;
}
