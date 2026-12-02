#include <string.h>

#include "havok/hkMonitorStream.h"
#include "havok/hkTransform.h"
#include "havok/hkpBvTreeAgent.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpCdBodyPairCollector.h"
#include "havok/hkpCdPointCollector.h"
#include "havok/hkpCollisionDispatcher.h"
#include "havok/hkpCollisionFilter.h"
#include "havok/hkpShapeBuffer.h"

extern "C" unsigned __int64 __mftb(void);

namespace
{

// The shipped tree and shape filter vtables use these slots.
struct ShapeCollectionFilterVtable {
    void *unused;
    hkBool *(*isEnabled)(hkBool *out, const void *self, const hkpCollisionInput &input, const hkpCdBody &a,
                         const hkpCdBody &b, const hkpShapeContainer &container, hkpShapeKey key);
};

struct TreeQueryVtable {
    void *slots[12];
    void (*queryAabb)(const hkpShape *self, const hkAabb &aabb, hkArrayBase<hkpShapeKey> &keys);
};

} // namespace

void hkpBvTreeAgent::staticGetPenetrations(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
                                           const hkpCollisionInput &input, hkpCdBodyPairCollector &collector)
{
    hkMonitorStream *stream;
    hkMonitorStream::TimerBeginListCommand *start;
    hkMonitorStream::TimerCommand *section;

    struct {
        hkBool enabled[16];
        hkpCdBody child;
        hkAabb aabb;
        hkTransform aToB;
    } local;

    struct KeyBuffer {
        hkArrayBase<hkpShapeKey> array;

        HK_FORCE_INLINE KeyBuffer() : array(hkFinishLoadedObjectFlag())
        {
        }

        hkpShapeKey storage[128];
    } keys;

    hkpShapeBuffer buffer;
    const hkpShape *shape;
    const hkpShapeContainer *container;
    hkpShapeKey *cursor;
    hkpShapeKey *end;
    unsigned int type;

    stream = &hkMonitorStream::getInstance();
    if (stream->m_end < stream->m_capacityMinus16) {
        start = reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(stream->m_end);
        start->m_commandAndMonitor = "LtBvTree";
        start->m_nameOfFirstSplit = "StQueryTree";
        start->m_time0 = static_cast<hkUint32>(__mftb());
        stream->m_end = reinterpret_cast<char *>(start + 1);
    }

    local.aToB.setMulInverseMul(bodyB.getTransform(), bodyA.getTransform());
    bodyA.getShape()->getAabb(local.aToB, input.m_tolerance, local.aabb);
    keys.array.m_data = keys.storage;
    keys.array.m_capacityAndFlags = hkArray<hkpShapeKey>::DONT_DEALLOCATE_FLAG | 128;
    keys.array.m_size = 0;
    shape = bodyB.getShape();
    const TreeQueryVtable *queryVtable;
    memcpy(&queryVtable, shape, sizeof(queryVtable));
    queryVtable->queryAabb(shape, local.aabb, keys.array);

    stream = &hkMonitorStream::getInstance();
    if (stream->m_end < stream->m_capacityMinus16) {
        section = reinterpret_cast<hkMonitorStream::TimerCommand *>(stream->m_end);
        section->m_commandAndMonitor = "StNarrowPhase";
        section->m_time0 = static_cast<hkUint32>(__mftb());
        stream->m_end = reinterpret_cast<char *>(section + 1);
    }

    type = bodyA.getShape()->m_type;
    local.child.m_motion = bodyB.m_motion;
    cursor = keys.array.begin();
    end = keys.array.end();
    local.child.m_parent = &bodyB;
    container = shape->getContainer();
    for (; cursor != end; ++cursor) {
        const char *owner = reinterpret_cast<const char *>(input.m_filter.val());
        const char *filter = owner + 0xc;
        const ShapeCollectionFilterVtable *filterVtable;
        memcpy(&filterVtable, filter, sizeof(filterVtable));
        if (*filterVtable->isEnabled(local.enabled, filter, input, bodyA, bodyB, *container, *cursor)) {
            hkpCdBody *childBody = &local.child;
            const hkpShape *childShape = container->getChildShape(*cursor, buffer);
            hkpShapeKey key = *cursor;
            childBody->m_shape = childShape;
            childBody->m_shapeKey = key;
            const hkpCollisionDispatcher *dispatcher = input.m_dispatcher;
            dispatcher->m_agent2Func[dispatcher->m_agent2Types[type][childShape->m_type]]
                .m_getPenetrationsFunc(bodyA, local.child, input, collector);
            if (collector.m_earlyOut) {
                break;
            }
        }
    }

    stream = &hkMonitorStream::getInstance();
    if (stream->m_end < stream->m_capacityMinus16) {
        section = reinterpret_cast<hkMonitorStream::TimerCommand *>(stream->m_end);
        section->m_commandAndMonitor = "lt";
        section->m_time0 = static_cast<hkUint32>(__mftb());
        stream->m_end = reinterpret_cast<char *>(section + 1);
    }
    hkMemoryAllocator &allocator = hkMemoryRouter::getInstance().heap();
    keys.array.m_size = 0;
    if ((keys.array.m_capacityAndFlags & hkArrayBase<hkpShapeKey>::DONT_DEALLOCATE_FLAG) == 0) {
        allocator.bufFree(keys.array.m_data, keys.array.getCapacity(), sizeof(hkpShapeKey));
    }
}
