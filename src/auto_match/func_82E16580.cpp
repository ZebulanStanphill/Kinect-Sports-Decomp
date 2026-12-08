// hkPackfileData::callDestructors (Common/Serialize/Packfile/hkPackfileData.cpp): when destructors are enabled,
// runs the cleanup function of every tracked object's type (looked up by class name), then forgets the top
// level object and empties both maps.
#include "havok/hkPackfileData.h"

extern "C" void fn_82CEA480(void *self); // hkMapBase<hkUlong, hkUlong>::clear

// The part of hkTypeInfo used here.
class hkTypeInfo
{
  public:
    typedef void(HK_CALL *CleanupLoadedObjectFunction)(void *);

    const char *m_typeName;
    void *m_finishLoadedObjectFunction;
    CleanupLoadedObjectFunction m_cleanupLoadedObjectFunction; // +0x8
};

// hkMapBase iteration: an iterator is a slot index; an empty slot's key is -1.
typedef hkMapBase<hkUlong, hkUlong> PointerMapBase;

static HK_FORCE_INLINE int nextValid(const hkPackfileData *self, int i)
{
    int last = self->m_trackedObjects.m_map.m_hashMod;
    if (i <= last) {
        const PointerMapBase::Pair *pair = &self->m_trackedObjects.m_map.m_elem[i];
        do {
            if (pair->key != hkUlong(-1)) {
                break;
            }
            i++;
            pair++;
        } while (i <= last);
    }
    return i;
}

static HK_FORCE_INLINE int getIterator(const hkPackfileData *self)
{
    return nextValid(self, 0);
}

static HK_FORCE_INLINE int getNext(const hkPackfileData *self, int it)
{
    return nextValid(self, it + 1);
}

static HK_FORCE_INLINE bool isValid(const hkPackfileData *self, int it)
{
    const PointerMapBase &map = self->m_trackedObjects.m_map;
    return it <= map.m_hashMod;
}

static HK_FORCE_INLINE hkUlong getKey(const hkPackfileData *self, int it)
{
    const PointerMapBase &map = self->m_trackedObjects.m_map;
    return map.m_elem[it].key;
}

static HK_FORCE_INLINE hkUlong getValue(const hkPackfileData *self, int it)
{
    const PointerMapBase &map = self->m_trackedObjects.m_map;
    return map.m_elem[it].val;
}

void hkPackfileData::callDestructors()
{
    if (m_destructorsEnabled && m_trackedTypes.m_map.m_numElems > 0) {
        for (int it = getIterator(this); isValid(this, it); it = getNext(this, it)) {
            const char *className = reinterpret_cast<const char *>(getValue(this, it));
            const hkTypeInfo *info = reinterpret_cast<const hkTypeInfo *>(
                m_trackedTypes.m_map.getWithDefault(hkUlong(className), 0));
            if (info != HK_NULL && info->m_cleanupLoadedObjectFunction != HK_NULL) {
                info->m_cleanupLoadedObjectFunction(reinterpret_cast<void *>(getKey(this, it)));
            }
        }
    }
    m_topLevelObject = HK_NULL;
    fn_82CEA480(&m_trackedObjects);
    m_trackedTypes.clear();
}
