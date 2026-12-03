// Puts two moving bodies at a fraction t of the step and expresses the plane, point and directions
// that the time-of-impact search (fn_82DDA618) tests in the frames it needs: the plane and point in A's frame
// relative to B, the directions rotated into A's frame, and both centres of mass.
#include "havok/hkMatrix3.h"
#include "havok/hkMotionState.h"
#include "havok/hkStepInfo.h"
#include "havok/hkSweptTransform.h"
#include "havok/hkTransform.h"
#include "havok/hkVector4.h"

// hkSweptTransformUtil::approxTransformAt with a delta time add-on (a C++ unit under its fn_ name).
extern "C" void fn_83080DA8(const hkSweptTransform &sweptTrans, float t, float deltaTimeAddOn,
                            hkTransform &transformOut);

struct Context_82DDA4B8 {
    const hkMotionState *m_motionA; // +0x0
    const hkMotionState *m_motionB; // +0x4
    int pad8[3];
    hkReal m_planeDistance; // +0x14
    int pad18[2];
    hkVector4 m_planeNormal;      // +0x20
    hkVector4 m_point;            // +0x30
    const hkStepInfo *m_stepInfo; // +0x40
    int pad44[3];
    hkVector4 m_direction;     // +0x50
    hkVector4 m_directions[2]; // +0x60
};

struct Transformed_82DDA4B8 {
    hkTransform m_transformA;  // +0x0
    hkTransform m_transformB;  // +0x40
    hkTransform m_bInA;        // +0x80
    hkVector4 m_plane;         // +0xC0 (w: -distance)
    hkVector4 m_position;      // +0xD0
    hkVector4 m_direction;     // +0xE0
    hkVector4 m_directions[2]; // +0xF0
    hkVector4 m_centerOfMassA; // +0x110
    hkVector4 m_centerOfMassB; // +0x120
};

extern "C" void fn_82DDA4B8(const Context_82DDA4B8 *ctx, float time, Transformed_82DDA4B8 *out)
{
    const hkStepInfo *stepInfo = ctx->m_stepInfo;
    float deltaTime = stepInfo->m_deltaTime * time;
    fn_83080DA8(ctx->m_motionA->m_sweptTransform, stepInfo->m_startTime, deltaTime, out->m_transformA);
    fn_83080DA8(ctx->m_motionB->m_sweptTransform, stepInfo->m_startTime, deltaTime, out->m_transformB);
    out->m_bInA.setMulInverseMul(out->m_transformA, out->m_transformB);
    out->m_plane.setRotatedDir(out->m_bInA.getRotation(), ctx->m_planeNormal);
    out->m_position.setTransformedPos(out->m_bInA, ctx->m_point);
    out->m_plane(3) = -ctx->m_planeDistance;
    out->m_centerOfMassA = ctx->m_motionA->m_sweptTransform.m_centerOfMassLocal;
    hkRotation rotationA = out->m_transformA.getRotation();
    int i = 1;
    do {
        out->m_directions[i]._setRotatedInverseDir(rotationA, ctx->m_directions[i]);
    } while (--i >= 0);
    out->m_centerOfMassB.setTransformedPos(out->m_bInA, ctx->m_motionB->m_sweptTransform.m_centerOfMassLocal);
    out->m_direction._setRotatedInverseDir(out->m_transformA.getRotation(), ctx->m_direction);
}
