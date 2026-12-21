// hkpSimulation's collision step, a virtual reached through its vtable (likely Havok's
// hkpSimulation::collideInternal, Physics/Dynamics/World/Simulation/hkpSimulation.cpp; keeps its fn_ name).
// It gives the world and its collision input the step info, derives the solver's sub-step times, runs the
// broad phase over the entities of every active island and then the narrow phase over every active island's
// agent track, firing the island post-collide callbacks. The world's critical operations are locked around
// each phase; running out of memory ends the step early.
#include "havok/hkMonitorStream.h"
#include "havok/hkpWorld.h"
#include "havok/hkpSimulation.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkStepInfo.h"

struct hkpAgentNnTrack;

extern "C" {
unsigned __int64 __mftb(void);
extern int lbl_8323B520; // hkMemoryStateIsOutOfMemory's state

void fn_82D80C18(hkpWorld *world); // hkpWorld::internal_executePendingOperations
void fn_82D80C30(hkpWorld *world); // hkpWorld::internal_executePendingBodyOperations
// hkpSimulation::collideEntitiesBroadPhaseDiscrete
void fn_82DA4850(hkpEntity **entities, int numEntities, hkpWorld *world);
// hkAgentNnMachine_ProcessTrack
void fn_82D7DB70(hkpSimulationIsland *island, hkpAgentNnTrack *track, hkpProcessCollisionInput *input);
// hkpWorldCallbackUtil::fireIslandPostCollideCallback
void fn_82DAED38(hkpWorld *world, hkpSimulationIsland *island, const hkStepInfo *stepInfo);
}

static HK_FORCE_INLINE void timerBegin(const char *name)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

static HK_FORCE_INLINE void timerEnd()
{
    timerBegin("Et");
}

static HK_FORCE_INLINE void lockCriticalOperations(hkpWorld *world)
{
    world->m_criticalOperationsLockCount++;
}

static HK_FORCE_INLINE void unlockAndAttemptToExecutePendingOperations(hkpWorld *world)
{
    world->m_criticalOperationsLockCount--;
    if (world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount) {
            fn_82D80C18(world);
        }
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount) {
            fn_82D80C30(world);
        }
    }
}

static HK_FORCE_INLINE void collideIslandNarrowPhaseDiscrete(hkpSimulationIsland *island,
                                                             hkpProcessCollisionInput &input)
{
    timerBegin("TtNarrowPhase");
    // Index 1: the quality of the collisions at a physics step.
    input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(1);
    input.m_createPredictiveAgents = false;
    fn_82D7DB70(island, reinterpret_cast<hkpAgentNnTrack *>(&island->m_bytesUsedInLastSector), &input);
    timerEnd();
}

extern "C" void fn_82DA4CD0(hkpSimulation *self, const hkStepInfo &stepInfoIn)
{
    timerBegin("TtCollide");

    self->m_world->m_dynamicsStepInfo.m_stepInfo = stepInfoIn;
    self->m_world->m_collisionInput->m_stepInfo = stepInfoIn;
    {
        hkpSolverInfo &solverInfo = self->m_world->m_dynamicsStepInfo.m_solverInfo;
        solverInfo.m_deltaTime = solverInfo.m_invNumSteps * stepInfoIn.m_deltaTime;
        solverInfo.m_invDeltaTime = solverInfo.m_numSteps * stepInfoIn.m_invDeltaTime;
    }

    lockCriticalOperations(self->m_world);
    {
        const hkArray<hkpSimulationIsland *> &activeIslands = self->m_world->m_activeSimulationIslands;
        for (int i = 0; i < activeIslands.getSize(); i++) {
            hkpSimulationIsland *island = activeIslands[i];
            fn_82DA4850(island->m_entities.begin(), island->m_entities.getSize(), self->m_world);
            if (lbl_8323B520 == 1) {
                unlockAndAttemptToExecutePendingOperations(self->m_world);
                timerEnd();
                return;
            }
        }
    }
    unlockAndAttemptToExecutePendingOperations(self->m_world);

    lockCriticalOperations(self->m_world);
    {
        const hkArray<hkpSimulationIsland *> &activeIslands = self->m_world->m_activeSimulationIslands;
        for (int i = 0; i < activeIslands.getSize(); i++) {
            hkpSimulationIsland *island = activeIslands[i];
            collideIslandNarrowPhaseDiscrete(island, *self->m_world->m_collisionInput);
            if (lbl_8323B520 == 1) {
                break;
            }
            if (self->m_world->m_islandPostCollideListeners.getSize()) {
                timerBegin("TtIslandPostCollideCb");
                fn_82DAED38(self->m_world, island, &stepInfoIn);
                timerEnd();
            }
        }
    }
    unlockAndAttemptToExecutePendingOperations(self->m_world);
    timerEnd();
}
