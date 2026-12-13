#include "havok/hkBase.h"
#include "havok/hkpVehicleInstance.h"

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

struct TypeInfoRecord_83135A38 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpVehicleInstance(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpVehicleInstance(void *p);

extern "C" {
extern TypeInfoRecord_83135A38 lbl_8323EE4C;

void fn_83135A38()
{
    const void *vtable = getVtable<hkpVehicleInstance>();
    lbl_8323EE4C.name = "hkpVehicleInstance";
    lbl_8323EE4C.finish = finishLoadedObjecthkpVehicleInstance;
    lbl_8323EE4C.cleanup = cleanupLoadedObjecthkpVehicleInstance;
    lbl_8323EE4C.vtable = vtable;
}
}
