#include "havok/hkBase.h"

class hkpMeshShape : public hkReferencedObject
{
  public:
    hkpMeshShape(hkFinishLoadedObjectFlag f);
    char pad[88];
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

struct TypeInfoRecord_8312DE50 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A680(void *p, int finishing);
void cleanupLoadedObjecthkpMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312DE50 lbl_8323BCA4;

void fn_8312DE50()
{
    const void *vtable = getVtable<hkpMeshShape>();
    lbl_8323BCA4.name = "hkpMeshShape";
    lbl_8323BCA4.finish = fn_82D3A680;
    lbl_8323BCA4.cleanup = cleanupLoadedObjecthkpMeshShape;
    lbl_8323BCA4.vtable = vtable;
}
}
