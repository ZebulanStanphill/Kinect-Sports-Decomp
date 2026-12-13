#include "havok/hkArray.h"
#include "havok/hkClass.h"
#include "havok/hkRefVariant.h"
#include "havok/hkString.h"
#include "havok/hkStringPtr.h"

extern "C" const hkClass *fn_83082610(const hkRefVariant *variant);

class hkRootLevelContainer
{
  public:
    struct NamedVariant {
        hkStringPtr name;
        hkStringPtr className;
        hkRefVariant variant;

        const char *getClassName() const
        {
            if (fn_83082610(&variant))
                return fn_83082610(&variant)->getName();
            return className.cString();
        }
    };

    hkArray<NamedVariant> m_namedVariants;
    void *findObjectByType(const char *typeName, const void *prevObject) const;
};

void *hkRootLevelContainer::findObjectByType(const char *typeName, const void *prevObject) const
{
    int i = 0;
    const NamedVariant *entry;
    do {
        if (!prevObject || i >= m_namedVariants.getSize())
            break;
        entry = &m_namedVariants[i];
        ++i;
    } while (entry->variant.val() != prevObject);
    for (int j = i; j < m_namedVariants.getSize(); ++j) {
        if (m_namedVariants[j].getClassName() &&
            hkString::strCmp(typeName, m_namedVariants[j].getClassName()) == 0)
            return m_namedVariants[j].variant.val();
    }
    return HK_NULL;
}
