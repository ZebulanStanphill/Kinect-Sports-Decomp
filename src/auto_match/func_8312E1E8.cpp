#include "havok/hkBase.h"

class hkpNullCollisionFilter : public hkReferencedObject
{
  public:
    hkpNullCollisionFilter(hkFinishLoadedObjectFlag f);
    char pad[40];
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

struct TypeInfoRecord_8312E1E8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void finishLoadedObjecthkpNullCollisionFilter(void *p, int finishing);
void cleanupLoadedObjecthkpNullCollisionFilter(void *p);

extern "C" {
extern TypeInfoRecord_8312E1E8 lbl_8323BDE4;

void fn_8312E1E8()
{
    const void *vtable = getVtable<hkpNullCollisionFilter>();
    lbl_8323BDE4.name = "hkpNullCollisionFilter";
    lbl_8323BDE4.finish = finishLoadedObjecthkpNullCollisionFilter;
    lbl_8323BDE4.cleanup = cleanupLoadedObjecthkpNullCollisionFilter;
    lbl_8323BDE4.vtable = vtable;
}
}
