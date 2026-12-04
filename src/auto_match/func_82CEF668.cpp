#include "havok/hkBase.h"
#include "havok/hkMap.h"
#include "havok/hkReferencedObject.h"

struct Entry_82CEF668 {
    const char *m_name;
    int m_4;
    Entry_82CEF668 *m_next;
    hkReferencedObject **m_object;
};

extern "C" void fn_82CEF668(Entry_82CEF668 *entries, Entry_82CEF668 *names)
{
    hkStringMap<Entry_82CEF668 *> map;
    for (Entry_82CEF668 *e = names; e != HK_NULL; e = e->m_next) {
        map.insert(e->m_name, e);
    }
    for (Entry_82CEF668 *e = entries; e != HK_NULL; e = e->m_next) {
        Entry_82CEF668 *found = (Entry_82CEF668 *)map.m_map.getWithDefault(hkUlong(e->m_name), 0);
        if (found != HK_NULL) {
            *e->m_object = *found->m_object;
            if (*e->m_object != HK_NULL) {
                (*e->m_object)->addReferenceLockUnchecked();
            }
        }
    }
}
