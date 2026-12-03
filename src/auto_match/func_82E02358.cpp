// hkxAttributeGroup::~hkxAttributeGroup() (Common/SceneData/Attributes/hkxAttributeHolder.h), out of line:
// destroys m_attributes (each attribute's value, then its name; then the buffer), then m_name.
// hkSceneData.h declares the members without destructors (its inline destructor calls this function),
// so the members are destroyed here through their real types.
#include "havok/hkSceneData.h"

extern "C" void fn_82E02358(hkxAttributeGroup *self)
{
    reinterpret_cast<hkArray<hkxAttribute> *>(&self->m_attributes)->hkArray<hkxAttribute>::~hkArray();
    reinterpret_cast<hkStringPtr *>(&self->m_name)->hkStringPtr::~hkStringPtr();
}
