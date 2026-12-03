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

class hkxNode : public hkxAttributeHolder
{
  public:
    HK_FORCE_INLINE hkxNode(hkFinishLoadedObjectFlag f)
        : hkxAttributeHolder(f), m_name(f), m_userProperties(f)
    {
    }

    hkStringPtr m_name;           // +0x14
    char m_pad18[0x40 - 0x18];    // +0x18
    hkStringPtr m_userProperties; // +0x40
};

template <class T> static const void *getVtable()
{
    union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag f;
    f.m_finishing = 0;
    new (u.storage) T(f);
    return u.vtable;
}

struct TypeInfoRecord_83137468 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxNode(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxNode(void *p);

extern "C" {
extern TypeInfoRecord_83137468 lbl_8323F7AC;

void fn_83137468()
{
    const void *vtable = getVtable<hkxNode>();
    lbl_8323F7AC.name = "hkxNode";
    lbl_8323F7AC.finish = finishLoadedObjecthkxNode;
    lbl_8323F7AC.cleanup = cleanupLoadedObjecthkxNode;
    lbl_8323F7AC.vtable = vtable;
}
}
