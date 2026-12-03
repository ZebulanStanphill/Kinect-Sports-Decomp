// hkpConvexListShape::castRay (Physics/Collide/Shape/Convex/ConvexList/hkpConvexListShape.cpp), the
// hkpConvexShape vtable's slot +0x20. The shared header does not declare the override, so it is written as
// a free function on the class.
#include "havok/hkBase.h"
#include "havok/hkpShape.h"
#include "havok/hkpShapeBuffer.h"
#include "havok/hkpShapeRayCastOutput.h"
#include "havok/hkpConvexListShape.h"

struct hkpShapeRayCastInput;

struct TimerEntry_82D48958 {
    const char *m_name;
    unsigned int m_time;
    unsigned int m_unused;
};

struct TimerStream_82D48958 {
    void *m_pad0;
    TimerEntry_82D48958 *m_current;
    void *m_pad8;
    TimerEntry_82D48958 *m_end;
};

extern "C" {
unsigned __int64 __mftb();
TimerStream_82D48958 *KeTlsGetValue(unsigned int index);
extern unsigned int lbl_8323B4A0;
}

static HK_FORCE_INLINE void timerMark(const char *name)
{
    TimerStream_82D48958 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->m_current < stream->m_end) {
        TimerEntry_82D48958 *entry = stream->m_current;
        entry->m_name = name;
        entry->m_time = (unsigned int)__mftb();
        stream->m_current = entry + 1;
    }
}

extern "C" hkBool fn_82D48958(const hkpConvexListShape *self, const hkpShapeRayCastInput &input,
                              hkpShapeRayCastOutput &results)
{
    timerMark("TtrcCxList");

    hkpShapeKey bestKey = HK_INVALID_SHAPE_KEY;
    results.m_shapeKeyIndex++;
    hkpShapeBuffer shapeBuffer;
    for (hkpShapeKey key = self->getFirstKey(); key != HK_INVALID_SHAPE_KEY; key = self->getNextKey(key)) {
        const hkpShape *childShape = self->getChildShape(key, shapeBuffer);
        hkBool hit = childShape->castRay(input, results);
        if (hit) {
            bestKey = key;
        }
    }
    results.m_shapeKeyIndex--;
    if (bestKey != HK_INVALID_SHAPE_KEY) {
        results.setKey(bestKey);
    }

    hkBool result = bestKey != HK_INVALID_SHAPE_KEY;
    timerMark("Et");
    return result;
}
