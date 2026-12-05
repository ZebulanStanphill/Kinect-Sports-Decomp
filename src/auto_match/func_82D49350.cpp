// hkpShapeCollection::castRayWithCollector: walks the container keys (through the ray filter when
// the input has one) and casts the ray at each child with a child hkpCdBody; Havok timer markers.
#include "havok/hkpCdBody.h"
#include "havok/hkpShape.h"
#include "havok/hkpShapeBuffer.h"
#include "havok/hkpShapeRayCastInput.h"

struct Collection_82D49350 {
    char shape[sizeof(hkpShape)];
    hkpShapeContainer container;
};

struct RayFilter_82D49350 {
    virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput &input, const Collection_82D49350 &shape,
                                      const hkpShapeContainer &container, hkpShapeKey key) const;
};

struct TimerEntry_82D49350 {
    const char *m_name;
    unsigned int m_time;
    unsigned int m_unused;
};

struct TimerStream_82D49350 {
    void *m_pad0;
    TimerEntry_82D49350 *m_current;
    void *m_pad8;
    TimerEntry_82D49350 *m_end;
};

extern "C" {
unsigned __int64 __mftb();
TimerStream_82D49350 *KeTlsGetValue(unsigned int index);
extern unsigned int lbl_8323B4A0;
}

static HK_FORCE_INLINE void timerMark(const char *name)
{
    TimerStream_82D49350 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->m_current < stream->m_end) {
        TimerEntry_82D49350 *entry = stream->m_current;
        entry->m_name = name;
        entry->m_time = (unsigned int)__mftb();
        stream->m_current = entry + 1;
    }
}

extern "C" void fn_82D49350(const Collection_82D49350 &self, const hkpShapeRayCastInput &input,
                            const hkpCdBody &cdBody, hkpRayHitCollector &collector)
{
    timerMark("TtrcShpCollect");
    hkpShapeBuffer buffer;
    if (input.m_rayShapeCollectionFilter == 0) {
        const hkpShapeContainer *container = &self.container;
        for (hkpShapeKey key = self.container.getFirstKey(); key != HK_INVALID_SHAPE_KEY;
             key = container->getNextKey(key)) {
            const hkpShape *child = container->getChildShape(key, buffer);
            hkpCdBody childBody(&cdBody);
            childBody.setShape(child, key);
            child->castRayWithCollector(input, childBody, collector);
        }
    } else {
        const hkpShapeContainer *container = &self.container;
        for (hkpShapeKey key = self.container.getFirstKey(); key != HK_INVALID_SHAPE_KEY;
             key = container->getNextKey(key)) {
            const RayFilter_82D49350 *filter =
                reinterpret_cast<const RayFilter_82D49350 *>(input.m_rayShapeCollectionFilter);
            if (filter->isCollisionEnabled(input, self, *container, key)) {
                const hkpShape *child = container->getChildShape(key, buffer);
                hkpCdBody childBody(&cdBody);
                childBody.setShape(child, key);
                child->castRayWithCollector(input, childBody, collector);
            }
        }
    }
    timerMark("Et");
}
