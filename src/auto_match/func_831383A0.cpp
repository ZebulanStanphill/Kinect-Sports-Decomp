#include "havok/hkMemoryResourceContainer.h"

template <class T> static const void *getVtable()
{
    union __declspec(align(16)) {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 0;
    new (u.storage) T(flag);
    return u.vtable;
}

struct TypeInfoRecord_831383A0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E08E38(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkMemoryResourceContainer(void *p);

extern "C" {
extern TypeInfoRecord_831383A0 lbl_8323FCCC;

void fn_831383A0()
{
    const void *vtable = getVtable<hkMemoryResourceContainer>();
    lbl_8323FCCC.name = "hkMemoryResourceContainer";
    lbl_8323FCCC.finish = fn_82E08E38;
    lbl_8323FCCC.cleanup = cleanupLoadedObjecthkMemoryResourceContainer;
    lbl_8323FCCC.vtable = vtable;
}
}
