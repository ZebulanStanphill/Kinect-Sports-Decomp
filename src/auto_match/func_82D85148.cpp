// Refresh the broad-phase pairs and collision agents after an entity filter update.
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkMonitorStream.h"

extern "C" unsigned __int64 __mftb(void);

static HK_FORCE_INLINE void timerBeginList(const char *name, const char *firstSplit)
{
    hkMonitorStream &stream = hkMonitorStream::getInstance();
    if (stream.m_end < stream.m_capacityMinus16) {
        hkMonitorStream::TimerBeginListCommand *command =
            reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(stream.m_end);
        command->m_commandAndMonitor = name;
        command->m_nameOfFirstSplit = firstSplit;
        command->m_time0 = static_cast<hkUint32>(__mftb());
        stream.m_end = reinterpret_cast<char *>(command + 1);
    }
}

static HK_FORCE_INLINE void timer(const char *name)
{
    hkMonitorStream &stream = hkMonitorStream::getInstance();
    if (stream.m_end < stream.m_capacityMinus16) {
        hkMonitorStream::TimerCommand *command =
            reinterpret_cast<hkMonitorStream::TimerCommand *>(stream.m_end);
        command->m_commandAndMonitor = name;
        command->m_time0 = static_cast<hkUint32>(__mftb());
        stream.m_end = reinterpret_cast<char *>(command + 1);
    }
}

#include "havok/hkpWorld.h"
#include "havok/hkpEntity.h"
#include "havok/hkpSimulationIsland.h"
#include "havok/hkpCollisionFilter.h"

typedef hkpLinkedCollidable::CollisionEntry Entry_82D85148;

struct Pair_82D85148 {
    hkpTypedBroadPhaseHandle *a, *b;
};

struct Operation_82D85148 {
    hkUint8 type;
    hkpEntity *entity;
    hkUint8 mode, update;
};

struct Agent_82D85148 {
    char pad[16];
    hkpCollidable *a, *b;
};

struct BroadPhase_82D85148 {
    struct Methods_82D85148 {
        void *unused[18];
        void (*query)(BroadPhase_82D85148 *, hkpTypedBroadPhaseHandle *, hkArray<Pair_82D85148> &);
    } *methods;
};

struct Phantom_82D85148 {
    struct Methods_82D85148 {
        void *unused[12];
        void (*update)(Phantom_82D85148 *);
    } *methods;
};

struct QualityTable_82D85148 {
    char pad[0x1bb0];
    hkUint8 quality[10][10];
};

extern "C" {
void fn_82DA6530(hkpWorldOperationQueue *, Operation_82D85148 *);
void fn_82DA6A58(hkpWorldOperationQueue *);
void fn_82DA6BA8(hkpWorldOperationQueue *);
void fn_83089DD8(hkpLinkedCollidable *);
hkArray<Entry_82D85148> &fn_83089DB0(hkpLinkedCollidable *);
void fn_82D808D0(Phantom_82D85148 *, hkpCollidable *, hkpCollisionFilter *);
void fn_83088640(hkArray<Pair_82D85148> &, hkArray<Pair_82D85148> &);
void fn_82DB06D0(void *);
void fn_82D7D230(void *, hkpProcessCollisionInput *, hkpSimulationIsland *);
void fn_83088518(hkpTypedBroadPhaseDispatcher *, Pair_82D85148 *, int, const hkpCollidableCollidableFilter *);
}

