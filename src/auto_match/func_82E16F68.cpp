// hkPackfileObjectUpdateTracker::objectPointedBy(void *newObject, void *fromWhere) (slot +0x14): moves the
// pointer at fromWhere from the old object's chain in m_pointers to the new object's, then stores it.
#include "havok/hkPackfileObjectUpdateTracker.h"
#include "havok/hkMemoryRouter.h"

extern "C" {
hkUlong fn_82CEA280(void *self, hkUlong key, hkUlong fallback);   // hkMapBase<hkUlong, hkUlong>::getWithDefault
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val);   // hkMapBase<hkUlong, hkUlong>::insert
void fn_82E0E240(void *self, void *key, int index);   // hkSerializeMultiMap<void *, void *>::removeByIndex
int fn_82E1BD60(void *self);                          // hkSerializeMultiMap<void *, void *>: takes a free Value
}

typedef hkSerializeMultiMap<void *, void *> PointerMultiMap;

static HK_FORCE_INLINE int getFirstIndex(PointerMultiMap &m, void *key)
{
    return int(fn_82CEA280(&m.m_indexMap, hkUlong(key), hkUlong(-1)));
}

static HK_FORCE_INLINE void insert(PointerMultiMap &m, void *key, void *value)
{
    int next = int(fn_82CEA280(&m.m_indexMap, hkUlong(key), hkUlong(-1)));
    int index = fn_82E1BD60(&m);
    PointerMultiMap::Value &v = m.m_valueChain[index];
    v.value = value;
    v.next = next;
    fn_82CEA160(&m.m_indexMap, &hkMemoryRouter::getInstance().heap(), hkUlong(key), hkUlong(index));
}

void hkPackfileObjectUpdateTracker::objectPointedBy(void *newObject, void *fromWhere)
{
    void *oldObject = *static_cast<void **>(fromWhere);
    if (oldObject) {
        for (int i = getFirstIndex(m_pointers, oldObject); i != -1; i = m_pointers.m_valueChain[i].next) {
            if (m_pointers.m_valueChain[i].value == fromWhere) {
                if (newObject == oldObject) {
                    return;
                }
                fn_82E0E240(&m_pointers, oldObject, i);
                break;
            }
        }
    }
    if (newObject) {
        insert(m_pointers, newObject, fromWhere);
    }
    *static_cast<void **>(fromWhere) = newObject;
}
