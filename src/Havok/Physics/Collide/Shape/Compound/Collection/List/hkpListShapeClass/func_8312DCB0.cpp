#include "havok/hkBase.h"

class hkpListShape : public hkReferencedObject
{
  public:
    hkpListShape(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312DCB0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A628(void *p, int finishing);
void cleanupLoadedObjecthkpListShape(void *p);

extern "C" {
extern TypeInfoRecord_8312DCB0 lbl_8323BC34;

void fn_8312DCB0()
{
    const void *vtable = getVtable<hkpListShape>();
    lbl_8323BC34.name = "hkpListShape";
    lbl_8323BC34.finish = fn_82D3A628;
    lbl_8323BC34.cleanup = cleanupLoadedObjecthkpListShape;
    lbl_8323BC34.vtable = vtable;
}
}
