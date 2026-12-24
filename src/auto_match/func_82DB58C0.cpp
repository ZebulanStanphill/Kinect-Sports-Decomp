#include "havok/hkBase.h"
#include "havok/hkpContactMgr.h"
#include "havok/hkpContinuousSimulation.h"
#include "havok/hkpProcessCollisionInput.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkMonitorStream.h"

extern "C" unsigned __int64 __mftb();

static HK_FORCE_INLINE void timer(const char *s)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = s;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p + 1);
    }
}

struct hkpAgentNnEntry {
    hkUint8 m_pad0[8];
    hkpContactMgr *m_contactMgr;    // +0x8
    hkInt8 m_collisionQualityIndex; // +0xc
    hkUint8 m_pad1[3];
    hkpCollidable *m_collidable[2]; // +0x10
    hkUint8 m_pad2[0x80 - 0x18];
};

struct hkpProcessCdPoint {
    hkUint8 m_data[0x30];
};

#define HK_REAL_MAX 3.40282e+38f

struct __declspec(align(16)) hkpProcessCollisionData {
    hkpProcessCdPoint *m_firstFreeContactPoint;  // +0x0
    class hkpConstraintOwner *m_constraintOwner; // +0x4
    hkUint8 m_pad0[8];
    hkpProcessCdPoint m_contactPoints[0x100]; // +0x10

    struct ToiInfo {
        hkUint8 m_contactPoint[0x20];
        hkReal m_time; // +0x3030
        hkUint8 m_pad[0x1c];
        hkReal m_a; // +0x3050
        hkReal m_b; // +0x3054
        hkUint8 m_pad2[0x28];
    } m_toi; // +0x3010

    void *m_potentialContacts; // +0x3080
    hkUint8 m_pad1[0xc];
};

struct hkpProcessCollisionOutput : hkpProcessCollisionData {
    HK_FORCE_INLINE hkpProcessCollisionOutput(class hkpConstraintOwner *owner)
    {
        m_constraintOwner = owner;
        m_toi.m_time = HK_REAL_MAX;
        m_toi.m_a = 0.0f;
        m_toi.m_b = 0.0f;
    }

    HK_FORCE_INLINE void reset()
    {
        m_firstFreeContactPoint = &m_contactPoints[0];
        m_toi.m_time = HK_REAL_MAX;
        m_potentialContacts = HK_NULL;
    }

    HK_FORCE_INLINE bool isEmpty() const
    {
        return m_firstFreeContactPoint == &m_contactPoints[0];
    }
};

extern "C" void fn_82D7D528(hkpAgentNnEntry *entry, const hkpProcessCollisionInput *input,
                            hkpProcessCollisionOutput *output, hkpContactMgr *manager);

extern "C" void fn_82DB58C0(hkpContinuousSimulation *self, hkpAgentNnEntry **entries, int count,
                            hkpProcessCollisionInput &input, hkpConstraintOwner *owner, hkBool useDefault)
{
    timer("TtNarrowPhaseTOI");
    for (int i = 0; i < count; ++i) {
        hkpAgentNnEntry *entry = entries[i];
        hkpProcessCollisionOutput output(owner);
        output.reset();
        if (useDefault) {
            input.m_collisionQualityInfo = input.m_dispatcher->getCollisionQualityInfo(7);
        } else {
            input.m_collisionQualityInfo =
                input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex);
        }
        input.m_createPredictiveAgents =
            input.m_dispatcher->getCollisionQualityInfo(entry->m_collisionQualityIndex)
                ->m_useContinuousPhysics;
        fn_82D7D528(entry, &input, &output, entry->m_contactMgr);
        if (!output.isEmpty()) {
            entry->m_contactMgr->processContact(*entry->m_collidable[0], *entry->m_collidable[1], input,
                                                output);
        }
    }
    timer("Et");
}
