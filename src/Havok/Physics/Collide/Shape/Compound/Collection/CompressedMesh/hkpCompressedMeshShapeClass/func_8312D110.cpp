#include "havok/hkBase.h"

class hkpCompressedMeshShape : public hkReferencedObject
{
  public:
    hkpCompressedMeshShape(hkFinishLoadedObjectFlag f);
    char pad[216];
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

struct TypeInfoRecord_8312D110 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D39580(void *p, int finishing);
void cleanupLoadedObjecthkpCompressedMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312D110 lbl_8323B864;

void fn_8312D110()
{
    const void *vtable = getVtable<hkpCompressedMeshShape>();
    lbl_8323B864.name = "hkpCompressedMeshShape";
    lbl_8323B864.finish = fn_82D39580;
    lbl_8323B864.cleanup = cleanupLoadedObjecthkpCompressedMeshShape;
    lbl_8323B864.vtable = vtable;
}
}
