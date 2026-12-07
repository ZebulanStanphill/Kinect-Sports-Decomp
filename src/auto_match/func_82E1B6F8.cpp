// Copies a class (fn_82E1B428 builds the copy under the class's new name from the rename map) and records it
// in the new classes map by name. The copy's references to other classes are tracked: those whose renamed
// class is known (from the class source, else from the classes copied so far) are fixed up first; then
// every class still referenced is copied recursively and the references are fixed up to the copies.
// Returns the copy.
#include "havok/hkClass.h"
#include "havok/hkMap.h"

typedef hkMap<hkUlong, hkUlong> PointerMap_82E1B6F8;
typedef hkStringMap<const char *> NameMap_82E1B6F8;
typedef hkStringMap<hkClass *> ClassMap_82E1B6F8;

// hkStringMap::getWithDefault.
template <typename V>
static HK_FORCE_INLINE V getWithDefault(const hkStringMap<V> &map, const char *key, V fallback)
{
    return (V)map.m_map.getWithDefault(hkUlong(key), hkUlong(fallback));
}

// The classes the copy is resolved against: the slot +0x2C finds a class by name.
class ClassSource_82E1B6F8
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual hkClass *findClass(const char *name); // +0x2C
};

// The places that point to a class, keyed by that class (a pointer multimap: chained 8-byte entries, the
// index of each key's first entry, the start of the free chain), 0x1C bytes.
struct PointerTracker_82E1B6F8 {
    struct Entry {
        hkUlong m_value;
        int m_next;
    };

    HK_FORCE_INLINE PointerTracker_82E1B6F8() : m_freeChainStart(-1)
    {
    }

    ~PointerTracker_82E1B6F8(); // out of line: fn_82E1BDF0

    hkArray<Entry> m_entries;       // +0x0
    PointerMap_82E1B6F8 m_indexMap; // +0xC
    int m_freeChainStart;           // +0x18
};

extern "C" {
void fn_82CEA160(PointerMap_82E1B6F8 *map, hkMemoryAllocator &alloc, hkUlong key, hkUlong value); // insert
// Points every tracked place of each key of the map to the key's value.
void fn_82E1ADB0(PointerTracker_82E1B6F8 *tracker, const PointerMap_82E1B6F8 *fixups);
hkClass *fn_82E1B428(void *self, const hkClass *klass, const char *name, PointerTracker_82E1B6F8 *tracker);
}

static HK_FORCE_INLINE int getSize(const PointerMap_82E1B6F8 &map)
{
    return map.m_numElems & 0x7fffffff;
}

static HK_FORCE_INLINE int nextUsed(const PointerMap_82E1B6F8 &map, int i)
{
    for (; i <= map.m_hashMod; i++) {
        if (map.m_elem[i].key != (hkUlong)-1) {
            break;
        }
    }
    return i;
}

extern "C" hkClass *fn_82E1B6F8(void *self, const hkClass *klass, ClassSource_82E1B6F8 *source,
                                const NameMap_82E1B6F8 *renames, ClassMap_82E1B6F8 *newClasses)
{
    PointerTracker_82E1B6F8 tracker;
    const char *oldName = klass->getName();
    const char *newName = getWithDefault(*renames, klass->getName(), oldName);
    hkClass *copy = fn_82E1B428(self, klass, newName, &tracker);
    newClasses->insert(copy->getName(), copy);

    if (getSize(tracker.m_indexMap) > 0) {
        PointerMap_82E1B6F8 fixups;
        for (int it = nextUsed(tracker.m_indexMap, 0); it <= tracker.m_indexMap.m_hashMod;
             it = nextUsed(tracker.m_indexMap, it + 1)) {
            const hkClass *referenced = (const hkClass *)tracker.m_indexMap.m_elem[it].key;
            const char *name = referenced->getName();
            const char *renamed = getWithDefault(*renames, referenced->getName(), name);
            hkClass *found = source->findClass(renamed);
            if (!found) {
                found = getWithDefault(*newClasses, renamed, (hkClass *)HK_NULL);
            }
            if (found) {
                fn_82CEA160(&fixups, hkMemoryRouter::getInstance().heap(), (hkUlong)referenced,
                            (hkUlong)found);
            }
        }
        fn_82E1ADB0(&tracker, &fixups);
    }

    if (getSize(tracker.m_indexMap) > 0) {
        PointerMap_82E1B6F8 fixups;
        for (int it = nextUsed(tracker.m_indexMap, 0); it <= tracker.m_indexMap.m_hashMod;
             it = nextUsed(tracker.m_indexMap, it + 1)) {
            const hkClass *referenced = (const hkClass *)tracker.m_indexMap.m_elem[it].key;
            hkClass *referencedCopy = fn_82E1B6F8(self, referenced, source, renames, newClasses);
            fn_82CEA160(&fixups, hkMemoryRouter::getInstance().heap(), (hkUlong)referenced,
                        (hkUlong)referencedCopy);
        }
        fn_82E1ADB0(&tracker, &fixups);
    }
    return copy;
}
