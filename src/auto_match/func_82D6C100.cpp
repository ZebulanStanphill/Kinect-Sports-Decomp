#include "havok/hkpCdBody.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpShapeBuffer.h"

struct TimerEntry_82D6C100 {
    const char *m_name;
    unsigned int m_time;
    unsigned int m_unused;
};

struct TimerStream_82D6C100 {
    void *m_pad0;
    TimerEntry_82D6C100 *m_current;
    void *m_pad8;
    TimerEntry_82D6C100 *m_end;
};

extern "C" {
unsigned __int64 __mftb();
TimerStream_82D6C100 *KeTlsGetValue(unsigned int index);
extern unsigned int lbl_8323B4A0;
}

static HK_FORCE_INLINE void timerMark(const char *name)
{
    TimerStream_82D6C100 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->m_current < stream->m_end) {
        TimerEntry_82D6C100 *entry = stream->m_current;
        entry->m_name = name;
        entry->m_time = (unsigned int)__mftb();
        stream->m_current = entry + 1;
    }
}

extern "C" void fn_82D6C100(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                            const hkpLinearCastCollisionInput &input, hkpCdPointCollector &collector,
                            hkpCdPointCollector *startCollector)
{
    timerMark("TtShapeCollection");
    const hkpShapeContainer *container = bodyA.getShape()->getContainer();
    hkpCdBody childBody(&bodyA);
    hkpShapeType typeB = bodyB.getShape()->getType();
    for (hkpShapeKey key = container->getFirstKey(); key != HK_INVALID_SHAPE_KEY;
         key = container->getNextKey(key)) {
        if (input.m_filter->isCollisionEnabled(input, bodyB, bodyA, *container, key)) {
            hkpShapeBuffer buffer;
            const hkpShape *shape = container->getChildShape(key, buffer);
            childBody.setShape(shape, key);
            const hkpCollisionDispatcher *dispatcher = input.m_dispatcher;
            int index = dispatcher->m_agent2Types[childBody.getShape()->getType()][typeB];
            dispatcher->m_agent2Func[index].m_linearCastFunc(childBody, bodyB, input, collector,
                                                             startCollector);
        }
    }
    timerMark("Et");
}
