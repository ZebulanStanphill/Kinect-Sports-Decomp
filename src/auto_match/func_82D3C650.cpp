// hkpSphereShape::castRay: the ray-sphere test (fn_82D3C3E0) between the shape's timer markers.
#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkpSphereShape.h"
#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpShapeRayCastOutput.h"

extern "C" unsigned __int64 __mftb();
extern "C" hkBool fn_82D3C3E0(hkReal radius, const hkpShapeRayCastInput &input,
                              hkpShapeRayCastOutput &results);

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

class SphereShape_82D3C650 : public hkpSphereShape
{
  public:
    virtual hkBool castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) const;
};

hkBool SphereShape_82D3C650::castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) const
{
    timer("TtrcSphere");
    hkBool hit = fn_82D3C3E0(m_radius, input, results);
    timer("Et");
    return hit;
}
