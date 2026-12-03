#include "havok/hkBase.h"
#include "havok/hkpAngularDashpotAction.h"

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

struct TypeInfoRecord_83133D10 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpAngularDashpotAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpAngularDashpotAction(void *p);

extern "C" {
extern TypeInfoRecord_83133D10 lbl_8323E41C;

void fn_83133D10()
{
    const void *vtable = getVtable<hkpAngularDashpotAction>();
    lbl_8323E41C.name = "hkpAngularDashpotAction";
    lbl_8323E41C.finish = finishLoadedObjecthkpAngularDashpotAction;
    lbl_8323E41C.cleanup = cleanupLoadedObjecthkpAngularDashpotAction;
    lbl_8323E41C.vtable = vtable;
}
}
