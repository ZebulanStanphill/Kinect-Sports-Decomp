#include "havok/hkpBallGun.h"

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

struct TypeInfoRecord_83133DF8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpBallGun(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpBallGun(void *p);

extern "C" {
extern TypeInfoRecord_83133DF8 lbl_8323E48C;

void fn_83133DF8()
{
    const void *vtable = getVtable<hkpBallGun>();
    lbl_8323E48C.name = "hkpBallGun";
    lbl_8323E48C.finish = finishLoadedObjecthkpBallGun;
    lbl_8323E48C.cleanup = cleanupLoadedObjecthkpBallGun;
    lbl_8323E48C.vtable = vtable;
}
}
