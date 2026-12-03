#include "havok/hkBase.h"

class hkpStorageExtendedMeshShape
{
  public:
    class MeshSubpartStorage : public hkReferencedObject
    {
      public:
        MeshSubpartStorage(hkFinishLoadedObjectFlag f);
        char pad[104];
    };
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

struct TypeInfoRecord_8312E798 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3B318(void *p, int finishing);
void cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage(void *p);

extern "C" {
extern TypeInfoRecord_8312E798 lbl_8323BFE4;

void fn_8312E798()
{
    const void *vtable = getVtable<hkpStorageExtendedMeshShape::MeshSubpartStorage>();
    lbl_8323BFE4.name = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
    lbl_8323BFE4.finish = fn_82D3B318;
    lbl_8323BFE4.cleanup = cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage;
    lbl_8323BFE4.vtable = vtable;
}
}
