// hkpConvexTransformShape::castRayWithCollector (vtable slot 0x24 of ??_7hkpConvexTransformShape@@6B@):
// the ray is moved into the child's space by the inverse of the shape transform, and the child is cast
// with a body whose transform is the parent body's transform times the shape transform. Wrapped in the
// "TtrcCxTransform" timer scope.
#include "havok/hkMonitorStream.h"
#include "havok/hkMatrix3.h"
#include "havok/hkTransform.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpConvexTransformShape.h"
#include "havok/hkpRayHitCollector.h"
#include "havok/hkpShapeRayCastInput.h"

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

static HK_FORCE_INLINE void setTransformedInversePos(hkVector4 &out, const hkTransform &t, const hkVector4 &b)
{
    hkVector4 d;
    d.setSub4(b, t.getTranslation());
    out._setRotatedInverseDir(t.getRotation(), d);
}

extern "C" void fn_82D3D508(const hkpConvexTransformShape *self, const hkpShapeRayCastInput &input,
                            const hkpCdBody &cdBody, hkpRayHitCollector &collector)
{
    timer("TtrcCxTransform");
    {
        hkpShapeRayCastInput subInput = input;
        const hkTransform &trans = self->getTransform();
        setTransformedInversePos(subInput.m_from, trans, input.m_from);
        setTransformedInversePos(subInput.m_to, trans, input.m_to);

        hkTransform t;
        t.setMul(cdBody.getTransform(), trans);
        hkpCdBody body(&cdBody, &t);
        body.setShape(self->getChildShape(), 0);
        self->getChildShape()->castRayWithCollector(subInput, body, collector);
    }
    timer("Et");
}
