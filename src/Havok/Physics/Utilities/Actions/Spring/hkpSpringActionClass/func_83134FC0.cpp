#include "havok/hkBase.h"
#include "havok/hkpSpringAction.h"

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

struct TypeInfoRecord_83134FC0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpSpringAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpSpringAction(void *p);

extern "C" {
extern TypeInfoRecord_83134FC0 lbl_8323EA1C;

void fn_83134FC0()
{
    const void *vtable = getVtable<hkpSpringAction>();
    lbl_8323EA1C.name = "hkpSpringAction";
    lbl_8323EA1C.finish = finishLoadedObjecthkpSpringAction;
    lbl_8323EA1C.cleanup = cleanupLoadedObjecthkpSpringAction;
    lbl_8323EA1C.vtable = vtable;
}
}
