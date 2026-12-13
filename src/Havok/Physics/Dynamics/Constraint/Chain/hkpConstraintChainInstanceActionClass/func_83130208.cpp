#include "havok/hkBase.h"
#include "havok/hkpConstraintChainInstanceAction.h"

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

struct TypeInfoRecord_83130208 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpConstraintChainInstanceAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpConstraintChainInstanceAction(void *p);

extern "C" {
extern TypeInfoRecord_83130208 lbl_8323CDF0;

void fn_83130208()
{
    const void *vtable = getVtable<hkpConstraintChainInstanceAction>();
    lbl_8323CDF0.name = "hkpConstraintChainInstanceAction";
    lbl_8323CDF0.finish = finishLoadedObjecthkpConstraintChainInstanceAction;
    lbl_8323CDF0.cleanup = cleanupLoadedObjecthkpConstraintChainInstanceAction;
    lbl_8323CDF0.vtable = vtable;
}
}
