#include "havok/hkpPoweredChainData.h"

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

struct TypeInfoRecord_831310E0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7F6A8(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpPoweredChainData(void *p);

extern "C" {
extern TypeInfoRecord_831310E0 lbl_8323D330;

void fn_831310E0()
{
    const void *vtable = getVtable<hkpPoweredChainData>();
    lbl_8323D330.name = "hkpPoweredChainData";
    lbl_8323D330.finish = fn_82D7F6A8;
    lbl_8323D330.cleanup = cleanupLoadedObjecthkpPoweredChainData;
    lbl_8323D330.vtable = vtable;
}
}
