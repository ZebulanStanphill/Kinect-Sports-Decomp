// hkpContinuousSimulation's "Recollide PSI" pass (Physics/Dynamics/World/Simulation/Continuous/
// hkpContinuousSimulation.cpp; keeps its fn_ name): with the world locked, collects the agent entries of
// the entities that need PSI collision detection - each entry once, and only entries whose quality does
// not use continuous physics, or uses the simple TOI handling while the entity has not moved - together
// with the island that owns their constraints, releases the entities and empties the map, then runs the
// narrow phase on every collected entry and hands its contact points to the entry's contact manager.
#include "havok/hkMonitorStream.h"
#include "havok/hkBase.h"
#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpContinuousSimulation.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpContactMgr.h"

extern "C" unsigned __int64 __mftb();
extern "C" int lbl_8323B520; // hkMemoryStateIsOutOfMemory's state

#define HK_TIMER_BEGIN(NAME)                                                                                 \
    {                                                                                                        \
        hkMonitorStream *mStream = &hkMonitorStream::getInstance();                                          \
        if (mStream->m_end < mStream->m_capacityMinus16) {                                                   \
            hkMonitorStream::TimerCommand *h =                                                               \
                reinterpret_cast<hkMonitorStream::TimerCommand *>(mStream->m_end);                           \
            h->m_commandAndMonitor = NAME;                                                                   \
            h->m_time0 = (hkUint32)__mftb();                                                                 \
            mStream->m_end = reinterpret_cast<char *>(h + 1);                                                \
        }                                                                                                    \
    }

struct hkpAgentNnEntry {
    hkUint8 m_pad0[8];
    hkpContactMgr *m_contactMgr;    // +0x8
    hkInt8 m_collisionQualityIndex; // +0xc
    hkUint8 m_pad1[3];
    hkpCollidable *m_collidable[2]; // +0x10
};

struct hkpProcessCdPoint {
    hkUint8 m_data[0x30];
};

#define HK_REAL_MAX 3.40282e+38f

struct hkpProcessCollisionData {
    struct ToiInfo {
        HK_FORCE_INLINE ToiInfo() : m_a(0.0f), m_b(0.0f) {}
        hkUint8 m_contactPoint[0x20];
        hkReal m_time; // +0x3030
        hkUint8 m_pad[0x1c];
        hkReal m_a; // +0x3050
        hkReal m_b; // +0x3054
        hkUint8 m_pad2[0x28];
    };
    HK_FORCE_INLINE bool isEmpty() const { return m_firstFreeContactPoint == &m_contactPoints[0]; }

    hkpProcessCdPoint *m_firstFreeContactPoint; // +0x0
    hkpConstraintOwner *m_constraintOwner;      // +0x4
    hkUint8 m_pad0[8];
    hkpProcessCdPoint m_contactPoints[0x100]; // +0x10
    ToiInfo m_toi;                            // +0x3010
    void *m_potentialContacts;                // +0x3080
    hkUint8 m_pad1[0xc];
};

struct hkpProcessCollisionOutput : public hkpProcessCollisionData {
    HK_FORCE_INLINE hkpProcessCollisionOutput(hkpConstraintOwner *owner)
    {
        reset();
        m_constraintOwner = owner;
    }
    HK_FORCE_INLINE void reset()
    {
        m_firstFreeContactPoint = &m_contactPoints[0];
        m_toi.m_time = HK_REAL_MAX;
        m_potentialContacts = HK_NULL;
    }
};

extern "C" {
// hkAgentNnMachine_ProcessAgent
void fn_82D7D528(hkpAgentNnEntry *entry, const hkpProcessCollisionInput *input,
                 hkpProcessCollisionOutput *output, hkpContactMgr *mgr);
// hkpLinkedCollidable::getCollisionEntriesNonDeterministic
hkArray<hkpLinkedCollidable::CollisionEntry> *fn_83089DA8(hkpLinkedCollidable *collidable);
// hkMapBase<hkUlong, hkUlong>::getWithDefault
hkUlong fn_82CEA280(const void *self, hkUlong key, hkUlong def);
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val); // hkMapBase::insert
void fn_82CEA480(void *self);                                                     // hkMapBase::clear
void fn_82D80C18(hkpWorld *world); // hkpWorld::internal_executePendingOperations
void fn_82D80C30(hkpWorld *world); // hkpWorld::internal_executePendingBodyOperations
}

// hkPointerMap's members as used here. An iterator is a slot index; an empty slot's key is -1.
// getIterator and getNext walk the slots with a pointer, as the original's loops do. The function
// below uses one index variable for both of its loops: the element address in the second loop is
// then computed as offset + base, as in the original.
template <typename K, typename V> class PointerMap_82DB7128 : public hkPointerMap<K, V>
{
  public:
    typedef int Iterator;
    HK_FORCE_INLINE Iterator getIterator() const
    {
        int i = 0;
        if (i <= this->m_map.m_hashMod) {
            const hkMapBase<hkUlong, hkUlong>::Pair *p = this->m_map.m_elem;
            do {
                if (p->key != hkUlong(-1)) {
                    break;
                }
                ++i;
                ++p;
            } while (i <= this->m_map.m_hashMod);
        }
        return i;
    }
    HK_FORCE_INLINE Iterator getNext(Iterator it) const
    {
        int i = it + 1;
        if (i <= this->m_map.m_hashMod) {
            const hkMapBase<hkUlong, hkUlong>::Pair *p = &this->m_map.m_elem[i];
            do {
                if (p->key != hkUlong(-1)) {
                    break;
                }
                ++i;
                ++p;
            } while (i <= this->m_map.m_hashMod);
        }
        return i;
    }
    HK_FORCE_INLINE bool isValid(Iterator it) const { return it <= this->m_map.m_hashMod; }
    HK_FORCE_INLINE V getValue(Iterator it) const { return V(this->m_map.m_elem[it].val); }
    HK_FORCE_INLINE V getWithDefault(K key, V def) const
    {
        return V(fn_82CEA280(&this->m_map, hkUlong(key), hkUlong(def)));
    }
    HK_FORCE_INLINE void insert(K key, V val)
    {
        fn_82CEA160(&this->m_map, &hkContainerHeapAllocator::get(this), hkUlong(key), hkUlong(val));
    }
    HK_FORCE_INLINE void clear() { fn_82CEA480(&this->m_map); }
};

