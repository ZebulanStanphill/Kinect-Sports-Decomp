#include "havok/hkpShape.h"
#include "havok/hkpShapeBuffer.h"
#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpShapeRayCastOutput.h"

struct Collection_82D48E80 {
    char shape[sizeof(hkpShape)];
    hkpShapeContainer container;
};

struct RayFilter_82D48E80 {
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &input, const Collection_82D48E80 &shape,
                                      const hkpShapeContainer &container, hkpShapeKey key) const;
};

struct TimerEntry_82D48E80 {
    const char *m_name;
    unsigned int m_time;
    unsigned int m_unused;
};

struct TimerStream_82D48E80 {
    void *m_pad0;
    TimerEntry_82D48E80 *m_current;
    void *m_pad8;
    TimerEntry_82D48E80 *m_end;
};

extern "C" {
unsigned __int64 __mftb();
TimerStream_82D48E80 *KeTlsGetValue(unsigned int index);
extern unsigned int lbl_8323B4A0;
}

static HK_FORCE_INLINE void timerMark(const char *name)
{
    TimerStream_82D48E80 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->m_current < stream->m_end) {
        TimerEntry_82D48E80 *entry = stream->m_current;
        entry->m_name = name;
        entry->m_time = (unsigned int)__mftb();
        stream->m_current = entry + 1;
    }
}

extern "C" hkBool fn_82D48E80(const Collection_82D48E80 &self, const hkpShapeRayCastInput &input,
                              hkpShapeRayCastOutput &output)
{
    timerMark("TtrcShpCollect");
    hkpShapeKey bestKey = HK_INVALID_SHAPE_KEY;
    ++output.m_shapeKeyIndex;
    hkpShapeBuffer buffer;
    if (input.m_rayShapeCollectionFilter == 0) {
        const hkpShapeContainer *container = &self.container;
        for (hkpShapeKey key = self.container.getFirstKey(); key != HK_INVALID_SHAPE_KEY;
             key = container->getNextKey(key)) {
            const hkpShape *child = container->getChildShape(key, buffer);
            hkBool hit = child->castRay(input, output);
            if (hit)
                bestKey = key;
        }
    } else {
        const hkpShapeContainer *container = &self.container;
        for (hkpShapeKey key = self.container.getFirstKey(); key != HK_INVALID_SHAPE_KEY;
             key = container->getNextKey(key)) {
            const RayFilter_82D48E80 *filter =
                reinterpret_cast<const RayFilter_82D48E80 *>(input.m_rayShapeCollectionFilter);
            if (filter->isCollisionEnabled(input, self, *container, key)) {
                const hkpShape *child = container->getChildShape(key, buffer);
                hkBool hit = child->castRay(input, output);
                if (hit)
                    bestKey = key;
            }
        }
    }
    --output.m_shapeKeyIndex;
    if (bestKey != HK_INVALID_SHAPE_KEY)
        output.setKey(bestKey);
    timerMark("Et");
    return hkBool(bestKey != HK_INVALID_SHAPE_KEY);
}
