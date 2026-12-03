#include "havok/hkpProjectileGun.h"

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

struct TypeInfoRecord_83134A18 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpProjectileGun(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpProjectileGun(void *p);

extern "C" {
extern TypeInfoRecord_83134A18 lbl_8323E86C;

void fn_83134A18()
{
    const void *vtable = getVtable<hkpProjectileGun>();
    lbl_8323E86C.name = "hkpProjectileGun";
    lbl_8323E86C.finish = finishLoadedObjecthkpProjectileGun;
    lbl_8323E86C.cleanup = cleanupLoadedObjecthkpProjectileGun;
    lbl_8323E86C.vtable = vtable;
}
}
