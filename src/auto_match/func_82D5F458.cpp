#define HK_VECTOR4_COPY_CONSTRUCTOR
#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpAgent3ProcessInput.h"
#include "havok/hkpCollidable.h"
#include "havok/hkpListShape.h"

extern "C" unsigned __int64 __mftb();
extern "C" void *fn_82D5E360(const hkpAgent3ProcessInput &in, void *a1, void *a2, void *a3, void *a4);

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

static HK_FORCE_INLINE void timer(const char *s)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = s;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p) + sizeof(hkMonitorStream::TimerCommand);
    }
}

extern "C" void *fn_82D5F458(const hkpAgent3ProcessInput &in, void *a1, void *a2, void *a3, void *a4)
{
    timer("TtColl3");

    hkpAgent3ProcessInput inputCopy(in);
    const hkpShape *shapes[1] = {in.m_bodyA->m_shape};
    __declspec(align(16)) char listBuf[sizeof(hkpListShape)];
    hkpListShape *listShape =
        new (listBuf) hkpListShape(shapes, 1, hkpShapeContainer::REFERENCE_POLICY_IGNORE);

    hkpCollidable newBodyA(HK_NULL, (const hkMotionState *)HK_NULL, 0);
    const hkpCdBody *bodyA = in.m_bodyA;
    if (bodyA->m_parent == HK_NULL) {
        newBodyA.m_boundingVolumeData = static_cast<const hkpCollidable *>(bodyA)->m_boundingVolumeData;
    }
    const void *motion = bodyA->m_motion;
    const hkpCdBody *parent = bodyA->m_parent;
    newBodyA.m_shape = listShape;
    newBodyA.m_shapeKey = HK_INVALID_SHAPE_KEY;
    inputCopy.m_overrideBodyA = bodyA;
    newBodyA.m_motion = motion;
    newBodyA.m_parent = parent;
    inputCopy.m_bodyA = &newBodyA;

    void *ret = fn_82D5E360(inputCopy, a1, a2, a3, a4);

    listShape->m_childInfo.setSize(0);
    listShape->~hkpListShape();

    timer("Et");
    return ret;
}
