#include "havok/hkBase.h"

class hkpStorageExtendedMeshShapeShapeSubpartStorage : public hkReferencedObject
{
  public:
    hkpStorageExtendedMeshShapeShapeSubpartStorage(hkFinishLoadedObjectFlag f);
    char pad[40];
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

struct TypeInfoRecord_8312E878 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3B380(void *p, int finishing);
void cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage(void *p);

extern "C" {
extern TypeInfoRecord_8312E878 lbl_8323C024;

void fn_8312E878()
{
    const void *vtable = getVtable<hkpStorageExtendedMeshShapeShapeSubpartStorage>();
    lbl_8323C024.name = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
    lbl_8323C024.finish = fn_82D3B380;
    lbl_8323C024.cleanup = cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage;
    lbl_8323C024.vtable = vtable;
}
}
