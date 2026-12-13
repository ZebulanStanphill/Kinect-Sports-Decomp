// hkpWorldOperationUtil::cleanupDirtyIslands (Physics/Dynamics/World/Util/hkpWorldOperationUtil.cpp): sorts
// the world's dirty islands, then takes them off the list one by one, compacts their action lists, activates
// or deactivates them as marked and merges the ones marked for it with a neighbouring island.
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpWorld.h"

// The world operation that merges the islands of two entities (hkWorldOperation::MergeIslands, type 0xC).
struct MergeIslandsOperation_82D90A58 {
    hkUint8 m_type;           // +0x0
    hkpEntity *m_entities[2]; // +0x4
};

typedef hkBool(HK_CALL *Less_82D90A58)(void *a, void *b);

extern "C" {
void fn_82D00FB0(void **arr, int low, int high, Less_82D90A58 less); // hkAlgorithm::quickSortRecursive
hkBool HK_CALL fn_82D8ED08(void *a, void *b);                        // the dirty islands' order
// hkpWorldOperationUtil::internalActivateIsland and internalDeactivateIsland
void fn_82D903E0(hkpWorld *world, hkpSimulationIsland *island, hkBool allowMerge);
void fn_82D90658(hkpWorld *world, hkpSimulationIsland *island);
// The island of islands to merge island into, if any.
hkpSimulationIsland *fn_82D8E9D0(hkpWorld *world, hkArray<hkpSimulationIsland *> *islands, int size,
                                 hkpSimulationIsland *island);
// hkpWorldOperationUtil::internalMergeTwoIslands
void fn_82D8FC48(hkpWorld *world, hkpSimulationIsland *islandA, hkpSimulationIsland *islandB);
void fn_82D80C48(hkpWorld *world, MergeIslandsOperation_82D90A58 *operation); // queueOperation
void fn_82D80B90(hkpWorld *world);
}

static HK_FORCE_INLINE hkpSimulationIsland *back(hkArray<hkpSimulationIsland *> &arr)
{
    return arr[arr.getSize() - 1];
}

static HK_FORCE_INLINE void popBack(hkArray<hkpSimulationIsland *> &arr)
{
    arr.m_size--;
}

static HK_FORCE_INLINE int max2(int a, int b)
{
    return a > b ? a : b;
}

static HK_FORCE_INLINE void mergeIslands(hkpWorld *world, hkpEntity *entityA, hkpEntity *entityB)
{
    hkpSimulationIsland *islandA = entityA->m_simulationIsland;
    hkpSimulationIsland *islandB = entityB->m_simulationIsland;
    if (world->m_criticalOperationsLockCount) {
        MergeIslandsOperation_82D90A58 operation;
        operation.m_type = 0xc;
        operation.m_entities[0] = entityA;
        operation.m_entities[1] = entityB;
        fn_82D80C48(world, &operation);
        return;
    }
    fn_82D8FC48(world, islandA, islandB);
}

extern "C" void fn_82D90A58(hkpWorld *world)
{
    if (world->m_dirtySimulationIslands.getSize() == 0) {
        return;
    }
    const int numDirty = world->m_dirtySimulationIslands.getSize();
    if (numDirty > 1) {
        fn_82D00FB0((void **)world->m_dirtySimulationIslands.begin(), 0, numDirty - 1, fn_82D8ED08);
    }
    for (int i = 0; i < world->m_dirtySimulationIslands.getSize(); i++) {
        hkpSimulationIsland *island = world->m_dirtySimulationIslands[i];
        if (island != HK_NULL) {
            island->m_dirtyListIndex = hkUint16(i);
        }
    }

    while (world->m_dirtySimulationIslands.getSize()) {
        hkpSimulationIsland *island = back(world->m_dirtySimulationIslands);
        popBack(world->m_dirtySimulationIslands);
        if (island == HK_NULL) {
            continue;
        }
        island->m_dirtyListIndex = 0xffff;

        if (island->m_actionListCleanupNeeded) {
            hkArray<hkpAction *> &actions = island->m_actions;
            int freeSlot = -1;
            int i = 0;
            if (actions.getSize() > 0) {
                for (hkpAction **p = actions.begin(); i < actions.getSize(); i++, p++) {
                    if (*p == HK_NULL) {
                        freeSlot = i++;
                        break;
                    }
                }
            }
            for (; i < actions.getSize(); i++) {
                if (actions[i] != HK_NULL) {
                    actions[freeSlot++] = actions[i];
                }
            }
            if (freeSlot != -1) {
                actions.setSize(freeSlot);
            }
            island->m_actionListCleanupNeeded = false;
        }

        if (island->m_activeMark != island->m_isInActiveIslandsArray) {
            if (island->m_activeMark) {
                fn_82D903E0(world, island, true);
            } else {
                fn_82D90658(world, island);
            }
        } else if (island->m_tryToDeactivate) {
            island->m_tryToDeactivate = false;
            const int size = max2(island->m_entities.getSize(), island->m_numConstraints);
            hkpSimulationIsland *other = fn_82D8E9D0(world, &world->m_activeSimulationIslands, size, island);
            if (other != HK_NULL) {
                mergeIslands(world, island->m_entities[0], other->m_entities[0]);
            }
        }
    }
    fn_82D80B90(world);
}
