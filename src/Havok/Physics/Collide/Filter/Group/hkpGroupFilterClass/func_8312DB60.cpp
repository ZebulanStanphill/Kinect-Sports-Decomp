#include "havok/hkBase.h"

class hkpGroupFilter : public hkReferencedObject
{
  public:
    hkpGroupFilter(hkFinishLoadedObjectFlag f);
    char pad[248];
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

struct TypeInfoRecord_8312DB60 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void finishLoadedObjecthkpGroupFilter(void *p, int finishing);
void cleanupLoadedObjecthkpGroupFilter(void *p);

extern "C" {
extern TypeInfoRecord_8312DB60 lbl_8323BBC4;

void fn_8312DB60()
{
    const void *vtable = getVtable<hkpGroupFilter>();
    lbl_8323BBC4.name = "hkpGroupFilter";
    lbl_8323BBC4.finish = finishLoadedObjecthkpGroupFilter;
    lbl_8323BBC4.cleanup = cleanupLoadedObjecthkpGroupFilter;
    lbl_8323BBC4.vtable = vtable;
}
}
