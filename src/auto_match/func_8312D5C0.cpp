#include "havok/hkBase.h"

class hkpConvexVerticesShape : public hkReferencedObject
{
  public:
    hkpConvexVerticesShape(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312D5C0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A0B0(void *p, int finishing);
void cleanupLoadedObjecthkpConvexVerticesShape(void *p);

extern "C" {
extern TypeInfoRecord_8312D5C0 lbl_8323BA04;

void fn_8312D5C0()
{
    const void *vtable = getVtable<hkpConvexVerticesShape>();
    lbl_8323BA04.name = "hkpConvexVerticesShape";
    lbl_8323BA04.finish = fn_82D3A0B0;
    lbl_8323BA04.cleanup = cleanupLoadedObjecthkpConvexVerticesShape;
    lbl_8323BA04.vtable = vtable;
}
}
