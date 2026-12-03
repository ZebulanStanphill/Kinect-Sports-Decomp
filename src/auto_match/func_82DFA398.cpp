// hkpTyremarksWheel::addTyremarkPoint (Physics/Vehicle/TyreMarks/hkpTyremarksInfo.cpp): appends a point to
// the wheel's ring buffer unless both it and the newest point have no mark strength (the w of the right
// edge). The shared header does not declare the method, so it keeps its fn_ name with the wheel as first
// parameter.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkpTyremarksInfo.h"

extern "C" void fn_82DFA398(hkpTyremarksWheel *self, const hkpTyremarkPoint &point)
{
    const hkpTyremarkPoint &lastPoint = self->getTyremarkPoint(self->m_numPoints - 1);
    if (point.m_pointRight(3) == 0.0f && lastPoint.m_pointRight(3) == 0.0f)
        return;
    self->m_tyremarkPoints[self->m_currentPosition] = point;
    self->m_currentPosition = (self->m_currentPosition + 1) % self->m_numPoints;
}
