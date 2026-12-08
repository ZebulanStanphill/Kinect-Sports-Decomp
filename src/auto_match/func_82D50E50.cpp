#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"
#include "havok/hkTransform.h"
#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpShapeRayCastOutput.h"
#include "havok/hkpTransformShape.h"

extern "C" unsigned __int64 __mftb();
extern "C" void fn_82CE50D8(hkVector4 *out, const hkRotation *r, const hkVector4 *v);

static HK_FORCE_INLINE void timerMark(const char *name)
{
    hkMonitorStream *m = &hkMonitorStream::getInstance();
    if (m->m_end < m->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *h = reinterpret_cast<hkMonitorStream::TimerCommand *>(m->m_end);
        h->m_commandAndMonitor = name;
        h->m_time0 = (hkUint32)__mftb();
        m->m_end = reinterpret_cast<char *>(h + 1);
    }
}

__forceinline void hkVector4::setRotatedInverseDir(const hkRotation &r, const hkVector4 &b)
{
    const hkQuadReal c0 = r.getColumn(0).m_quad;
    const hkQuadReal c1 = r.getColumn(1).m_quad;
    const hkQuadReal c2 = r.getColumn(2).m_quad;
    const hkQuadReal d0 = __vmsum3fp(c0, b.m_quad);
    const hkQuadReal d1 = __vmsum3fp(c1, b.m_quad);
    const hkQuadReal d2 = __vmsum3fp(c2, b.m_quad);
    const hkQuadReal xz = __vmrghw(d0, d2);
    const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
    m_quad = __vmrghw(xz, y0);
}

__forceinline void hkVector4::setTransformedInversePos(const hkTransform &t, const hkVector4 &b)
{
    const hkQuadReal tr = t.getTranslation().m_quad;
    hkVector4 d;
    d.m_quad = __vsubfp(b.m_quad, tr);
    setRotatedInverseDir(t.getRotation(), d);
}

hkBool hkpTransformShape::castRay(const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results) const
{
    timerMark("TtrcTransform");
    hkpShapeRayCastInput subInput = input;
    subInput.m_from.setTransformedInversePos(m_transform, input.m_from);
    subInput.m_to.setTransformedInversePos(m_transform, input.m_to);
    results.m_shapeKeyIndex++;
    hkBool result = getChildShape()->castRay(subInput, results);
    results.m_shapeKeyIndex--;
    if (result) {
        hkVector4 n;
        n.m_quad = results.m_normal.m_quad;
        fn_82CE50D8(&results.m_normal, &m_transform.getRotation(), &n);
        results.setKey(0);
    }
    timerMark("Et");
    return result;
}
