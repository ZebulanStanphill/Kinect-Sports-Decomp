// hkSweptTransformUtil::warpToTime (Physics/Dynamics/Motion/Util/hkSweptTransformUtil.cpp; keeps its fn_ name):
// moves the motion state to the given time (not before the start of its sweep), leaving a sweep that starts and
// ends there, and recomputes the transform from it.
#include "havok/hkMath.h"
#include "havok/hkMotionState.h"
#include "havok/hkSweptTransform.h"
#include "havok/hkTransform.h"

// The rotation at t of the sweep, built in quatOut (here the sweep's own end rotation, so every step of it is
// stored).
static __forceinline void _lerp2(const hkSweptTransform &sweptTrans, float t, hkQuaternion *quatOutPtr)
{
    hkQuaternion &quatOut = *quatOutPtr;
    hkVector4 rot0;
    rot0 = sweptTrans.m_rotation0.m_vec;
    hkVector4 rot1;
    rot1 = sweptTrans.m_rotation1.m_vec;
    quatOut.m_vec.setAdd4(rot0, rot1);
    {
        float len2 = quatOut.m_vec.lengthSquared4();
        float r = 0.75f - 0.125f * len2;
        r = r * (1.5f - len2 * r * r * 0.5f);
        quatOut.m_vec.mul4(r);
    }
    if (t < 0.5f) {
        quatOut.m_vec.setInterpolate4(rot0, quatOut.m_vec, t * 2.0f);
    } else {
        quatOut.m_vec.setInterpolate4(quatOut.m_vec, rot1, t * 2.0f - 1.0f);
    }
    quatOut.m_vec.normalize4();
}

extern "C" void fn_83081390(hkReal time, hkMotionState &motionState)
{
    hkSweptTransform &sweptTransform = motionState.getSweptTransform();
    time = hkMath::max2(time, sweptTransform.getBaseTime());
    hkReal t = (time - sweptTransform.getBaseTime()) * sweptTransform.getInvDeltaTime();

    _lerp2(sweptTransform, t, &sweptTransform.m_rotation1);
    sweptTransform.m_rotation0 = sweptTransform.m_rotation1;
    sweptTransform.m_centerOfMass1.setInterpolate4(sweptTransform.m_centerOfMass0, sweptTransform.m_centerOfMass1, t);
    sweptTransform.m_centerOfMass0 = sweptTransform.m_centerOfMass1;
    sweptTransform.m_centerOfMass0(3) = time;
    sweptTransform.m_centerOfMass1(3) = 0.0f;

    hkTransform &transform = motionState.getTransform();
    transform.setRotation(sweptTransform.m_rotation1);
    hkVector4 centerShift;
    centerShift._setRotatedDir(transform.getRotation(), sweptTransform.m_centerOfMassLocal);
    transform.getTranslation().setSub4(sweptTransform.m_centerOfMass1, centerShift);
}
