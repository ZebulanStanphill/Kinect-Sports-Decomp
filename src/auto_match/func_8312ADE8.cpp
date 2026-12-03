#include "havok/hkSimpleLocalFrame.h"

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

struct TypeInfoRecord_8312ADE8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkSimpleLocalFrame(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkSimpleLocalFrame(void *p);

extern "C" {
extern TypeInfoRecord_8312ADE8 lbl_8323AA08;

void fn_8312ADE8()
{
    const void *vtable = getVtable<hkSimpleLocalFrame>();
    lbl_8323AA08.name = "hkSimpleLocalFrame";
    lbl_8323AA08.finish = finishLoadedObjecthkSimpleLocalFrame;
    lbl_8323AA08.cleanup = cleanupLoadedObjecthkSimpleLocalFrame;
    lbl_8323AA08.vtable = vtable;
}
}
