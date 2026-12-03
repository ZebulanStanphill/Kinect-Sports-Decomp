// hkxAttributeGroup::findObjectByName(name, type) (Common/SceneData/Attributes/hkxAttributeGroup.cpp): the
// named attribute's object, or null when type is given and the object's class has another name (compared
// ignoring case). Keeps its fn_ name like findVariantByName (fn_82E077A0), which a Matching C unit calls.
#include "havok/hkSceneData.h"
#include "havok/hkClass.h"
#include "havok/hkString.h"

extern "C" {
hkRefVariant fn_82E077A0(const hkxAttributeGroup *self,
                         const char *name);           // hkxAttributeGroup::findVariantByName
const hkClass *fn_83082610(const hkRefVariant *self); // hkRefVariant::getClass
}

extern "C" hkReferencedObject *fn_82E07840(const hkxAttributeGroup *self, const char *name,
                                           const hkClass *type)
{
    hkRefVariant var = fn_82E077A0(self, name);
    if (var && (type == HK_NULL || hkString::strCasecmp(type->getName(), fn_83082610(&var)->getName()) == 0))
        return var;
    return HK_NULL;
}
