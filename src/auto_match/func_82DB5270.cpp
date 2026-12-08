// Handles a time of impact event between two entities: the contact's friction, restitution and maximum
// impulse (from the event's packed hkUFloat8 values) go with the event's separating velocity to the TOI
// solver (fn_82DC94C8). When the impulse limit was breached the world's impulse-limit callbacks are fired;
// otherwise the entities to be re-collided are chosen from the two velocities the solver returns (fixed and
// keyframed entities are never added).
#include "havok/hkpEntity.h"
#include "havok/hkpMotion.h"

class hkpWorld;

// hkUFloat8's decoding table, and the restitution's scale (1.0f / 128).
extern "C" const float lbl_82131F88[256];
extern "C" const float lbl_8208E080;

// The event (hkpToiEvent's layout as used here).
struct ToiEvent_82DB5270 {
    hkReal m_time;               // +0x0
    hkReal m_seperatingVelocity; // +0x4
    hkUint8 m_pad8[4];
    hkpEntity *m_entityA;        // +0xC
    hkpEntity *m_entityB;        // +0x10
    hkUint8 *m_contactMgr;       // +0x14
    hkUint8 m_contactPoint[0xC]; // +0x18 (start)
    hkUint8 m_friction;          // +0x24: hkUFloat8
    hkUint8 m_restitution;       // +0x25: in 1/128
    hkUint8 m_maxImpulse;        // +0x26: hkUFloat8, 0 = no limit
    hkUint8 m_pad27[0x29];
    hkUint8 m_properties[0x10]; // +0x50
};

// The solver's input; the solver sets m_impulseLimitBreached.
struct ToiSolverInput_82DB5270 {
    hkReal m_friction;             // +0x0
    hkReal m_restitution;          // +0x4
    hkReal m_maxImpulse;           // +0x8
    hkReal m_seperatingVelocity;   // +0xC
    hkReal m_tolerance;            // +0x10
    hkReal m_rotateNormal;         // +0x14
    hkBool m_impulseLimitBreached; // +0x18
};

// The solver's output: the two bodies' velocities along the normal after the impulse.
struct ToiSolverOutput_82DB5270 {
    hkReal m_impulse;   // +0x0
    hkReal m_velocityA; // +0x4
    hkReal m_velocityB; // +0x8
};

// hkpContactImpulseLimitBreachedListenerInfo, 0x10 bytes.
struct ImpulseLimitBreached_82DB5270 {
    hkUint16 m_type;        // +0x0
    hkUint16 m_isToi;       // +0x2
    void *m_contactMgrData; // +0x4
    void *m_contactPoint;   // +0x8
    void *m_properties;     // +0xC
};

extern "C" {
void fn_82DC94C8(void *properties, hkReal time, ToiSolverInput_82DB5270 *input, hkpMotion *motionA,
                 hkpMotion *motionB, hkUint8 *contactMgr, ToiSolverOutput_82DB5270 *output);
void fn_82DAEE18(hkpWorld *world, ImpulseLimitBreached_82DB5270 *infos, int numInfos);
}

static HK_FORCE_INLINE hkBool isFixedOrKeyframed(const hkpEntity *entity)
{
    return entity->m_motion.m_type == hkpMotion::MOTION_FIXED ||
           entity->m_motion.m_type == hkpMotion::MOTION_KEYFRAMED;
}

// hkArray::pushBackUnchecked, by value.
static HK_FORCE_INLINE void pushBack(hkArray<hkpEntity *> &array, hkpEntity *entity)
{
    array[array.getSize()] = entity;
    array.setSizeUnchecked(array.getSize() + 1);
}

extern "C" void fn_82DB5270(hkpWorld *world, ToiEvent_82DB5270 &event, hkReal rotateNormal,
                            hkArray<hkpEntity *> &toBeCollided)
{
    ToiSolverInput_82DB5270 input;
    input.m_rotateNormal = rotateNormal;
    input.m_friction = lbl_82131F88[event.m_friction];
    input.m_restitution = event.m_restitution * lbl_8208E080;
    input.m_seperatingVelocity = event.m_seperatingVelocity;
    input.m_tolerance = 0.1f;
    input.m_maxImpulse = event.m_maxImpulse == 0 ? 3.40282e+38f : lbl_82131F88[event.m_maxImpulse];

    ToiSolverOutput_82DB5270 output;
    hkpEntity *entityA = event.m_entityA;
    hkpEntity *entityB = event.m_entityB;
    fn_82DC94C8(event.m_properties, event.m_time, &input, &entityA->m_motion, &entityB->m_motion,
                event.m_contactMgr, &output);
    if (input.m_impulseLimitBreached) {
        ImpulseLimitBreached_82DB5270 info;
        info.m_type = 2;
        info.m_isToi = 1;
        info.m_contactMgrData = event.m_contactMgr + 0x44;
        info.m_contactPoint = event.m_contactPoint;
        info.m_properties = event.m_properties;
        fn_82DAEE18(world, &info, 1);
        return;
    }

    hkReal velocityA = output.m_velocityA;
    hkReal velocityB = output.m_velocityB;
    if (velocityA < 0.0f && velocityB < 0.0f) {
        if (!isFixedOrKeyframed(entityA)) {
            pushBack(toBeCollided, entityA);
        }
        if (!isFixedOrKeyframed(entityB)) {
            pushBack(toBeCollided, entityB);
        }
    } else if (velocityA < 0.0f && velocityB >= 0.0f) {
        if (isFixedOrKeyframed(entityA)) {
            pushBack(toBeCollided, entityB);
        } else {
            pushBack(toBeCollided, entityA);
        }
    } else if (velocityA >= 0.0f && velocityB < 0.0f) {
        if (isFixedOrKeyframed(entityB)) {
            pushBack(toBeCollided, entityA);
        } else {
            pushBack(toBeCollided, entityB);
        }
    } else if (!isFixedOrKeyframed(entityA)) {
        if (!isFixedOrKeyframed(entityB) && velocityA > velocityB) {
            pushBack(toBeCollided, entityB);
        } else {
            pushBack(toBeCollided, entityA);
        }
    } else {
        pushBack(toBeCollided, entityB);
    }
}
