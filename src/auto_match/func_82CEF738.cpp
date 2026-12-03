#include "havok/hkBase.h"
#include "havok/hkMap.h"
#include "havok/hkReferencedObject.h"

struct Entry_82CEF738 {
    const char *m_name;
    int m_4;
    Entry_82CEF738 *m_next;
    hkReferencedObject **m_object;
};

// Releases and clears the object of every entry of `entries` whose name is also in `names`.
extern "C" void fn_82CEF738(Entry_82CEF738 *entries, Entry_82CEF738 *names)
{
    hkStringMap<Entry_82CEF738 *> map;
    for (Entry_82CEF738 *e = names; e != HK_NULL; e = e->m_next) {
        map.insert(e->m_name, e);
    }
    for (Entry_82CEF738 *e = entries; e != HK_NULL; e = e->m_next) {
        if (map.m_map.getWithDefault(hkUlong(e->m_name), 0)) {
            if (*e->m_object) {
                (*e->m_object)->removeReferenceLockUnchecked();
            }
            *e->m_object = HK_NULL;
        }
    }
}
