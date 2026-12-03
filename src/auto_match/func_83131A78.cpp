#include "havok/hkpStiffSpringChainData.h"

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

struct TypeInfoRecord_83131A78 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7FE80(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpStiffSpringChainData(void *p);

extern "C" {
extern TypeInfoRecord_83131A78 lbl_8323D6C0;

void fn_83131A78()
{
    const void *vtable = getVtable<hkpStiffSpringChainData>();
    lbl_8323D6C0.name = "hkpStiffSpringChainData";
    lbl_8323D6C0.finish = fn_82D7FE80;
    lbl_8323D6C0.cleanup = cleanupLoadedObjecthkpStiffSpringChainData;
    lbl_8323D6C0.vtable = vtable;
}
}
