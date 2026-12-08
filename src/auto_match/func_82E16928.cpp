// hkPackfileData::getContentsPointer() const (slot +0x18 of ??_7hkPackfileData@@6B@): the top-level object
// when its class (m_trackedObjects' name for it) is typeName or derives from it. With a type registry and
// no tracked types yet, it first finishes every tracked object through the registry and records each
// object's hkTypeInfo in m_trackedTypes; any object the registry does not know makes it return null.
#include "havok/hkPackfileData.h"
#include "havok/hkTypeInfoRegistry.h"

extern "C" hkUlong fn_82CEA280(const void *map, hkUlong key, hkUlong def);
extern "C" unsigned char fn_82E161D8(const char *typeName, const char *className,
                                     const hkClassNameRegistry *registry);

// The registry's virtual functions after hkReferencedObject's (slots +0xC and +0x10).
class hkTypeInfoRegistryView_82E16928 : public hkTypeInfoRegistry
{
  public:
    virtual void registerTypeInfo(const hkTypeInfo *info);
    virtual const hkTypeInfo *finishLoadedObject(void *obj, const char *className) const;
};

typedef hkMapBase<hkUlong, hkUlong> ObjectMap_82E16928;

// hkMapBase's inline iteration: the iterator is a slot index; empty slots hold the key -1.
static HK_FORCE_INLINE int NextUsed_82E16928(const ObjectMap_82E16928 *map, int i)
{
    if (i <= map->m_hashMod) {
        do {
            if (map->m_elem[i].key != hkUlong(-1)) {
                break;
            }
            i++;
        } while (i <= map->m_hashMod);
    }
    return i;
}

void *hkPackfileData::getContentsPointer(const char *typeName, const hkTypeInfoRegistry *typeRegistry) const
{
    if (m_topLevelObject) {
        const char *topLevelClassName =
            (const char *)fn_82CEA280(&m_trackedObjects, hkUlong(m_topLevelObject), 0);
        if (typeName == HK_NULL || fn_82E161D8(typeName, topLevelClassName, m_packfileClassRegistry)) {
            if (m_trackedTypes.m_map.m_numElems == 0 && typeRegistry != HK_NULL) {
                const hkTypeInfoRegistryView_82E16928 *registry =
                    static_cast<const hkTypeInfoRegistryView_82E16928 *>(typeRegistry);
                const ObjectMap_82E16928 *objects = &m_trackedObjects.m_map;
                hkBool failed = false;
                int i;

                for (i = NextUsed_82E16928(objects, 0); i <= m_trackedObjects.m_map.m_hashMod;
                     i = NextUsed_82E16928(objects, i + 1)) {
                    void *obj = (void *)objects->m_elem[i].key;
                    const char *className = (const char *)objects->m_elem[i].val;
                    const hkTypeInfo *info = registry->finishLoadedObject(obj, className);
                    if (info) {
                        const_cast<hkStringMap<const hkTypeInfo *> &>(m_trackedTypes).insert(className, info);
                    } else {
                        failed = true;
                    }
                }
                if (failed) {
                    return HK_NULL;
                }
            }
            return m_topLevelObject;
        }
    }
    return HK_NULL;
}
