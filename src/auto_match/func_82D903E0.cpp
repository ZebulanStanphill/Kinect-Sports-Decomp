// hkpWorldOperationUtil::internalActivateIsland (Physics/Dynamics/World/Util/hkpWorldOperationUtil.cpp): moves
// the island from the inactive to the active islands, resets the deactivation state of its entities, warps
// its agents to the current time and fires the activation callbacks; then merges it into a neighbouring
// island when allowed, or keeps the island with the most entities at the front of the active list.
#include "havok/hkMotionState.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpWorld.h"

extern "C" {
// hkSweptTransformUtil::setTimeInformation
void fn_83080B30(hkReal startTime, hkReal invDeltaTime, hkMotionState *motionState);
// Warps the island's agents from the time it was deactivated to the world's time.
void fn_82DB0380(hkpSimulationIsland *island, hkReal oldTime, hkReal newTime, const hkpProcessCollisionInput *input);
void fn_82DAE550(hkpWorld *world, hkpSimulationIsland *island);   // hkpWorldCallbackUtil::fireIslandActivated
// The island of islands to merge island into, if any.
hkpSimulationIsland *fn_82D8E9D0(hkpWorld *world, hkArray<hkpSimulationIsland *> *islands, int size,
                                 hkpSimulationIsland *island);
// hkpWorldOperationUtil::internalMergeTwoIslands
void fn_82D8FC48(hkpWorld *world, hkpSimulationIsland *islandA, hkpSimulationIsland *islandB);
}

// The world's deactivation select flags, inverted where the motion's counter is ahead of the world's, in
// the top two bits of the motion's inactive-frame counters (whose low bits were just cleared).
static HK_FORCE_INLINE void setSelectFlags(hkpMotion *motion, int worldFlag0, int worldFlag1, int worldCounter)
{
    hkUint32 f0 = (hkUint32(worldCounter & 3) < hkUint32(motion->m_deactivationIntegrateCounter & 3))
                      ? (~worldFlag0 << 14)
                      : (worldFlag0 << 14);
    hkUint32 f1 = (worldCounter < motion->m_deactivationIntegrateCounter) ? (~worldFlag1 << 14) : (worldFlag1 << 14);
    motion->m_deactivationNumInactiveFrames[0] = hkUint16(f0);
    motion->m_deactivationNumInactiveFrames[1] = hkUint16(f1);
}

static HK_FORCE_INLINE int max2(int a, int b)
{
    return a > b ? a : b;
}

extern "C" void fn_82D903E0(hkpWorld *world, hkpSimulationIsland *island, hkBool allowMerge)
{
    // Out of the inactive islands.
    {
        hkArray<hkpSimulationIsland *> &islands = world->m_inactiveSimulationIslands;
        islands[island->m_storageIndex] = islands[islands.getSize() - 1];
        islands[island->m_storageIndex]->m_storageIndex = island->m_storageIndex;
        islands.m_size--;
    }
    // Into the active islands.
    world->m_activeSimulationIslands.pushBack(island);
    island->m_storageIndex = hkUint16(world->m_activeSimulationIslands.getSize() - 1);
    island->m_isInActiveIslandsArray = true;
    island->m_timeSinceLastHighFrequencyCheck = 0.0f;
    island->m_timeSinceLastLowFrequencyCheck = 0.0f;

    for (int i = 0; i < island->m_entities.getSize(); i++) {
        hkpEntity *entity = island->m_entities[i];
        fn_83080B30(0.0f, 0.0f, &entity->m_motion.m_motionState);
        entity->m_motion.m_deactivationNumInactiveFrames[0] = 0;
        entity->m_motion.m_deactivationNumInactiveFrames[1] = 0;
        hkpMotion *motion = &entity->m_motion;
        const hkUint8 *fl = world->m_dynamicsStepInfo.m_solverInfo.m_deactivationNumInactiveFramesSelectFlag;
        setSelectFlags(motion, fl[0], fl[1], world->m_dynamicsStepInfo.m_solverInfo.m_deactivationIntegrateCounter);
    }

    fn_82DB0380(island, island->m_timeOfDeactivation, world->m_dynamicsStepInfo.m_stepInfo.m_startTime,
                world->m_collisionInput);

    // The callbacks may remove the entity from the island or delete the island.
    hkpEntity *entity = island->m_entities[0];
    entity->addReference();
    fn_82DAE550(world, island);
    if (entity->m_simulationIsland == island) {
        entity->removeReference();
    } else {
        entity->removeReference();
        return;
    }

    if (allowMerge) {
        const int size = max2(island->m_entities.getSize() + 1, island->m_numConstraints + 3);
        hkpSimulationIsland *other = fn_82D8E9D0(world, &world->m_activeSimulationIslands, size, island);
        if (other != HK_NULL) {
            fn_82D8FC48(world, other, island);
            return;
        }
    }

    // Keep the island with the most entities first.
    const int index = island->m_storageIndex;
    if (index != 0) {
        hkpSimulationIsland *first = world->m_activeSimulationIslands[0];
        if (island->m_entities.getSize() > first->m_entities.getSize()) {
            island->m_storageIndex = 0;
            first->m_storageIndex = hkUint16(index);
            world->m_activeSimulationIslands[0] = island;
            world->m_activeSimulationIslands[index] = first;
        }
    }
}
