// hkpWorld::getCinfo (Physics/Dynamics/World/hkpWorld.cpp): populates an hkpWorldCinfo from the
// world's live settings, dispatcher parameters, solver info, and simulation/border state.
#include "havok/hkpBroadPhaseBorder.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpSimulation.h"
#include "havok/hkpWorld.h"
#include "havok/hkpWorldCinfo.h"

struct hkpCollisionAgentConfig {
    hkReal m_iterativeLinearCastEarlyOutDistance; // +0x00
    hkInt32 m_iterativeLinearCastMaxIterations;   // +0x04
};

struct hkpCollisionDispatcherExt_82D819D8 : public hkpCollisionDispatcher {
    hkReal m_expectedMaxLinearVelocity; // +0x1E40
    hkReal m_expectedMinPsiDeltaTime;   // +0x1E44
};

extern "C" void fn_82D819D8(const hkpWorld *self, hkpWorldCinfo &info)
{
    info.m_gravity = self->m_gravity;
    info.m_broadPhaseQuerySize = self->m_broadPhaseQuerySize;
    info.m_broadPhaseWorldAabb.m_min = self->m_broadPhaseExtents[0];
    info.m_broadPhaseWorldAabb.m_max = self->m_broadPhaseExtents[1];
    info.m_collisionTolerance = self->m_collisionInput->m_tolerance;
    info.m_collisionFilter = self->m_collisionFilter;
    info.m_convexListFilter = self->m_convexListFilter;
    info.m_broadPhaseBorderBehaviour =
        self->m_broadPhaseBorder
            ? static_cast<hkpWorldCinfo::BroadPhaseBorderBehaviour>(self->m_broadPhaseBorder->m_type)
            : hkpWorldCinfo::BROADPHASE_BORDER_DO_NOTHING;
    info.m_mtPostponeAndSortBroadPhaseBorderCallbacks =
        self->m_broadPhaseBorder ? self->m_broadPhaseBorder->m_postponeAndSortCallbacks : hkBool(false);
    info.m_useKdTree = (self->m_kdTreeManager != HK_NULL);
    info.m_autoUpdateKdTree = self->m_autoUpdateTree;

    info.m_expectedMaxLinearVelocity =
        static_cast<const hkpCollisionDispatcherExt_82D819D8 *>(self->m_collisionDispatcher)
            ->m_expectedMaxLinearVelocity;
    info.m_expectedMinPsiDeltaTime =
        static_cast<const hkpCollisionDispatcherExt_82D819D8 *>(self->m_collisionDispatcher)
            ->m_expectedMinPsiDeltaTime;

    info.m_snapCollisionToConvexEdgeThreshold = self->m_snapCollisionToConvexEdgeThreshold;
    info.m_snapCollisionToConvexEdgeThreshold = self->m_snapCollisionToConcaveEdgeThreshold;
    info.m_enableToiWeldRejection = self->m_enableToiWeldRejection;
    info.m_memoryWatchDog = self->m_memoryWatchDog;
    info.m_broadPhaseNumMarkers = self->m_broadPhaseNumMarkers;
    info.m_sizeOfToiEventQueue = self->m_sizeOfToiEventQueue;
    info.m_contactPointGeneration =
        static_cast<hkpWorldCinfo::ContactPointGeneration>(self->m_contactPointGeneration);
    info.m_allowToSkipConfirmedCallbacks = self->m_collisionInput->m_allowToSkipConfirmedCallbacks;
    info.m_contactRestingVelocity = self->m_dynamicsStepInfo.m_solverInfo.m_contactRestingVelocity;
    info.m_solverTau = self->m_dynamicsStepInfo.m_solverInfo.m_tau;
    info.m_solverDamp = self->m_dynamicsStepInfo.m_solverInfo.m_damping;
    info.m_solverIterations = self->m_dynamicsStepInfo.m_solverInfo.m_numSteps;
    info.m_solverMicrosteps = self->m_dynamicsStepInfo.m_solverInfo.m_numMicroSteps;
    info.m_forceCoherentConstraintOrderingInSolver =
        self->m_dynamicsStepInfo.m_solverInfo.m_forceCoherentConstraintOrderingInSolver;
    info.m_deactivationNumInactiveFramesSelectFlag0 =
        self->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[0];
    info.m_deactivationNumInactiveFramesSelectFlag1 =
        self->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag[1];
    info.m_deactivationIntegrateCounter =
        self->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter;
    info.m_iterativeLinearCastEarlyOutDistance =
        self->m_collisionInput->m_config->m_iterativeLinearCastEarlyOutDistance;
    info.m_iterativeLinearCastMaxIterations =
        self->m_collisionInput->m_config->m_iterativeLinearCastMaxIterations;
    info.m_enableDeprecatedWelding = self->m_collisionInput->m_enableDeprecatedWelding;
    info.m_shouldActivateOnRigidBodyTransformChange = self->m_shouldActivateOnRigidBodyTransformChange;
    info.m_toiCollisionResponseRotateNormal = self->m_toiCollisionResponseRotateNormal;
    info.m_maxSectorsPerCollideTask = self->m_maxSectorsPerCollideTask;
    info.m_processToisMultithreaded = self->m_processToisMultithreaded;
    info.m_maxEntriesPerToiCollideTask = self->m_maxEntriesPerToiCollideTask;
    info.m_maxNumToiCollisionPairsSinglethreaded = self->m_maxNumToiCollisionPairsSinglethreaded;
    info.m_deactivationReferenceDistance = self->m_deactivationReferenceDistance;
    info.m_numToisTillAllowedPenetrationSimplifiedToi = self->m_numToisTillAllowedPenetrationSimplifiedToi;
    info.m_numToisTillAllowedPenetrationToi = self->m_numToisTillAllowedPenetrationToi;
    info.m_numToisTillAllowedPenetrationToiHigher = self->m_numToisTillAllowedPenetrationToiHigher;
    info.m_numToisTillAllowedPenetrationToiForced = self->m_numToisTillAllowedPenetrationToiForced;
    info.m_enableDeactivation = self->m_wantDeactivation;
    info.m_simulationType = static_cast<hkpWorldCinfo::SimulationType>(self->m_simulationType);
    info.m_frameMarkerPsiSnap = self->m_simulation->m_frameMarkerPsiSnap;
    info.m_enableSimulationIslands = self->m_wantSimulationIslands;
    info.m_processActionsInSingleThread = self->m_processActionsInSingleThread;
    info.m_minDesiredIslandSize = self->m_minDesiredIslandSize;
    info.m_fireCollisionCallbacks = (self->m_collisionCallbackUtil != HK_NULL);
}
