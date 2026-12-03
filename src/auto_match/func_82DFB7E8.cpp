// hkpVehicleDefaultEngine::hkpVehicleDefaultEngine()
// (Physics/Vehicle/Engine/Default/hkpVehicleDefaultEngine.cpp): hkReferencedObject() sets m_referenceCount =
// 1, then the vtable and the engine defaults. The float literals' pooled constants carry lbl_ names in the
// game.
#include "havok/hkBase.h"
#include "havok/hkpVehicleDefaultEngine.h"

hkpVehicleDefaultEngine::hkpVehicleDefaultEngine()
{
    m_minRPM = 1000.0f;
    m_optRPM = 4000.0f;
    m_maxRPM = 6000.0f;
    m_maxTorque = 800.0f;
    m_torqueFactorAtMinRPM = 1.0f;
    m_torqueFactorAtMaxRPM = 1.0f;
    m_resistanceFactorAtMinRPM = 0.0f;
    m_resistanceFactorAtOptRPM = 0.0f;
    m_resistanceFactorAtMaxRPM = 0.0f;
    m_clutchSlipRPM = 2000.0f;
}
