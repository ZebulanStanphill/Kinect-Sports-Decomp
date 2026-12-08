// hkpMultiThreadedSimulation: collects the agents of a batch of entities of one island for the narrow phase.
// Without the multithreaded state at +0xC8 it is hkpContinuousSimulation's function (82DB6D88) with the
// simulation's own map of entities needing PSI collision detection. Otherwise every entity of the batch is
// marked in a local table of the island's entities, and each collision entry of its collidable whose
// partner is not a marked entity of the same island is looked at: an agent whose quality info has a
// continuous handler and no flag goes to a local list that is processed in one call (82DA9608); for any
// other the entity is put into the given map under its uid, with a reference, unless it is in already.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82DA9818 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82DA9818(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82DA9818()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

#include "havok/hkString.h"
#include "havok/hkMap.h"
#include "havok/hkpMultiThreadedSimulation.h"
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpLinkedCollidable.h"
#include "havok/hkpCollisionDispatcher.h"

typedef hkpLinkedCollidable::CollisionEntry CollisionEntry;
typedef hkPointerMap<hkUint32, hkpEntity *> EntityMap_82DA9818;

// The agent entry of a collision entry: the collision quality index is the byte at +0xC.
struct AgentEntry_82DA9818 {
    hkUint8 m_header[0xC];          // +0x0
    hkInt8 m_collisionQualityIndex; // +0xC
};

extern "C" {
// hkpContinuousSimulation's version.
void fn_82DB6D88(hkpMultiThreadedSimulation *self, hkpEntity **entities, int numEntities, void *step,
                 EntityMap_82DA9818 *entitiesNeedingCollisionDetection);
// The collidable's collision entries, sorted.
void fn_83089E78(hkpLinkedCollidable *collidable, hkArray<CollisionEntry> &entries);
// Processes a list of agents.
void fn_82DA9608(hkpMultiThreadedSimulation *self, void **agents, int numAgents, void *step,
                 hkpSimulationIsland *island, hkBool flag);
// hkMapBase<hkUlong, hkUlong>::getWithDefault and insert.
hkUlong fn_82CEA280(const EntityMap_82DA9818 *map, hkUlong key, hkUlong fallback);
void fn_82CEA160(EntityMap_82DA9818 *map, hkMemoryAllocator *alloc, hkUlong key, hkUlong value);
}

// hkPointerMap::insert: the map's insert with the heap allocator.
static HK_FORCE_INLINE void insert(EntityMap_82DA9818 *map, hkUint32 key, hkpEntity *value)
{
    fn_82CEA160(map, &hkMemoryRouter::getInstance().heap(), key, hkUlong(value));
}

extern "C" void fn_82DA9818(hkpMultiThreadedSimulation *self, hkpEntity **entities, int numEntities,
                            void *step, EntityMap_82DA9818 *entitiesNeedingCollisionDetection)
{
    if (self->m_unknownC8) {
        hkpSimulationIsland *island = entities[0]->m_simulationIsland;
        int numIslandEntities = island->m_entities.getSize();
        LocalArray_82DA9818<hkUint8> marked(numIslandEntities);
        hkString::memSet(marked.begin(), 0, numIslandEntities);
        LocalArray_82DA9818<void *> agents(1000);
        hkArray<CollisionEntry> entries;
        for (int i = 0; i < numEntities; i++) {
            hkpEntity *entity = entities[i];
            marked[entity->m_storageIndex] = 1;
            fn_83089E78(&entity->m_collidable, entries);
            for (int j = 0; j < entries.getSize(); j++) {
                CollisionEntry &entry = entries[j];
                hkpEntity *partner = static_cast<hkpEntity *>(entry.m_partner->getOwner());
                if (partner->m_simulationIsland == island && marked[partner->m_storageIndex]) {
                    continue;
                }
                AgentEntry_82DA9818 *agent = static_cast<AgentEntry_82DA9818 *>(entry.m_agentEntry);
                hkpCollisionQualityInfo *info = &self->m_world->m_collisionDispatcher
                                                     ->m_collisionQualityInfo[agent->m_collisionQualityIndex];
                // The flag is tested with a signed compare (cmpwi): the int cast gives it; the byte after
                // it is not named in the header.
                if (int(info->m_useContinuousPhysics) != 0 && !info->m_members14[0]) {
                    agents.pushBack(entry.m_agentEntry);
                } else if (!fn_82CEA280(entitiesNeedingCollisionDetection, entity->m_uid, 0)) {
                    entity->addReference();
                    insert(entitiesNeedingCollisionDetection, entity->m_uid, entity);
                }
            }
        }
        if (agents.getSize()) {
            fn_82DA9608(self, agents.begin(), agents.getSize(), step, island, false);
        }
    } else {
        fn_82DB6D88(self, entities, numEntities, step,
                    reinterpret_cast<EntityMap_82DA9818 *>(&self->m_entitiesNeedingPsiCollisionDetection));
    }
}
