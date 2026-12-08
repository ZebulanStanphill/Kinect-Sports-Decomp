// hkVersionRegistry::getClassNameRegistry(const char *versionString)
// (Common/Serialize/Version/hkVersionRegistry.cpp).
// Two helpers from the same source file are defined here as well, because the
// original was optimised with their bodies in view: findStaticRegistry
// (fn_82E12FE0) leaves the static-registry array alone, so its fields stay in
// registers for the destructor, and the out-of-line hkStringMap::get
// (fn_82E14240) only writes *out, so `registry` lives in r31 with a stack home.
// 99.05%: the remaining difference is the destructor's `mr r4, r25` (the
// constant array address): our compiler copies a constant held in a saved
// register at the start of the block, the original at the call.
#include "havok/hkBase.h"

class hkClass;

class hkClassNameRegistry : public hkReferencedObject {
public:
    virtual const char *getName() const;                                   // +0x0C
    virtual const hkClass *getClassByName(const char *className) const;   // +0x10
    virtual void getClasses(void *classes) const;                          // +0x14
    virtual void setName(const char *name);                                // +0x18
    virtual void registerClass(const hkClass *klass, const char *name);   // +0x1C
    virtual void registerList(const hkClass *const *classes);             // +0x20
    virtual void merge(const hkClassNameRegistry *mergeFrom);             // +0x24
};

class hkBindingClassNameRegistry : public hkClassNameRegistry {
public:
    struct ClassNamePair;
    hkBindingClassNameRegistry(const ClassNamePair *renames, const hkClassNameRegistry *next);
    char m_data[0x44];
};

// hkBuiltinTypeRegistry::getInstance() (the singleton pointer).
class hkBuiltinTypeRegistry : public hkReferencedObject {
public:
    virtual void getTypeInfoRegistry();
    virtual hkClassNameRegistry *getClassNameRegistry();   // +0x10
};

// hkStringMap<hkClassNameRegistry *> over an hkCachedHashMap; its members are out of line.
class hkStringMapRegistries;
extern "C" {
int fn_82D00310(hkStringMapRegistries *map, const char *key, hkClassNameRegistry **out);   // hkCachedHashMap::get
int fn_82D001D8(hkStringMapRegistries *map, const char *key);                               // findKey
void fn_82D002F0(hkBool *ret, hkStringMapRegistries *map, int it);                          // isValid
void fn_82D000A0(hkStringMapRegistries *map, const char *key, hkClassNameRegistry *val);   // insert
hkClassNameRegistry *fn_82D00450(hkStringMapRegistries *map, const char *key, hkClassNameRegistry *def);  // getWithDefault
int fn_82E14240(hkStringMapRegistries *map, const char *key, hkClassNameRegistry **out);   // hkStringMap::get
}
class hkStringMapRegistries {
public:
    int getRaw(const char *key, hkClassNameRegistry **out) { return fn_82D00310(this, key, out); }
    int findKey(const char *key) { return fn_82D001D8(this, key); }
    hkBool isValid(int it) { hkBool b; fn_82D002F0(&b, this, it); return b; }
    void insert(const char *key, hkClassNameRegistry *val) { fn_82D000A0(this, key, val); }
    hkClassNameRegistry *getWithDefault(const char *key, hkClassNameRegistry *def) { return fn_82D00450(this, key, def); }
    HK_FORCE_INLINE int get(const char *key, hkClassNameRegistry **out)
    {
        hkClassNameRegistry *tmp;
        if (fn_82D00310(this, key, &tmp) == 0) {
            *out = tmp;
            return 0;
        }
        return 1;
    }
    int m_data[4];
};

struct UpdateDescription {
    const hkBindingClassNameRegistry::ClassNamePair *m_renames;
};

struct Updater {
    const char *fromVersion;
    const char *toVersion;
    UpdateDescription *desc;
};

class hkVersionRegistry {
public:
    char m_pad[0x14];
    hkStringMapRegistries m_versionToClassNameRegistryMap;   // +0x14
};

