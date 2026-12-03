// hkxAttributeHolder::findAttributeObjectByName(name, type)
// (Common/SceneData/Attributes/hkxAttributeHolder.cpp): the named attribute's object, or null when type is
// given and the object's class has another name (compared ignoring case). Keeps its fn_ name;
// findAttributeVariantByName (fn_82E04770) has a Matching C unit.
#include "havok/hkSceneData.h"
#include "havok/hkClass.h"
#include "havok/hkString.h"

extern "C" {
hkRefVariant fn_82E04770(const hkxAttributeHolder *self, const char *name); // findAttributeVariantByName
const hkClass *fn_83082610(const hkRefVariant *self);                       // hkRefVariant::getClass
}

extern "C" hkReferencedObject *fn_82E04828(const hkxAttributeHolder *self, const char *name,
                                           const hkClass *type)
{
    if (name == HK_NULL)
        return HK_NULL;
    hkRefVariant var = fn_82E04770(self, name);
    if (var && (type == HK_NULL || hkString::strCasecmp(type->getName(), fn_83082610(&var)->getName()) == 0))
        return var;
    return HK_NULL;
}
