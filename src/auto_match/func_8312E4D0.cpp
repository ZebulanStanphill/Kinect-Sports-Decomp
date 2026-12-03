#include "havok/hkBase.h"

class hkpSimpleMeshShape : public hkReferencedObject
{
  public:
    hkpSimpleMeshShape(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312E4D0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3AF80(void *p, int finishing);
void cleanupLoadedObjecthkpSimpleMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312E4D0 lbl_8323BEE4;

void fn_8312E4D0()
{
    const void *vtable = getVtable<hkpSimpleMeshShape>();
    lbl_8323BEE4.name = "hkpSimpleMeshShape";
    lbl_8323BEE4.finish = fn_82D3AF80;
    lbl_8323BEE4.cleanup = cleanupLoadedObjecthkpSimpleMeshShape;
    lbl_8323BEE4.vtable = vtable;
}
}
