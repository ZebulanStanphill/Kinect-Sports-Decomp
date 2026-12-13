#include "havok/hkBase.h"

class hkpStorageMeshShape : public hkReferencedObject
{
  public:
    hkpStorageMeshShape(hkFinishLoadedObjectFlag f);
    char pad[104];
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

struct TypeInfoRecord_8312EB18 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3B4B8(void *p, int finishing);
void cleanupLoadedObjecthkpStorageMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312EB18 lbl_8323C0E4;

void fn_8312EB18()
{
    const void *vtable = getVtable<hkpStorageMeshShape>();
    lbl_8323C0E4.name = "hkpStorageMeshShape";
    lbl_8323C0E4.finish = fn_82D3B4B8;
    lbl_8323C0E4.cleanup = cleanupLoadedObjecthkpStorageMeshShape;
    lbl_8323C0E4.vtable = vtable;
}
}
