#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxAttributeHolder : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxAttributeHolder(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_attributeGroups(f)
    {
    }

    hkArray<int> m_attributeGroups; // +0x8
};

class hkxNodeSelectionSet : public hkxAttributeHolder
{
  public:
    HK_FORCE_INLINE hkxNodeSelectionSet(hkFinishLoadedObjectFlag f)
        : hkxAttributeHolder(f), m_selectedNodes(f), m_name(f)
    {
    }

    hkArray<int> m_selectedNodes; // +0x14
    hkStringPtr m_name;           // +0x20
};

template <class T> static const void *getVtable()
{
    __declspec(align(16)) union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag f;
    f.m_finishing = 0;
    new (u.storage) T(f);
    return u.vtable;
}

struct TypeInfoRecord_83137568 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxNodeSelectionSet(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxNodeSelectionSet(void *p);

extern "C" {
extern TypeInfoRecord_83137568 lbl_8323F7EC;

void fn_83137568()
{
    const void *vtable = getVtable<hkxNodeSelectionSet>();
    lbl_8323F7EC.name = "hkxNodeSelectionSet";
    lbl_8323F7EC.finish = finishLoadedObjecthkxNodeSelectionSet;
    lbl_8323F7EC.cleanup = cleanupLoadedObjecthkxNodeSelectionSet;
    lbl_8323F7EC.vtable = vtable;
}
}
