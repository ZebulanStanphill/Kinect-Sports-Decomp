#include "havok/hkpGravityGun.h"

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

struct TypeInfoRecord_83134338 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpGravityGun(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpGravityGun(void *p);

extern "C" {
extern TypeInfoRecord_83134338 lbl_8323E63C;

void fn_83134338()
{
    const void *vtable = getVtable<hkpGravityGun>();
    lbl_8323E63C.name = "hkpGravityGun";
    lbl_8323E63C.finish = finishLoadedObjecthkpGravityGun;
    lbl_8323E63C.cleanup = cleanupLoadedObjecthkpGravityGun;
    lbl_8323E63C.vtable = vtable;
}
}
