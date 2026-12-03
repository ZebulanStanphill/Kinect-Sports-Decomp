// hkpConvexTranslateShape::castRayWithCollector (Physics/Collide/Shape/Convex/ConvexTranslate/
// hkpConvexTranslateShape.cpp), the vtable's slot +0x24. The shared header does not declare the override,
// so it is written as a free function on the class: the ray is moved into the child's space, and the child
// is cast with a body on the body's transform times the translation.
#include "havok/hkBase.h"
#include "havok/hkTransform.h"
#include "havok/hkpCdBody.h"
#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpConvexTranslateShape.h"

class hkpRayHitCollector;

extern "C" void fn_82D4A220(const hkpConvexTranslateShape *self, const hkpShapeRayCastInput &input,
                            const hkpCdBody &cdBody, hkpRayHitCollector &collector)
{
    hkpShapeRayCastInput subInput = input;
    subInput.m_from.setSub4(input.m_from, self->m_translation);
    subInput.m_to.setSub4(input.m_to, self->m_translation);

    hkTransform translation;
    translation.m_rotation.setIdentity();
    translation.m_translation = self->m_translation;
    hkTransform t;
    t.setMul(cdBody.getTransform(), translation);

    hkpCdBody body(&cdBody, &t);
    body.setShape(self->getChildShape(), 0);
    self->getChildShape()->castRayWithCollector(subInput, body, collector);
}
