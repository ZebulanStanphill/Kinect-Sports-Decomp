// hkpContinuousSimulation::addToiEvent
// (Physics/Dynamics/World/Simulation/Continuous/hkpContinuousSimulation.cpp; keeps its fn_ name):
// appends the time of impact an agent found to the TOI event queue, or warns when the queue is full.
#include "havok/hkpContinuousSimulation.h"
#include "havok/hkpWorld.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpCollidable.h"
#include "havok/hkContactPoint.h"
#include "havok/hkOstream.h"
#include "havok/hkError.h"

class hkpEntity;
class hkpDynamicsContactMgr;

// hkpContactPointProperties, 0x14 bytes: its constructor clears the first two words.
struct ContactPointProperties_82DB61C8 {
    HK_FORCE_INLINE ContactPointProperties_82DB61C8()
    {
        m_impulseApplied = 0.0f;
        m_internalSolverData = 0.0f;
    }

    hkReal m_impulseApplied;     // +0x0
    hkReal m_internalSolverData; // +0x4
    hkUint32 m_material[3];      // +0x8
};

// hkpToiEvent (havok/hkpToiEvent.h has only its size).
struct __declspec(align(16)) ToiEvent_82DB61C8 {
    hkReal m_time;                                // +0x0
    hkReal m_seperatingVelocity;                  // +0x4
    hkUint8 m_useSimpleHandling;                  // +0x8: an hkBool
    hkpEntity *m_entities[2];                     // +0xC
    hkpDynamicsContactMgr *m_contactMgr;          // +0x14
    ContactPointProperties_82DB61C8 m_properties; // +0x18
    hkUint32 m_extendedUserDatas[7];              // +0x2C
    hkUint8 m_pad48[8];                           // +0x48
    hkContactPoint m_contactPoint;                // +0x50
};

// The TOI of an hkpProcessCollisionOutput (at +0x3010 of it).
struct ProcessCollisionOutput_82DB61C8 {
    hkUint8 m_pad0[0x3010];                          // +0x0
    hkContactPoint m_toiContactPoint;                // +0x3010
    hkReal m_toiTime;                                // +0x3030
    hkReal m_toiSeperatingVelocity;                  // +0x3034
    hkUint8 m_pad3038[0x18];                         // +0x3038
    ContactPointProperties_82DB61C8 m_toiProperties; // +0x3050
    hkUint32 m_toiExtendedUserDatas[7];              // +0x3064
};

// hkpAgentNnEntry.
struct AgentNnEntry_82DB61C8 {
    hkUint8 m_pad0[8];                   // +0x0
    hkpDynamicsContactMgr *m_contactMgr; // +0x8
    hkInt8 m_collisionQualityIndex;      // +0xC
    hkpCollidable *m_collidable[2];      // +0x10
};

// hkArray::expandOne in the form that constructs the new element through the setSize loop.
template <typename T> static HK_FORCE_INLINE T &expandOne(hkArrayBase<T> &a)
{
    int oldSize = a.getSize();
    T *first = a.begin() + oldSize;
    int newSize = oldSize + 1;
    a.setSizeUnchecked(newSize);
    hkArrayUtil::construct(first, newSize - oldSize, hkArrayTypeIsPod<false>());
    return a[oldSize];
}

inline void *operator new(size_t, void *p) throw()
{
    return p;
}

struct hkErrStream {
    char m_data[12];
};

extern "C" void fn_82CEE578(hkErrStream *s, void *buf, int bufSize); // hkErrStream::hkErrStream

extern "C" void fn_82DB61C8(hkpContinuousSimulation *self, const ProcessCollisionOutput_82DB61C8 &result,
                            const AgentNnEntry_82DB61C8 &entry)
{
    hkpContinuousSimulation *simulation = self;
    int queueFull = simulation->m_toiEvents.getSize() == simulation->m_toiEvents.getCapacity();
    if (queueFull) {
        char buf[512];
        hkErrStream os;
        fn_82CEE578(&os, buf, sizeof(buf));
        *(hkOstream *)&os
            << "Toi event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects "
               "or increase hkpWorldCinfo::m_sizeOfToiEventQueue";
        hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xf0323454, buf,
                                       ".\\World\\Simulation\\Continuous\\hkpContinuousSimulation.cpp",
                                       0x43b);
        ((hkOstream *)&os)->hkOstream::~hkOstream();
        return;
    }
    hkArrayBase<ToiEvent_82DB61C8> &events =
        reinterpret_cast<hkArrayBase<ToiEvent_82DB61C8> &>(simulation->m_toiEvents);
    ToiEvent_82DB61C8 &event = expandOne(events);

    event.m_time = result.m_toiTime;
    const hkpCollisionQualityInfo *quality =
        simulation->m_world->m_collisionDispatcher->getCollisionQualityInfo(entry.m_collisionQualityIndex);
    event.m_useSimpleHandling = quality->m_members14[0]; // m_useSimpleToiHandling (+0x14)
    event.m_seperatingVelocity = result.m_toiSeperatingVelocity;
    event.m_contactPoint = result.m_toiContactPoint;
    event.m_entities[0] = static_cast<hkpEntity *>(entry.m_collidable[0]->getOwner());
    event.m_entities[1] = static_cast<hkpEntity *>(entry.m_collidable[1]->getOwner());
    event.m_properties = result.m_toiProperties;
    event.m_contactMgr = entry.m_contactMgr;
    for (int i = 0; i < 7; i++) {
        event.m_extendedUserDatas[i] = result.m_toiExtendedUserDatas[i];
    }
}
