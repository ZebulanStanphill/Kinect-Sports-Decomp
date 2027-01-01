#include "havok/hkpRigidBody.h"
#include "havok/hkpWorld.h"
#include "havok/hkpSimulationIsland.h"

typedef hkpLinkedCollidable::CollisionEntry Contact_82D929B0;

struct __declspec(align(16)) Track_82D929B0 {
    int bytesUsed;
    hkInplaceArray<hkpAgentNnSector *, 1> sectors;

    HK_FORCE_INLINE Track_82D929B0()
    {
        bytesUsed = 512;
    }

    HK_FORCE_INLINE ~Track_82D929B0()
    {
    }
};

struct Simulation_82D929B0 {
    void *unused[8];
    void (*reset)(hkpSimulation *, hkpRigidBody **, int, hkpWorld *, int);
};

extern "C" {
void fn_83089DD8(hkpLinkedCollidable *);
void fn_82D8A4F0(hkpRigidBody *);
void fn_82D901D0(hkpEntity *, hkArray<hkReferencedObject *> &);
void fn_82D8F6B0(hkpWorld *, hkpEntity *, hkArray<hkpAction *> *);
void fn_82D914D8(hkpWorld *, hkpEntity *, hkArray<hkpAction *> *);
void fn_82D8EC40(void *, hkpEntity *, Track_82D929B0 *, int);
void fn_82D8F620(hkpWorld *, hkpEntity *);
void fn_82D8F080(hkpRigidBody *, int, hkBool, hkBool, hkpWorld *);
void fn_82D8F4C8(hkpWorld *, hkpEntity *, int);
void fn_82D916B8(hkpWorld *, hkpEntity *, hkArray<hkpAction *> *);
void fn_82DBC148(hkpWorld *, hkReferencedObject *);
void fn_82D80C18(hkpWorld *);
void fn_82D80C30(hkpWorld *);
void fn_83089E78(hkpLinkedCollidable *, hkArray<Contact_82D929B0> &);
void fn_82D909F0(hkpWorld *, hkpEntity *, hkpEntity *);
void fn_82D7D9D8(void *, Track_82D929B0 *);
void fn_83081390(float, hkMotionState *);
void fn_82DA4850(hkpRigidBody **, int, hkpWorld *);
void fn_82DAEEF8(hkpWorld *, hkpEntity *);
void fn_82D85148(hkpWorld *, hkpEntity *, int, int);
}

static HK_FORCE_INLINE void flush(hkpWorld *world)
{
    if (world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount)
            fn_82D80C18(world);
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount)
            fn_82D80C30(world);
    }
}

extern "C" void fn_82D929B0(hkpRigidBody *body, int state, int activation, int filterMode)
{
    int old = body->m_motion.m_type;
    if (old == state)
        return;
    if (old == hkpMotion::MOTION_FIXED) {
        fn_83089DD8(&body->m_collidable);
        fn_82D8A4F0(body);
    }
    bool newInertia = state != hkpMotion::MOTION_FIXED && state != hkpMotion::MOTION_KEYFRAMED;
    bool oldInertia = old != hkpMotion::MOTION_FIXED && old != hkpMotion::MOTION_KEYFRAMED;
    if (newInertia && !oldInertia && !body->m_motion.m_savedMotion)
        return;
    body->addReference();
    hkpWorld *world = body->m_world;
    if (world && (old == hkpMotion::MOTION_FIXED) != (state == hkpMotion::MOTION_FIXED)) {
        hkInplaceArray<hkReferencedObject *, 16> constraints;
        hkInplaceArray<hkpAction *, 16> actions;
        Track_82D929B0 track;
        world->m_blockExecutingPendingOperations = true;
        world->m_criticalOperationsAllowed = false;
        fn_82D901D0(body, constraints);
        if (state != hkpMotion::MOTION_FIXED)
            fn_82D8F6B0(world, body, &actions);
        else
            fn_82D914D8(world, body, &actions);
        fn_82D8EC40(&body->m_simulationIsland->m_bytesUsedInLastSector, body, &track, state);
        if (old != hkpMotion::MOTION_FIXED && body->m_simulationIsland->m_entities.getSize() > 2)
            body->m_simulationIsland->m_splitCheckRequested = 1;
        fn_82D8F620(world, body);
        fn_82D8F080(body, state, newInertia, oldInertia, world);
        fn_82D8F4C8(world, body, activation);
        fn_82D916B8(world, body, &actions);
        world->m_criticalOperationsAllowed = true;
        hkArray<Contact_82D929B0> contacts;
        for (int i = 0; i < constraints.getSize(); ++i) {
            hkReferencedObject *constraint = constraints[i];
            ++world->m_criticalOperationsLockCount;
            fn_82DBC148(world, constraint);
            --world->m_criticalOperationsLockCount;
            flush(world);
            constraint->removeReference();
        }
        if (state != hkpMotion::MOTION_FIXED) {
            fn_83089E78(&body->m_collidable, contacts);
            for (int i = 0; i < contacts.getSize(); ++i) {
                hkpEntity *other = static_cast<hkpEntity *>(contacts[i].m_partner->getOwner());
                if (body->m_motion.m_type != hkpMotion::MOTION_FIXED &&
                    other->m_motion.m_type != hkpMotion::MOTION_FIXED &&
                    (int)body->m_simulationIsland != (int)other->m_simulationIsland)
                    fn_82D909F0(body->m_world, body, other);
            }
        }
        fn_82D7D9D8(&body->m_simulationIsland->m_bytesUsedInLastSector, &track);
        if (state == hkpMotion::MOTION_FIXED) {
            fn_83081390(world->m_dynamicsStepInfo.m_stepInfo.m_startTime, &body->m_motion.m_motionState);
            ++world->m_criticalOperationsLockCount;
            (*reinterpret_cast<Simulation_82D929B0 **>(world->m_simulation))
                ->reset(world->m_simulation, &body, 1, world, 7);
            fn_82DA4850(&body, 1, world);
            fn_82DAEEF8(body->m_world, body);
            --world->m_criticalOperationsLockCount;
        }
        fn_82D85148(world, body, filterMode, 1);
        world->m_blockExecutingPendingOperations.m_bool = 0;
        flush(world);
    } else {
        fn_82D8F080(body, state, newInertia, oldInertia, world);
        if (world)
            fn_82D85148(world, body, filterMode, 1);
    }
    body->removeReference();
}
