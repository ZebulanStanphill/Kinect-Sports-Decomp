#include "havok/hkBase.h"
#include "havok/hkpPhysicsSystem.h"

template <class T> static const void *getVtable()
{
    __declspec(align(16)) union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag f;
    f.m_finishing = 0;
    new (u.storage) T(f);
    return u.vtable;
}

struct TypeInfoRecord_83130D88 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpPhysicsSystem(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpPhysicsSystem(void *p);

extern "C" {
extern TypeInfoRecord_83130D88 lbl_8323D200;

void fn_83130D88()
{
    const void *vtable = getVtable<hkpPhysicsSystem>();
    lbl_8323D200.name = "hkpPhysicsSystem";
    lbl_8323D200.finish = finishLoadedObjecthkpPhysicsSystem;
    lbl_8323D200.cleanup = cleanupLoadedObjecthkpPhysicsSystem;
    lbl_8323D200.vtable = vtable;
}
}
