#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpContactMgr.h"
#include "havok/hkpContinuousSimulation.h"
#include "havok/hkpEntity.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpWorld.h"

extern "C" {
unsigned __int64 __mftb(void);
void fn_83081390(hkReal time, hkMotionState *motionState);
void fn_82DB0328(hkpEntity *entity, const hkpProcessCollisionInput *input);
void fn_82D80C18(hkpWorld *world);
void fn_82D80C30(hkpWorld *world);
}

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

struct ToiEvent_82DB7590;

class DynamicsContactMgr_82DB7590 : public hkpContactMgr
{
  public:
    virtual void slot28() = 0;
    virtual void slot2C() = 0;
    virtual void slot30() = 0;
    virtual void slot34() = 0;
    virtual void slot38() = 0;
    virtual void slot3C() = 0;
    virtual void slot40() = 0;
    virtual void slot44() = 0;
    virtual void slot48(const ToiEvent_82DB7590 &event, hkReal maxTime,
                        hkArray<hkpEntity *> &outEntities) = 0;
};

struct ToiEvent_82DB7590 {
    __declspec(align(16)) hkReal m_time;       // +0x00
    hkUint32 m_pad04[2];                       // +0x04
    hkpEntity *m_entities[2];                  // +0x0C
    DynamicsContactMgr_82DB7590 *m_contactMgr; // +0x14
    hkpContactPointProperties *m_properties;   // +0x18 (embedded properties start here)
    char m_rest[0x70 - 0x1C];
};

class ContinuousSim_82DB7590 : public hkpSimulation
{
  public:
    virtual void slot0C() = 0;
    virtual void slot10() = 0;
    virtual void slot14() = 0;
    virtual void slot18() = 0;
    virtual void slot1C() = 0;
    virtual void slot20() = 0;
    virtual void slot24() = 0;
    virtual void slot28() = 0;
    virtual void slot2C() = 0;
    virtual void slot30() = 0;
    virtual void slot34() = 0;
    virtual void slot38() = 0;
    virtual void slot3C(hkpEntity **entities, int numEntities, const hkpProcessCollisionInput *input,
                        hkPointerMap<hkpEntity *, int> *map) = 0;

    hkArray<ToiEvent_82DB7590> m_toiEvents;                                // +0x30
    hkPointerMap<hkpEntity *, int> m_entitiesNeedingPsiCollisionDetection; // +0x3C
    hkpToiResourceMgr *m_toiResourceMgr;                                   // +0x48
    int m_toiCounter;                                                      // +0x4C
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

extern "C" void fn_82DB7590(ContinuousSim_82DB7590 *self, hkpWorld *world, ToiEvent_82DB7590 &event,
                            hkReal deltaTime, hkReal maxTime)
{
    (void)deltaTime;
    HK_TIMER_BEGIN("TtSimpleTOI");
    lockCriticalOperations(self->m_world);
    {
        hkInplaceArray<hkpEntity *, 2> toiEntities;
        event.m_contactMgr->slot48(event, maxTime, toiEntities);

        hkInplaceArray<hkpEntity *, 2> entitiesToRecollide;
        for (int i = 0; i < 2; i++) {
            hkpEntity *entity = event.m_entities[i];
            if ((hkUint8)entity->m_collidable.m_broadPhaseHandle.m_objectQualityType == 3) {
                fn_83081390(event.m_time, &entity->m_motion.m_motionState);
                fn_82DB0328(entity, world->m_collisionInput);
                for (int j = self->m_toiEvents.getSize() - 1; j >= 0; j--) {
                    ToiEvent_82DB7590 &e = self->m_toiEvents[j];
                    if (e.m_entities[0] == entity || e.m_entities[1] == entity) {
                        hkpEntity *owner = e.m_entities[0];
                        if (owner->m_motion.m_type == hkpMotion::MOTION_FIXED) {
                            owner = e.m_entities[1];
                        }
                        e.m_contactMgr->removeToi(
                            *reinterpret_cast<hkpConstraintOwner *>(owner->m_simulationIsland),
                            *reinterpret_cast<hkpContactPointProperties *>(&e.m_properties));
                        self->m_toiEvents.m_size--;
                        if (self->m_toiEvents.m_size != j) {
                            const hkUint64 *src = reinterpret_cast<const hkUint64 *>(
                                self->m_toiEvents.m_data + self->m_toiEvents.m_size);
                            hkUint64 *dst = reinterpret_cast<hkUint64 *>(self->m_toiEvents.m_data + j);
                            for (int k = 0; k < int(sizeof(ToiEvent_82DB7590) / sizeof(hkUint64)); k++) {
                                dst[k] = src[k];
                            }
                        }
                    }
                }
                entitiesToRecollide.pushBackUnchecked(entity);
            }
        }
        {
            hkpEntity *owner = event.m_entities[0];
            if (owner->m_motion.m_type == hkpMotion::MOTION_FIXED) {
                owner = event.m_entities[1];
            }
            event.m_contactMgr->removeToi(
                *reinterpret_cast<hkpConstraintOwner *>(owner->m_simulationIsland),
                *reinterpret_cast<hkpContactPointProperties *>(&event.m_properties));
        }
        if (entitiesToRecollide.getSize() != 0) {
            self->slot3C(entitiesToRecollide.begin(), entitiesToRecollide.getSize(), world->m_collisionInput,
                         &self->m_entitiesNeedingPsiCollisionDetection);
        }
    }
    unlockAndAttemptToExecutePendingOperations(self->m_world);
    HK_TIMER_BEGIN("Et");
}
