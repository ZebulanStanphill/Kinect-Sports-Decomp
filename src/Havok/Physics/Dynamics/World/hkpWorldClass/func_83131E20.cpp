#include "havok/hkpWorld.h"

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

struct TypeInfoRecord_83131E20 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpWorld(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpWorld(void *p);

extern "C" {
extern TypeInfoRecord_83131E20 lbl_8323D820;

void fn_83131E20()
{
    const void *vtable = getVtable<hkpWorld>();
    lbl_8323D820.name = "hkpWorld";
    lbl_8323D820.finish = finishLoadedObjecthkpWorld;
    lbl_8323D820.cleanup = cleanupLoadedObjecthkpWorld;
    lbl_8323D820.vtable = vtable;
}
}
