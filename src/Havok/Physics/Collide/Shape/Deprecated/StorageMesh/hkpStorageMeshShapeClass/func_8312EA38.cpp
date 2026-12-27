#include "havok/hkBase.h"

class hkpStorageMeshShapeSubpartStorage : public hkReferencedObject
{
  public:
    hkpStorageMeshShapeSubpartStorage(hkFinishLoadedObjectFlag f);
    char pad[72];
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

struct TypeInfoRecord_8312EA38 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3B450(void *p, int finishing);
void cleanupLoadedObjecthkpStorageMeshShapeSubpartStorage(void *p);

extern "C" {
extern TypeInfoRecord_8312EA38 lbl_8323C0A4;

void fn_8312EA38()
{
    const void *vtable = getVtable<hkpStorageMeshShapeSubpartStorage>();
    lbl_8323C0A4.name = "hkpStorageMeshShapeSubpartStorage";
    lbl_8323C0A4.finish = fn_82D3B450;
    lbl_8323C0A4.cleanup = cleanupLoadedObjecthkpStorageMeshShapeSubpartStorage;
    lbl_8323C0A4.vtable = vtable;
}
}
