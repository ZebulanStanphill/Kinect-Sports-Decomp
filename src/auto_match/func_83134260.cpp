#include "havok/hkpFirstPersonGun.h"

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

struct TypeInfoRecord_83134260 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpFirstPersonGun(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpFirstPersonGun(void *p);

extern "C" {
extern TypeInfoRecord_83134260 lbl_8323E5FC;

void fn_83134260()
{
    const void *vtable = getVtable<hkpFirstPersonGun>();
    lbl_8323E5FC.name = "hkpFirstPersonGun";
    lbl_8323E5FC.finish = finishLoadedObjecthkpFirstPersonGun;
    lbl_8323E5FC.cleanup = cleanupLoadedObjecthkpFirstPersonGun;
    lbl_8323E5FC.vtable = vtable;
}
}
