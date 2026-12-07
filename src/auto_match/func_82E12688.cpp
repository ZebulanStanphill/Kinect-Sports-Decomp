#include "havok/hkClass.h"
#include "havok/hkMap.h"

struct Entry_82E12688 {
    char pad00[0xc];
    const char *m_name; /* 0x0c */
    int m_10;
};

extern "C" const hkClass *fn_82CEAC28(const hkClass *klass); // hkClass::getParent

// Returns the first entry, in any of `tables`, named after `klass` or one of its parents.
extern "C" Entry_82E12688 *fn_82E12688(void *self, const hkArray<Entry_82E12688 *> &tables,
                                       const hkClass *klass)
{
    hkStringMap<const hkClass *> names;
    for (const hkClass *c = klass; c != HK_NULL; c = fn_82CEAC28(c)) {
        names.insert(c->getName(), c);
    }
    for (int i = 0; i < tables.getSize(); i++) {
        for (Entry_82E12688 *e = tables[i]; e->m_name != HK_NULL; e++) {
            if (names.m_map.getWithDefault(hkUlong(e->m_name), 0)) {
                return e;
            }
        }
    }
    return HK_NULL;
}
