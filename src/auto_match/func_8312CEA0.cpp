#include "havok/hkBase.h"

class hkpCollisionFilterList : public hkReferencedObject
{
  public:
    hkpCollisionFilterList(hkFinishLoadedObjectFlag f);
    char pad[56];
};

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

struct TypeInfoRecord_8312CEA0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D393D0(void *p, int finishing);
void cleanupLoadedObjecthkpCollisionFilterList(void *p);

extern "C" {
extern TypeInfoRecord_8312CEA0 lbl_8323B794;

void fn_8312CEA0()
{
    const void *vtable = getVtable<hkpCollisionFilterList>();
    lbl_8323B794.name = "hkpCollisionFilterList";
    lbl_8323B794.finish = fn_82D393D0;
    lbl_8323B794.cleanup = cleanupLoadedObjecthkpCollisionFilterList;
    lbl_8323B794.vtable = vtable;
}
}
