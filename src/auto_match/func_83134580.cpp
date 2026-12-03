#include "havok/hkpMountedBallGun.h"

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

struct TypeInfoRecord_83134580 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpMountedBallGun(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpMountedBallGun(void *p);

extern "C" {
extern TypeInfoRecord_83134580 lbl_8323E6EC;

void fn_83134580()
{
    const void *vtable = getVtable<hkpMountedBallGun>();
    lbl_8323E6EC.name = "hkpMountedBallGun";
    lbl_8323E6EC.finish = finishLoadedObjecthkpMountedBallGun;
    lbl_8323E6EC.cleanup = cleanupLoadedObjecthkpMountedBallGun;
    lbl_8323E6EC.vtable = vtable;
}
}
