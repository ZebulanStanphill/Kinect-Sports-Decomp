#include "havok/hkMemoryMeshShape.h"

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

struct TypeInfoRecord_8312C9A8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkMemoryMeshShape(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkMemoryMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312C9A8 lbl_8323B5A0;

void fn_8312C9A8()
{
    const void *vtable = getVtable<hkMemoryMeshShape>();
    lbl_8323B5A0.name = "hkMemoryMeshShape";
    lbl_8323B5A0.finish = finishLoadedObjecthkMemoryMeshShape;
    lbl_8323B5A0.cleanup = cleanupLoadedObjecthkMemoryMeshShape;
    lbl_8323B5A0.vtable = vtable;
}
}
