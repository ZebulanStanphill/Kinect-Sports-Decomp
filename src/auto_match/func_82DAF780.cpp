#include "havok/hkBase.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"

// hkpSimulationIsland::internalRemoveEntity: the last entity takes the removed one's slot.
extern "C" void fn_82DAF780(hkpSimulationIsland *island, hkpEntity *entity)
{
    hkArray<hkpEntity *> &entities = island->m_entities;
    entities[entity->m_storageIndex] = entities[entities.getSize() - 1];
    entities[entity->m_storageIndex]->m_storageIndex = entity->m_storageIndex;
    entities.m_size--;
    entity->m_simulationIsland = HK_NULL;
    entity->m_storageIndex = hkUint16(-1);
    island->m_splitCheckRequested = true;
}
