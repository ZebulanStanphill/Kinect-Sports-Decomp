#include "havok/hkLocalFrameGroup.h"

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

struct TypeInfoRecord_8312AD00 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkLocalFrameGroup(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkLocalFrameGroup(void *p);

extern "C" {
extern TypeInfoRecord_8312AD00 lbl_8323A9C8;

void fn_8312AD00()
{
    const void *vtable = getVtable<hkLocalFrameGroup>();
    lbl_8323A9C8.name = "hkLocalFrameGroup";
    lbl_8323A9C8.finish = finishLoadedObjecthkLocalFrameGroup;
    lbl_8323A9C8.cleanup = cleanupLoadedObjecthkLocalFrameGroup;
    lbl_8323A9C8.vtable = vtable;
}
}
