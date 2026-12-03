#include "havok/hkBase.h"
#include "havok/hkpMouseSpringAction.h"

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

struct TypeInfoRecord_83134660 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpMouseSpringAction(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpMouseSpringAction(void *p);

extern "C" {
extern TypeInfoRecord_83134660 lbl_8323E72C;

void fn_83134660()
{
    const void *vtable = getVtable<hkpMouseSpringAction>();
    lbl_8323E72C.name = "hkpMouseSpringAction";
    lbl_8323E72C.finish = finishLoadedObjecthkpMouseSpringAction;
    lbl_8323E72C.cleanup = cleanupLoadedObjecthkpMouseSpringAction;
    lbl_8323E72C.vtable = vtable;
}
}
