// hkpSimulation::reintegrateAndRecollideEntities (Physics/Dynamics/World/Simulation/hkpSimulation.cpp;
// keeps its fn_ name): with the world's critical operations locked it sets the collision input's step info
// to the span from the current time to the current psi time, then by the mode bits reintegrates the
// entities (freezes their motion states and recalculates their AABBs), recollides them in the broad phase
// and in the narrow phase (or, when only reintegrating, collides them through the simulation's slot +0x20),
// and unlocks the world as hkpWorld::unlockAndAttemptToExecutePendingOperations does (82D80C18 / 82D80C30).
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkStepInfo.h"

enum ReintegrateRecollideMode_82DA5130 {
    RR_MODE_REINTEGRATE = 1,
    RR_MODE_RECOLLIDE_BROADPHASE = 2,
    RR_MODE_RECOLLIDE_NARROWPHASE = 4
};

// hkpSimulation with the slot this function calls (+0x20: the discrete collision of an entity batch).
class Simulation_82DA5130
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void collideEntitiesDiscrete(hkpEntity **entities, int numEntities, hkpWorld *world,
                                         int findContacts);
};

extern "C" {
hkReal fn_82D80A40(hkpWorld *world);              // hkpWorld::getCurrentTime
hkReal fn_82D80A50(hkpWorld *world);              // hkpWorld::getCurrentPsiTime
void fn_82D80C18(hkpWorld *world);                // hkpWorld::internalExecutePendingOperations
void fn_82D80C30(hkpWorld *world);                // hkpWorld::internalExecutePendingBodyOperations
void fn_83081170(hkReal time, hkMotionState *ms); // hkSweptTransformUtil::freezeMotionState
void fn_82DBC7D0(const hkStepInfo *stepInfo, hkpEntity **entities, int numEntities, int motionOffset);
void fn_82DBA1E0(const hkpProcessCollisionInput *input, hkpEntity **entities, int numEntities);
void fn_82DA4850(hkpEntity **entities, int numEntities, hkpWorld *world);
void fn_82DA3EF8();
void fn_82DA4100(Simulation_82DA5130 *simulation, hkpEntity **entities, int numEntities,
                 const hkpProcessCollisionInput *input, void (*collide)(), void *userData);
}

extern "C" void fn_82DA5130(Simulation_82DA5130 *self, hkpEntity **entities, int numEntities, hkpWorld *world,
                            int reintegrateRecollideMode)
{
    world->m_criticalOperationsLockCount++;

    hkReal psiTime = fn_82D80A50(world);
    hkReal currentTime = fn_82D80A40(world);
    hkStepInfo stepInfo;
    stepInfo.m_startTime = currentTime;
    stepInfo.m_endTime = psiTime;
    hkReal deltaTime = psiTime - currentTime;
    stepInfo.m_deltaTime = deltaTime;
    hkReal invDeltaTime = deltaTime == 0.0f ? 0.0f : 1.0f / deltaTime;
    stepInfo.m_invDeltaTime = invDeltaTime;
    world->m_collisionInput->m_stepInfo = stepInfo;

    int reintegrate = reintegrateRecollideMode & RR_MODE_REINTEGRATE;
    if (reintegrate) {
        for (int i = 0; i < numEntities; i++) {
            hkpEntity *entity = entities[i];
            if (entity->m_motion.m_type != 5) { // hkpMotion::MOTION_FIXED
                fn_83081170(fn_82D80A40(world), &entity->m_motion.m_motionState);
            }
        }
        fn_82DBC7D0(&stepInfo, entities, numEntities, 0xe0);
        fn_82DBA1E0(world->m_collisionInput, entities, numEntities);
    }
    if (reintegrateRecollideMode & RR_MODE_RECOLLIDE_BROADPHASE) {
        fn_82DA4850(entities, numEntities, world);
    }
    if (reintegrateRecollideMode & RR_MODE_RECOLLIDE_NARROWPHASE) {
        fn_82DA4100(self, entities, numEntities, world->m_collisionInput, fn_82DA3EF8, HK_NULL);
    } else if (reintegrate) {
        self->collideEntitiesDiscrete(entities, numEntities, world, 2);
    }

    if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount) {
            fn_82D80C18(world);
        }
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount) {
            fn_82D80C30(world);
        }
    }
}
