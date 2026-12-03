// Fills the context of a time-of-impact search between two convex bodies (the one fn_82DDA4B8 reads): the two
// motion states, the radius sum, the step info, body A's collision spheres in a stack buffer, and an angular
// tolerance term from both objects' radii and the w of the two directions.
#include "havok/hkMemoryRouter.h"
#include "havok/hkSphere.h"
#include "havok/hkStepInfo.h"
#include "havok/hkVector4.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpShape.h"

struct Input_82DDAB60 {
    const hkpCdBody *m_bodyA; // +0x0
    const hkpCdBody *m_bodyB; // +0x4
    int pad8;
    const hkpProcessCollisionInput *m_input; // +0xC
    int pad10[24];
    hkVector4 m_direction; // +0x70
};

struct Context_82DDAB60 {
    const hkMotionState *m_motionA; // +0x0
    const hkMotionState *m_motionB; // +0x4
    hkSphere *m_spheres;            // +0x8
    int m_numSpheresAllocated;      // +0xC
    int m_numSpheres;               // +0x10
    hkReal m_radiusSum;             // +0x14
    hkReal m_tolerance;             // +0x18
    hkReal m_invTolerance;          // +0x1C
    int pad20[8];
    const hkStepInfo *m_stepInfo; // +0x40
    int pad44[3];
    hkVector4 m_direction;     // +0x50
    hkVector4 m_directions[2]; // +0x60 (w: lever lengths)
};

extern "C" void fn_82DDAB60(const Input_82DDAB60 *in, Context_82DDAB60 *ctx)
{
    const hkMotionState *motionA = in->m_bodyA->getMotionState();
    const hkMotionState *motionB = in->m_bodyB->getMotionState();
    const hkpConvexShape *shapeA = static_cast<const hkpConvexShape *>(in->m_bodyA->getShape());
    const hkpConvexShape *shapeB = static_cast<const hkpConvexShape *>(in->m_bodyB->getShape());
    ctx->m_motionA = motionA;
    ctx->m_motionB = motionB;
    ctx->m_radiusSum = shapeA->m_radius + shapeB->m_radius;
    ctx->m_direction = in->m_direction;
    ctx->m_stepInfo = &in->m_input->m_stepInfo;
    int numSpheres = shapeA->getNumCollisionSpheres();
    ctx->m_numSpheres = numSpheres;
    ctx->m_numSpheresAllocated = numSpheres;
    char **stack = (char **)hkMemoryRouter::getInstance().m_stack;
    hkSphere *spheres = (hkSphere *)*stack;
    *stack = (char *)spheres + ((numSpheres * int(sizeof(hkSphere)) + 127) & ~127);
    ctx->m_spheres = spheres;
    shapeA->getCollisionSpheres(spheres);
    hkReal wB = ctx->m_directions[1](3);
    hkReal wA = ctx->m_directions[0](3);
    hkReal tolerance = motionA->m_objectRadius * wA * wA + motionB->m_objectRadius * wB * wB;
    ctx->m_tolerance = tolerance;
    ctx->m_invTolerance = 1.0f / (tolerance + 1.192092896e-07f);
}
