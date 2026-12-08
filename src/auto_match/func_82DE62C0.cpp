// hkpInertiaTensorComputer::computeSphereSurfaceMassProperties (Physics/Utilities/Dynamics/Inertia/
// hkpInertiaTensorComputer.cpp): a hollow sphere is the solid sphere of the outer radius minus the one of the inner
// radius, each computed with its volume as mass (computeSphereVolumeMassProperties, fn_82DE5138), then scaled to the
// requested mass (scaleMassProperties, fn_82DE5718). Returns HK_FAILURE (1) for invalid input.
#include "havok/hkBase.h"
#include "havok/hkMatrix3.h"
#include "havok/hkpMassProperties.h"

extern "C" {
int fn_82DE5138(hkReal radius, hkReal mass, hkpMassProperties &result);   // computeSphereVolumeMassProperties
void fn_82DE5718(hkReal scale, hkpMassProperties *massProperties);      // scaleMassProperties
void fn_82CEC308(hkMatrix3 *self, const hkMatrix3 &m);                    // hkMatrix3::sub
}

extern "C" int fn_82DE62C0(hkReal radius, hkReal mass, hkReal surfaceThickness, hkpMassProperties &result)
{
    if (mass <= 0.0f || radius <= surfaceThickness || surfaceThickness <= 0.0f)
        return 1;
    hkReal innerRadius = radius - surfaceThickness;
    hkReal outerVolume = radius * radius * radius * 4.18879020f;
    hkReal innerVolume = innerRadius * innerRadius * innerRadius * 4.18879020f;
    hkpMassProperties outerResult;
    hkpMassProperties innerResult;
    fn_82DE5138(radius, outerVolume, outerResult);
    fn_82DE5138(innerRadius, innerVolume, innerResult);
    result.m_centerOfMass.setZero4();
    result.m_inertiaTensor = outerResult.m_inertiaTensor;
    fn_82CEC308(&result.m_inertiaTensor, innerResult.m_inertiaTensor);
    result.m_mass = outerResult.m_mass - innerResult.m_mass;
    result.m_volume = outerResult.m_volume - innerResult.m_volume;
    fn_82DE5718(mass / (outerVolume - innerVolume), &result);
    return 0;
}
