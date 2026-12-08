#include "havok/hkTransform.h"

extern "C" void fn_82CE68B8(hkTransform *self, const hkTransform *b)
{
    hkTransform a;

    a.m_rotation = self->m_rotation;
    a.m_translation = self->m_translation;
    self->setMul(a, *b);
}
