#include "havok/hkBase.h"

class hkpExtendedMeshShape : public hkReferencedObject
{
  public:
    hkpExtendedMeshShape(hkFinishLoadedObjectFlag f);
    char pad[232];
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

struct TypeInfoRecord_8312D9B8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A1F8(void *p, int finishing);
void cleanupLoadedObjecthkpExtendedMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312D9B8 lbl_8323BB44;

void fn_8312D9B8()
{
    const void *vtable = getVtable<hkpExtendedMeshShape>();
    lbl_8323BB44.name = "hkpExtendedMeshShape";
    lbl_8323BB44.finish = fn_82D3A1F8;
    lbl_8323BB44.cleanup = cleanupLoadedObjecthkpExtendedMeshShape;
    lbl_8323BB44.vtable = vtable;
}
}
