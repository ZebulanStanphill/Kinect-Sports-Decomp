#include "havok/hkBase.h"

class hkpCylinderShape : public hkReferencedObject
{
  public:
    hkpCylinderShape(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312D6A0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A118(void *p, int finishing);
void cleanupLoadedObjecthkpCylinderShape(void *p);

extern "C" {
extern TypeInfoRecord_8312D6A0 lbl_8323BA44;

void fn_8312D6A0()
{
    const void *vtable = getVtable<hkpCylinderShape>();
    lbl_8323BA44.name = "hkpCylinderShape";
    lbl_8323BA44.finish = fn_82D3A118;
    lbl_8323BA44.cleanup = cleanupLoadedObjecthkpCylinderShape;
    lbl_8323BA44.vtable = vtable;
}
}
