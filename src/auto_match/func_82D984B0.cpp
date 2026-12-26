// hkpBreakableConstraintData::setBroken (hkpBreakableConstraintData.cpp):
// changes the broken flag in the constraint's runtime and fires the broken or repaired event.
#include "havok/hkBase.h"
#include "havok/hkpBreakableConstraintData.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpSimulationIsland.h"

class hkClass;
class hkpWorld;
extern "C" hkClass lbl_8323CCA0; // hkpBreakableConstraintDataClass

// The members of hkConstraintInternal this function uses (the shared header has only its size).
struct ConstraintInternal_82D984B0 {
    hkUint8 m_unknown00[0x12];
    hkUint8 m_flags; // +0x12: bit 2 is cleared when broken and set on repair
    hkUint8 m_unknown13[0x1C - 0x13];
    hkUint8 *m_runtime; // +0x1C
};

// hkpConstraintBrokenEvent and hkpConstraintRepairedEvent (hkpConstraintListener.h).
struct hkpConstraintRepairedEvent {
    HK_FORCE_INLINE hkpConstraintRepairedEvent(hkpWorld *world, hkpConstraintInstance *i,
                                               const hkClass *eventSource)
        : m_world(world), m_constraintInstance(i), m_eventSource(eventSource), m_eventSourceDetails(0)
    {
    }

    hkpWorld *m_world;                           // +0x0
    hkpConstraintInstance *m_constraintInstance; // +0x4
    const hkClass *m_eventSource;                // +0x8
    hkUlong m_eventSourceDetails;                // +0xC
};

struct hkpConstraintBrokenEvent {
    HK_FORCE_INLINE hkpConstraintBrokenEvent(hkpWorld *world, hkpConstraintInstance *i,
                                             const hkClass *eventSource)
        : m_world(world), m_constraintInstance(i), m_eventSource(eventSource), m_eventSourceDetails(0)
    {
    }

    hkpWorld *m_world;                           // +0x0
    hkpConstraintInstance *m_constraintInstance; // +0x4
    const hkClass *m_eventSource;                // +0x8
    hkUlong m_eventSourceDetails;                // +0xC
    hkReal m_actualImpulse;                      // +0x10
    hkReal m_impulseLimit;                       // +0x14
};

extern "C" {
void fn_82DBFB80(hkpConstraintBrokenEvent *event);                  // fires it to the constraint's listeners
void fn_82DBFC60(hkpConstraintRepairedEvent *event);                // fires it to the constraint's listeners
void fn_82DADF68(hkpWorld *world, hkpConstraintBrokenEvent *event); // fires it to the world's listeners
void fn_82DAE040(hkpWorld *world, hkpConstraintRepairedEvent *event); // fires it to the world's listeners
}

class BreakableData_82D984B0 : public hkpBreakableConstraintData
{
  public:
    void setBroken(hkpConstraintInstance *instance, hkBool broken, hkReal currentForce);
};

void BreakableData_82D984B0::setBroken(hkpConstraintInstance *instance, hkBool broken, hkReal currentForce)
{
    ConstraintInternal_82D984B0 *internal =
        reinterpret_cast<ConstraintInternal_82D984B0 *>(instance->m_internal);
    hkUint8 &isBroken = internal->m_runtime[m_childRuntimeSize];
    if (broken.m_bool != hkBool(isBroken != 0).m_bool) {
        isBroken = broken.m_bool;
        if (broken.m_bool == 0) {
            internal = reinterpret_cast<ConstraintInternal_82D984B0 *>(instance->m_internal);
            internal->m_flags |= 4;
        } else {
            internal = reinterpret_cast<ConstraintInternal_82D984B0 *>(instance->m_internal);
            internal->m_flags &= ~4;
        }
        hkpWorld *world = static_cast<hkpSimulationIsland *>(instance->m_owner)->m_world;
        if (broken.m_bool != 0) {
            hkpConstraintBrokenEvent event(world, instance, &lbl_8323CCA0);
            event.m_actualImpulse = currentForce;
            event.m_impulseLimit = m_solverResultLimit;
            if (instance->m_listeners.getSize() != 0)
                fn_82DBFB80(&event);
            fn_82DADF68(world, &event);
        } else {
            hkpConstraintRepairedEvent event(world, instance, &lbl_8323CCA0);
            if (instance->m_listeners.getSize() != 0)
                fn_82DBFC60(&event);
            fn_82DAE040(world, &event);
        }
    }
}