extern "C" {
const char *fn_82E0E658(void);                                                             // hkVersionUtil::getCurrentVersion
int fn_82CFBBF0(const char *a, const char *b);                                             // hkString::strCmp
int fn_82E132A0(hkVersionRegistry *self, const char *from, const char *to,
                hkArray<const Updater *, hkContainerTempAllocator> &pathOut);              // getVersionPath
extern hkBuiltinTypeRegistry *lbl_8323FD9C;
extern const hkClassNameRegistry *lbl_831D0EA0[];   // StaticLinkedClassRegistries, null-terminated
}

static HK_FORCE_INLINE int hkStringCompare(const char *a, const char *b) { return fn_82CFBBF0(a, b); }

// The static registry with the given version name (hkVersionRegistry.cpp); it
// is in the same file, so the compiler knows it leaves the array alone.
extern "C" const hkClassNameRegistry *fn_82E12FE0(const char *name, const hkArray<const hkClassNameRegistry *> &regs)
{
    for (int i = regs.getSize() - 1; i >= 0; --i) {
        if (hkStringCompare(regs[i]->getName(), name) == 0)
            return regs[i];
    }
    return HK_NULL;
}

static int getNumElements(const hkClassNameRegistry *const *p)
{
    int n = 0;
    while (*p) {
        ++p;
        ++n;
    }
    return n;
}

// hkStringMap<V>::get(const char *key, V *out): inlined into the first lookup below, and
// instantiated out of line in this file (so the compiler knows it only writes *out).
extern "C" int fn_82E14240(hkStringMapRegistries *map, const char *key, hkClassNameRegistry **out)
{
    return map->get(key, out);
}

extern "C" hkClassNameRegistry *fn_82E13B70(hkVersionRegistry *self, const char *versionString)
{
    hkClassNameRegistry *registry;
    if (self->m_versionToClassNameRegistryMap.get(versionString, &registry) == 0)
        return registry;
    if (!self->m_versionToClassNameRegistryMap.isValid(self->m_versionToClassNameRegistryMap.findKey(fn_82E0E658()))) {
        hkClassNameRegistry *current = lbl_8323FD9C->getClassNameRegistry();
        current->addReference();
        self->m_versionToClassNameRegistryMap.insert(fn_82E0E658(), current);
    }
    registry = HK_NULL;
    if (hkStringCompare(versionString, fn_82E0E658()) == 0) {
        fn_82E14240(&self->m_versionToClassNameRegistryMap, versionString, &registry);
        return registry;
    }
    hkArray<const Updater *, hkContainerTempAllocator> updatePath;
    if (fn_82E132A0(self, versionString, fn_82E0E658(), updatePath) == 1)
        return HK_NULL;
    hkArray<const hkClassNameRegistry *> staticRegistries(lbl_831D0EA0, getNumElements(lbl_831D0EA0),
                                                         getNumElements(lbl_831D0EA0));
    for (int i = updatePath.getSize() - 1; i >= 0; --i) {
        hkClassNameRegistry *next = self->m_versionToClassNameRegistryMap.getWithDefault(updatePath[i]->toVersion, HK_NULL);
        registry = self->m_versionToClassNameRegistryMap.getWithDefault(updatePath[i]->fromVersion, HK_NULL);
        if (registry == HK_NULL) {
            const hkClassNameRegistry *staticReg = fn_82E12FE0(updatePath[i]->fromVersion, staticRegistries);
            hkBindingClassNameRegistry *binding = new hkBindingClassNameRegistry(updatePath[i]->desc->m_renames, next);
            binding->setName(staticReg->getName());
            binding->merge(staticReg);
            self->m_versionToClassNameRegistryMap.insert(binding->getName(), binding);
            registry = binding;
        }
        if (hkStringCompare(updatePath[i]->fromVersion, versionString) == 0)
            break;
    }
    return registry;
}
