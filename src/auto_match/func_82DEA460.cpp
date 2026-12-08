// hkpInertiaTensorComputer: volume mass properties of a geometry, scaled to a given total mass. The volume
// integration runs once with no shell thickness and, if that yields no volume, again with a 0.01 shell.

#include "havok/hkMatrix3.h"
#include "havok/hkSimdReal.h"
#include "havok/hkTransform.h"
#include "havok/hkVector4.h"
#include "havok/hkpMassProperties.h"

extern "C" void fn_82DE9C68(const void *geometry, const hkTransform &transform, hkReal shellThickness,
                            hkpMassProperties &result);

extern "C" void fn_82DEA460(const void *geometry, hkReal mass, hkpMassProperties &result)
{
    hkpMassProperties massProperties;
    hkTransform transform;
    massProperties.m_centerOfMass.setZero4();
    transform.m_translation.setZero4();
    transform.setIdentity();

    fn_82DE9C68(geometry, transform, 0.0f, massProperties);
    if (massProperties.m_volume == 0.0f) {
        fn_82DE9C68(geometry, transform, 0.01f, massProperties);
        if (massProperties.m_volume == 0.0f) {
            return;
        }
    }

    const hkReal densityFactor = mass / massProperties.m_volume;
    massProperties.m_mass = densityFactor * massProperties.m_mass;
    massProperties.m_inertiaTensor.mul(hkSimdReal(densityFactor));

    result = massProperties;
}
