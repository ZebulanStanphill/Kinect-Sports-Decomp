#include "havok/hkBase.h"
#include "havok/hkpReorientAction.h"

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

struct TypeInfoRecord_83134AF8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpReorientAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpReorientAction(void *p);

extern "C" {
extern TypeInfoRecord_83134AF8 lbl_8323E87C;

void fn_83134AF8()
{
    const void *vtable = getVtable<hkpReorientAction>();
    lbl_8323E87C.name = "hkpReorientAction";
    lbl_8323E87C.finish = finishLoadedObjecthkpReorientAction;
    lbl_8323E87C.cleanup = cleanupLoadedObjecthkpReorientAction;
    lbl_8323E87C.vtable = vtable;
}
}
