#include "havok/hkBase.h"
#include "havok/hkpPhysicsSystemWithContacts.h"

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

struct TypeInfoRecord_831347D0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpPhysicsSystemWithContacts(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpPhysicsSystemWithContacts(void *p);

extern "C" {
extern TypeInfoRecord_831347D0 lbl_8323E76C;

void fn_831347D0()
{
    const void *vtable = getVtable<hkpPhysicsSystemWithContacts>();
    lbl_8323E76C.name = "hkpPhysicsSystemWithContacts";
    lbl_8323E76C.finish = finishLoadedObjecthkpPhysicsSystemWithContacts;
    lbl_8323E76C.cleanup = cleanupLoadedObjecthkpPhysicsSystemWithContacts;
    lbl_8323E76C.vtable = vtable;
}
}
