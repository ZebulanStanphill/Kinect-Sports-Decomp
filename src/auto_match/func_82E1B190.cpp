// Copies an array of class members for a class rebuilt at run time (the caller, 82E1B428, builds the
// class itself): duplicates the names, drops the attributes, links member classes through the class
// map and redirects member enums to the copied enums of the class, copying enums of other classes once.
#include "havok/hkClass.h"
#include "havok/hkClassMember.h"
#include "havok/hkClassEnum.h"
#include "havok/hkMap.h"
#include "havok/hkString.h"

extern "C" {
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val);   // hkMapBase::insert
int fn_82CEA220(const void *self, hkUlong key);                                     // hkMapBase::findKey
int fn_82CEA2F0(const void *self, hkUlong key, hkUlong *out);                       // hkMapBase::get
const hkUint32 *fn_82CEB3C8(const hkClass *klass);                                  // hkClass::getFlags
hkClassEnum *fn_82E1A8D0(void *registry, const hkClassEnum *enums, int numEnums);
void fn_82E1B0A8(void *classMap, const hkClass *klass, const hkClass **location);
}

template <typename K, typename V>
class PointerMap_82E1B190 : public hkPointerMap<K, V> {
public:
    HK_FORCE_INLINE PointerMap_82E1B190() {}
    HK_FORCE_INLINE void insert(K key, V val)
    {
        fn_82CEA160(&this->m_map, &hkContainerHeapAllocator::get(this), hkUlong(key), hkUlong(val));
    }
    HK_FORCE_INLINE int findKey(K key) const { return fn_82CEA220(&this->m_map, hkUlong(key)); }
    HK_FORCE_INLINE bool isValid(int it) const { return it <= this->m_map.m_hashMod; }
    HK_FORCE_INLINE int get(K key, V *out) const
    {
        hkUlong tmp;
        if (fn_82CEA2F0(&this->m_map, hkUlong(key), &tmp) == 0) {
            *out = V(tmp);
            return 0;
        }
        return 1;
    }
};

extern "C" hkClassMember *fn_82E1B190(void *registry, const hkClassMember *members, int numMembers,
                                       const hkClassEnum *oldEnums, hkClassEnum *newEnums, int numEnums,
                                       PointerMap_82E1B190<const hkClassEnum *, int> *ownedEnums, void *classMap)
{
    if (members == HK_NULL)
        return HK_NULL;
    hkClassMember *copy = (hkClassMember *)hkMemoryRouter::easyAlloc(hkMemoryRouter::getInstance().heap(),
                                                                     numMembers * int(sizeof(hkClassMember)));
    hkString::memCpy(copy, members, numMembers * int(sizeof(hkClassMember)));
    PointerMap_82E1B190<const hkClassEnum *, hkClassEnum *> copiedEnums;
    for (int i = 0; i < numMembers; i++) {
        hkClassMember &m = copy[i];
        m.m_name = hkString::strDup(m.m_name);
        m.m_attributes = HK_NULL;
        const hkClass *&klass = m.m_class;
        if (klass) {
            if (*fn_82CEB3C8(klass) & 1)
                klass = HK_NULL;
            else
                fn_82E1B0A8(classMap, klass, &klass);
        } else if (const hkClassEnum *&enumRef = m.m_enum) {
            for (int j = 0; j < numEnums; j++) {
                if (enumRef == &oldEnums[j]) {
                    enumRef = &newEnums[j];
                    ownedEnums->insert(&newEnums[j], 0);
                    break;
                }
            }
            if (!ownedEnums->isValid(ownedEnums->findKey(enumRef))) {
                hkClassEnum *e = HK_NULL;
                if (copiedEnums.isValid(copiedEnums.findKey(enumRef))) {
                    copiedEnums.get(enumRef, &e);
                } else {
                    e = fn_82E1A8D0(registry, enumRef, 1);
                    ownedEnums->insert(e, 1);
                    copiedEnums.insert(enumRef, e);
                }
                enumRef = e;
            }
        }
    }
    return copy;
}
