#include "havok/hkpRigidBody.h"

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

struct TypeInfoRecord_83131568 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void finishLoadedObjecthkpRigidBody(void *p, int finishing);
void cleanupLoadedObjecthkpRigidBody(void *p);

extern "C" {
extern TypeInfoRecord_83131568 lbl_8323D4F0;

void fn_83131568()
{
    const void *vtable = getVtable<hkpRigidBody>();
    lbl_8323D4F0.name = "hkpRigidBody";
    lbl_8323D4F0.finish = finishLoadedObjecthkpRigidBody;
    lbl_8323D4F0.cleanup = cleanupLoadedObjecthkpRigidBody;
    lbl_8323D4F0.vtable = vtable;
}
}
