// hkSweptTransformUtil::keyframeMotionState (Physics/Dynamics/Motion/Util/hkSweptTransformUtil.cpp; keeps its
// fn_ name): starts a new sweep at the end of the last one, ending at the given position and rotation, sets the
// motion state's delta angle to the rotation between them and recomputes the transform.
#include "havok/hkMotionState.h"
#include "havok/hkQuaternion.h"
#include "havok/hkStepInfo.h"
#include "havok/hkSweptTransform.h"
#include "havok/hkTransform.h"
#include "xdk/vectorintrinsics.h"

#include <math.h>

extern "C" {
void fn_82DEC4A0(const hkQuaternion *self, hkVector4 &axisOut); // hkQuaternion::getAxis
}

// this = q1 * conjugate(q0)
static HK_FORCE_INLINE void setMulInverse(hkQuaternion &out, const hkQuaternion &q1, const hkQuaternion &q0)
{
    hkVector4 cross;
    cross.setCross(q0.m_vec, q1.m_vec);
    const hkQuadReal dot = __vmsum4fp(q1.m_vec.m_quad, q0.m_vec.m_quad);
    const hkQuadReal w0 = __vspltw(q0.m_vec.m_quad, 3);
    const hkQuadReal w1 = __vspltw(q1.m_vec.m_quad, 3);
    const hkQuadReal xyz = __vmaddfp(q1.m_vec.m_quad, w0, __vnmsubfp(q0.m_vec.m_quad, w1, cross.m_quad));
    out.m_vec.m_quad = __vrlimi(xyz, __vspltw(dot, 0), 1, 0);
}

// Havok's acos: 0 or pi outside [-1, 1].
static __forceinline float safeAcos(float r)
{
    float res;
    if (fabs(r) >= 1.0f) {
        res = 0.0f;
        if (r <= 0.0f)
            res = 3.14159265358979f;
    } else {
        return (float)acos(r);
    }
    return res;
}

static HK_FORCE_INLINE hkReal getAngle(const hkQuaternion &q)
{
    float w = (float)fabs(q.getReal());
    return safeAcos(w) * 2.0f;
}

static HK_FORCE_INLINE hkBool hasValidAxis(const hkQuaternion &q)
{
    return q.getImag().length3() > 1.1920929e-07f;
}

extern "C" void fn_830817C8(const hkStepInfo &stepInfo, const hkVector4 &position, const hkQuaternion &rotation,
                            hkMotionState &motionState)
{
    hkSweptTransform &sweptTransform = motionState.getSweptTransform();
    sweptTransform.m_centerOfMass0 = sweptTransform.m_centerOfMass1;
    sweptTransform.m_rotation0 = sweptTransform.m_rotation1;
    sweptTransform.m_centerOfMass1 = position;
    sweptTransform.m_rotation1 = rotation;

    hkQuaternion diff;
    setMulInverse(diff, sweptTransform.m_rotation1, sweptTransform.m_rotation0);
    hkReal angle = getAngle(diff);
    hkVector4 axis;
    if (hasValidAxis(diff)) {
        fn_82DEC4A0(&diff, axis);
    } else {
        axis.setZero4();
    }
    motionState.m_deltaAngle.setMul4(angle, axis);
    motionState.m_deltaAngle(3) = angle;

    sweptTransform.m_centerOfMass0(3) = stepInfo.m_startTime;
    sweptTransform.m_centerOfMass1(3) = stepInfo.m_invDeltaTime;

    hkTransform &transform = motionState.getTransform();
    transform.setRotation(sweptTransform.m_rotation1);
    hkVector4 centerShift;
    centerShift._setRotatedDir(transform.getRotation(), sweptTransform.m_centerOfMassLocal);
    transform.getTranslation().setSub4(sweptTransform.m_centerOfMass1, centerShift);
}
