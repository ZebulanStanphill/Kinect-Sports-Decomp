#include "havok/hkBase.h"
#include "havok/hkpDashpotAction.h"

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

struct TypeInfoRecord_83133F58 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpDashpotAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpDashpotAction(void *p);

extern "C" {
extern TypeInfoRecord_83133F58 lbl_8323E4CC;

void fn_83133F58()
{
    const void *vtable = getVtable<hkpDashpotAction>();
    lbl_8323E4CC.name = "hkpDashpotAction";
    lbl_8323E4CC.finish = finishLoadedObjecthkpDashpotAction;
    lbl_8323E4CC.cleanup = cleanupLoadedObjecthkpDashpotAction;
    lbl_8323E4CC.vtable = vtable;
}
}
