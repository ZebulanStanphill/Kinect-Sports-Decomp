// hkgpTriangulatorType<...>::setDomain (Common/Internal/GeometryProcessing/Triangulator/hkgpTriangulator.h):
// maps the triangulator's integer grid (0..32767, less the margin on both sides) onto the rectangle from dmin
// to dmax, rotated by angle, computes the inverse mapping and resets the triangulation.
#include <math.h>
#include "havok/hkgpTriangulator.h"

extern "C" {
extern hkMatrix4 lbl_8323B530; // hkMatrix4::getIdentity()
// hkMatrix4::setInverse
void fn_82D067F8(hkMatrix4 *self, const hkMatrix4 &m, hkReal epsilon);
}

extern "C" void fn_82D30F50(void *selfPtr, const hkVector4 &dmin, const hkVector4 &dmax, hkReal angle,
                            bool margin)
{
    hkgpTriangulator *self = static_cast<hkgpTriangulator *>(selfPtr);
    self->m_margin = margin ? 1 : 0;
    const hkReal range = 32767.0f - (hkReal)self->m_margin * 2.0f;
    const hkReal sinAngle = (hkReal)sin(angle);
    const hkReal cosAngle = (hkReal)cos(angle);
    const hkReal invRange = 1.0f / range;
    hkVector4 scale;
    scale.set((dmax(0) - dmin(0)) * invRange, (dmax(1) - dmin(1)) * invRange, 0.0f, 0.0f);
    self->m_localToWorld = lbl_8323B530;
    self->m_localToWorld.m_col0(0) = scale(0) * cosAngle;
    self->m_localToWorld.m_col1(0) = scale(1) * sinAngle;
    self->m_localToWorld.m_col3(0) = dmin(0);
    self->m_localToWorld.m_col0(1) = -(scale(0) * sinAngle);
    self->m_localToWorld.m_col1(1) = scale(1) * cosAngle;
    self->m_localToWorld.m_col3(1) = dmin(1);
    fn_82D067F8(&self->m_worldToLocal, self->m_localToWorld, 0.0f);
    self->reset(true);
}