// hkpCollisionQualityInfo::m_useSimpleToiHandling: the hkBool at +0x14, in the bytes the header leaves
// unnamed.
static HK_FORCE_INLINE hkBool useSimpleToiHandling(const hkpCollisionQualityInfo *info)
{
    return *reinterpret_cast<const hkBool *>(info->m_members14);
}

template <typename T> static HK_FORCE_INLINE T *hkSelectOther(T *a, T *pairA, T *pairB)
{
    return reinterpret_cast<T *>(hkUlong(pairA) ^ hkUlong(pairB) ^ hkUlong(a));
}

struct EntryAndIsland_82DB7128 {
    hkpAgentNnEntry *m_entry;
    hkpSimulationIsland *m_island;
};

static HK_FORCE_INLINE void lockCriticalOperations(hkpWorld *world)
{
    world->m_criticalOperationsLockCount++;
}

static HK_FORCE_INLINE void unlockAndAttemptToExecutePendingOperations(hkpWorld *world)
{
    if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
        if (world->m_pendingOperationsCount) {
            fn_82D80C18(world);
        }
        if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount) {
            fn_82D80C30(world);
        }
    }
}

extern "C" void fn_82DB7128(hkpContinuousSimulation *self, hkpProcessCollisionInput &input,
                            PointerMap_82DB7128<hkUint32, hkpEntity *> &entitiesNeedingPsiCollisionDetection)
{
    HK_TIMER_BEGIN("TtRecollide PSI");
    lockCriticalOperations(self->m_world);
    {
        PointerMap_82DB7128<hkpAgentNnEntry *, int> entriesToCollideMap;
        hkArray<EntryAndIsland_82DB7128> entriesToCollide;
        int i;

        int it = entitiesNeedingPsiCollisionDetection.getIterator();
        while (entitiesNeedingPsiCollisionDetection.isValid(it)) {
            hkpEntity *entity = entitiesNeedingPsiCollisionDetection.getValue(it);
            hkArray<hkpLinkedCollidable::CollisionEntry> &entries = *fn_83089DA8(&entity->m_collidable);
            int numEntries = entries.getSize();
            for (i = 0; i < numEntries; i++) {
                hkpAgentNnEntry *entry = static_cast<hkpAgentNnEntry *>(entries[i].m_agentEntry);
                if (!entriesToCollideMap.getWithDefault(entry, 0)) {
                    hkpCollisionQualityInfo *qualityInfo =
                        self->m_world->m_collisionDispatcher->getCollisionQualityInfo(
                            entry->m_collisionQualityIndex);
                    int useContinuousPhysics = qualityInfo->m_useContinuousPhysics;
                    hkBool simpleToiHandling = useSimpleToiHandling(qualityInfo);
                    bool notMoving =
                        entity->m_motion.m_motionState.getSweptTransform().getInvDeltaTime() == 0.0f;
                    if (!useContinuousPhysics || (simpleToiHandling && notMoving)) {
                        hkpSimulationIsland *island = entity->m_simulationIsland;
                        if (entity->m_motion.m_type == hkpMotion::MOTION_FIXED) {
                            hkpEntity *entityA = static_cast<hkpEntity *>(entry->m_collidable[0]->getOwner());
                            hkpEntity *entityB = static_cast<hkpEntity *>(entry->m_collidable[1]->getOwner());
                            hkpEntity *other = hkSelectOther(entity, entityA, entityB);
                            island = other->m_simulationIsland;
                        }
                        entriesToCollideMap.insert(entry, 0);
                        EntryAndIsland_82DB7128 &e = entriesToCollide.expandOne();
                        e.m_entry = entry;
                        e.m_island = island;
                    }
                }
            }
            entity->removeReference();
            it = entitiesNeedingPsiCollisionDetection.getNext(it);
        }
        entitiesNeedingPsiCollisionDetection.clear();

        for (i = 0; i < entriesToCollide.getSize(); i++) {
            hkpAgentNnEntry *entry = entriesToCollide[i].m_entry;
            hkpProcessCollisionOutput output(
                reinterpret_cast<hkpConstraintOwner *>(entriesToCollide[i].m_island));
            input.m_collisionQualityInfo =
                input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
            input.m_createPredictiveAgents = input.m_collisionQualityInfo->m_useContinuousPhysics;
            fn_82D7D528(entry, &input, &output, entry->m_contactMgr);
            if (lbl_8323B520 == 1) {
                break;
            }
            if (!output.isEmpty()) {
                entry->m_contactMgr->processContact(*entry->m_collidable[0], *entry->m_collidable[1], input,
                                                    output);
            }
        }
        unlockAndAttemptToExecutePendingOperations(self->m_world);
        HK_TIMER_BEGIN("Et");
    }
}
