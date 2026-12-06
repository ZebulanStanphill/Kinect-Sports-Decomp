// hkpContinuousSimulation::reintegrateAndRecollideEntities
// (Physics/Dynamics/World/Simulation/Continuous/hkpContinuousSimulation.cpp; keeps its fn_ name): like
// hkpSimulation's (82DA5130), but the collision input's step info is the span from the simulation's current
// time to its current psi time and is restored afterwards, the TOI events of the entities are removed first
// and the broad phase is recollided through fn_82DB6508.
#include "havok/hkStepInfo.h"
#include "havok/hkpEntity.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpWorld.h"

enum ReintegrateRecollideMode_82DB95B0 {
    RR_MODE_REINTEGRATE = 1,
    RR_MODE_RECOLLIDE_BROADPHASE = 2,
    RR_MODE_RECOLLIDE_NARROWPHASE = 4
};

// hkpContinuousSimulation with the slot this function calls (+0x20: the discrete collision of an entity
// batch) and the members it reads.
class Simulation_82DB95B0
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

    hkUint32 m_unknown4[4];  // +0x4
    hkReal m_currentTime;    // +0x14
    hkReal m_currentPsiTime; // +0x18
};

extern "C" {
void fn_82D80C18(hkpWorld *world);                // hkpWorld::internalExecutePendingOperations
void fn_82D80C30(hkpWorld *world);                // hkpWorld::internalExecutePendingBodyOperations
void fn_83081170(hkReal time, hkMotionState *ms); // hkSweptTransformUtil::freezeMotionState
void fn_82DBC7D0(const hkStepInfo *stepInfo, hkpEntity **entities, int numEntities, int motionOffset);
void fn_82DBA1E0(const hkpProcessCollisionInput *input, hkpEntity **entities, int numEntities);
void fn_82DB6508(Simulation_82DB95B0 *simulation, hkpEntity **entities, int numEntities, hkpWorld *world,
                 int flags);
void fn_82DB6C98();
void fn_82DA4100(Simulation_82DB95B0 *simulation, hkpEntity **entities, int numEntities,
                 const hkpProcessCollisionInput *input, void (*collide)(), void *userData);
}

extern "C" void fn_82DB95B0(Simulation_82DB95B0 *self, hkpEntity **entities, int numEntities, hkpWorld *world,
                            int reintegrateRecollideMode)
{
    world->m_criticalOperationsLockCount++;

    hkStepInfo originalStepInfo = world->m_collisionInput->m_stepInfo;
    hkStepInfo stepInfo;
    hkReal endTime = self->m_currentPsiTime;
    hkReal startTime = self->m_currentTime;
    stepInfo.m_startTime = startTime;
    stepInfo.m_endTime = endTime;
    hkReal deltaTime = endTime - startTime;
    stepInfo.m_deltaTime = deltaTime;
    hkReal invDeltaTime = deltaTime == 0.0f ? 0.0f : 1.0f / deltaTime;
    stepInfo.m_invDeltaTime = invDeltaTime;
    world->m_collisionInput->m_stepInfo = stepInfo;

    int reintegrate = reintegrateRecollideMode & RR_MODE_REINTEGRATE;
    if (reintegrate) {
        for (int i = 0; i < numEntities; i++) {
            hkpEntity *entity = entities[i];
            if (entity->m_motion.m_type != 5) { // hkpMotion::MOTION_FIXED
                fn_83081170(self->m_currentTime, &entity->m_motion.m_motionState);
            }
        }
        fn_82DBC7D0(&stepInfo, entities, numEntities, 0xe0);
        fn_82DBA1E0(world->m_collisionInput, entities, numEntities);
    }
    self->collideEntitiesDiscrete(entities, numEntities, world, 1);
    if (reintegrateRecollideMode & RR_MODE_RECOLLIDE_BROADPHASE) {
        fn_82DB6508(self, entities, numEntities, world, 0);
    }
    if (reintegrateRecollideMode & RR_MODE_RECOLLIDE_NARROWPHASE) {
        fn_82DA4100(self, entities, numEntities, world->m_collisionInput, fn_82DB6C98, HK_NULL);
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
    world->m_collisionInput->m_stepInfo = originalStepInfo;
}
