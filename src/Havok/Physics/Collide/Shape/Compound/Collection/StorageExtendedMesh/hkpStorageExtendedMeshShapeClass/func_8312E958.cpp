#include "havok/hkBase.h"

class hkpStorageExtendedMeshShape : public hkReferencedObject
{
  public:
    hkpStorageExtendedMeshShape(hkFinishLoadedObjectFlag f);
    char pad[264];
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

struct TypeInfoRecord_8312E958 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3B3E8(void *p, int finishing);
void cleanupLoadedObjecthkpStorageExtendedMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312E958 lbl_8323C064;

void fn_8312E958()
{
    const void *vtable = getVtable<hkpStorageExtendedMeshShape>();
    lbl_8323C064.name = "hkpStorageExtendedMeshShape";
    lbl_8323C064.finish = fn_82D3B3E8;
    lbl_8323C064.cleanup = cleanupLoadedObjecthkpStorageExtendedMeshShape;
    lbl_8323C064.vtable = vtable;
}
}
