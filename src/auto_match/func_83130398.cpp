#include "havok/hkBase.h"
#include "havok/hkpConstraintInstance.h"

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

struct TypeInfoRecord_83130398 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpConstraintInstance(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpConstraintInstance(void *p);

extern "C" {
extern TypeInfoRecord_83130398 lbl_8323CE60;

void fn_83130398()
{
    const void *vtable = getVtable<hkpConstraintInstance>();
    lbl_8323CE60.name = "hkpConstraintInstance";
    lbl_8323CE60.finish = finishLoadedObjecthkpConstraintInstance;
    lbl_8323CE60.cleanup = cleanupLoadedObjecthkpConstraintInstance;
    lbl_8323CE60.vtable = vtable;
}
}
