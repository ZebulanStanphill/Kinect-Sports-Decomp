#include "havok/hkMemoryResourceContainer.h"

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

struct TypeInfoRecord_831382C0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E08DD0(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkMemoryResourceHandle(void *p);

extern "C" {
extern TypeInfoRecord_831382C0 lbl_8323FC8C;

void fn_831382C0()
{
    const void *vtable = getVtable<hkMemoryResourceHandle>();
    lbl_8323FC8C.name = "hkMemoryResourceHandle";
    lbl_8323FC8C.finish = fn_82E08DD0;
    lbl_8323FC8C.cleanup = cleanupLoadedObjecthkMemoryResourceHandle;
    lbl_8323FC8C.vtable = vtable;
}
}
