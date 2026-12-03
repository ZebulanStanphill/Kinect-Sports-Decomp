#include "havok/hkBase.h"
#include "havok/hkpMotorAction.h"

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

struct TypeInfoRecord_83134498 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpMotorAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpMotorAction(void *p);

extern "C" {
extern TypeInfoRecord_83134498 lbl_8323E67C;

void fn_83134498()
{
    const void *vtable = getVtable<hkpMotorAction>();
    lbl_8323E67C.name = "hkpMotorAction";
    lbl_8323E67C.finish = finishLoadedObjecthkpMotorAction;
    lbl_8323E67C.cleanup = cleanupLoadedObjecthkpMotorAction;
    lbl_8323E67C.vtable = vtable;
}
}