extern "C" void fn_82D85148(hkpWorld *world, hkpEntity *entity, int mode, int update)
{
    bool locked = world->m_criticalOperationsLockCount != 0;
    if (locked) {
        Operation_82D85148 op;
        op.type = 0x12;
        op.entity = entity;
        op.mode = mode;
        op.update = update;
        fn_82DA6530(world->m_pendingOperations, &op);
        return;
    }
    timerBeginList("LtUpdateFilterOnEntity", "Stinit");
    world->m_criticalOperationsLockCount++;
    int isFixed = entity->m_motion.getType() == 5;
    if (isFixed)
        fn_83089DD8(&entity->m_collidable);
    {
        hkInplaceArray<Pair_82D85148, 128> pairs;
        if (mode == 0) {
            timer("Stbroadphase");
            BroadPhase_82D85148 *phase = reinterpret_cast<BroadPhase_82D85148 *>(world->m_broadPhase);
            phase->methods->query(phase, &entity->m_collidable.m_broadPhaseHandle, pairs);
            timer("Stphantom");
            for (int i = 0; i < pairs.getSize(); i++) {
                hkpTypedBroadPhaseHandle *h = pairs[i].b;
                hkpCollidable *other = reinterpret_cast<hkpCollidable *>((char *)h + h->m_ownerOffset);
                {
                    Phantom_82D85148 *phantom =
                        other->getType() == 2 ? static_cast<Phantom_82D85148 *>(other->getOwner()) : 0;
                    if (phantom) {
                        fn_82D808D0(phantom, &entity->m_collidable, world->m_collisionFilter);
                        bool updateShapes = update != 0;
                        if (updateShapes)
                            phantom->methods->update(phantom);
                        pairs.setSizeUnchecked(pairs.getSize() - 1);
                        if (pairs.getSize() != i) {
                            hkUint32 *dst = (hkUint32 *)&pairs[i], *src = (hkUint32 *)&pairs[pairs.getSize()];
                            // Move the last pair into the vacated slot.
                            int n = 2;
                            int k = 0;
                            do {
                                dst[k] = src[k];
                                k++;
                            } while (--n);
                        }
                        i--;
                    }
                }
            }
            hkArray<Entry_82D85148> &entries = fn_83089DB0(&entity->m_collidable);
            hkInplaceArray<Pair_82D85148, 128> existing;
            for (int i = 0; i < entries.getSize(); i++) {
                Pair_82D85148 &p = existing.expandOne();
                p.a = &static_cast<Agent_82D85148 *>(entries[i].m_agentEntry)->a->m_broadPhaseHandle;
                p.b = &static_cast<Agent_82D85148 *>(entries[i].m_agentEntry)->b->m_broadPhaseHandle;
            }
            fn_83088640(existing, pairs);
        }
        timer("StcheckAgts");
        hkpLinkedCollidable *body = &entity->m_collidable;
        int quality = body->m_broadPhaseHandle.m_objectQualityType;
        hkArray<Entry_82D85148> &entries = fn_83089DB0(body);
        for (int i = 0; i < entries.getSize(); i++) {
            Entry_82D85148 &entry = entries[i];
            if (!world->m_collisionFilter->isCollisionEnabled(*body, *entry.m_partner))
                goto removeAgent;
            if (!reinterpret_cast<QualityTable_82D85148 *>(world->m_collisionDispatcher)
                     ->quality[quality][entry.m_partner->m_broadPhaseHandle.m_objectQualityType]) {
            removeAgent:
                fn_82DB06D0(entry.m_agentEntry);
                entity->m_simulationIsland->m_splitCheckRequested = 1;
                i--;
                continue;
            }
            if (update == 1) {
                hkpSimulationIsland *island;
                if (entity->m_motion.getType() == 5)
                    island = static_cast<hkpEntity *>(entry.m_partner->getOwner())->m_simulationIsland;
                else
                    island = entity->m_simulationIsland;
                fn_82D7D230(entry.m_agentEntry, world->m_collisionInput, island);
            }
        }
        if (pairs.getSize() > 0) {
            timer("StaddAgts");
            fn_83088518(world->m_broadPhaseDispatcher, pairs.begin(), pairs.getSize(),
                        world->m_collisionFilter);
        }
        if (--world->m_criticalOperationsLockCount == 0 && !world->m_blockExecutingPendingOperations) {
            if (world->m_pendingOperationsCount) {
                world->m_pendingOperationsCount = 0;
                fn_82DA6BA8(world->m_pendingOperations);
            }
            if (world->m_pendingOperationQueueCount == 1 && world->m_pendingBodyOperationsCount) {
                world->m_pendingBodyOperationsCount = 0;
                fn_82DA6A58(world->m_pendingOperations);
            }
        }
    }
    timer("lt");
}
