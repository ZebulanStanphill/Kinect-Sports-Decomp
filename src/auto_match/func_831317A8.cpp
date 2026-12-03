#include "havok/hkpSimpleShapePhantom.h"

template <class T> static const void *getVtable()
{
    union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 0;
    new (u.storage) T(flag);
    return u.vtable;
}

struct TypeInfoRecord_831317A8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpSimpleShapePhantom(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpSimpleShapePhantom(void *p);

extern "C" {
extern TypeInfoRecord_831317A8 lbl_8323D5C0;

void fn_831317A8()
{
    const void *vtable = getVtable<hkpSimpleShapePhantom>();
    lbl_8323D5C0.name = "hkpSimpleShapePhantom";
    lbl_8323D5C0.finish = finishLoadedObjecthkpSimpleShapePhantom;
    lbl_8323D5C0.cleanup = cleanupLoadedObjecthkpSimpleShapePhantom;
    lbl_8323D5C0.vtable = vtable;
}
}
