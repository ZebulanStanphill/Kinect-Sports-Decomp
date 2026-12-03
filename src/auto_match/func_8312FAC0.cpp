#include "havok/hkBase.h"

class hkpAabbPhantom : public hkReferencedObject
{
  public:
    hkpAabbPhantom(hkFinishLoadedObjectFlag f);
    char pad[216];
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

struct TypeInfoRecord_8312FAC0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void finishLoadedObjecthkpAabbPhantom(void *p, int finishing);
void cleanupLoadedObjecthkpAabbPhantom(void *p);

extern "C" {
extern TypeInfoRecord_8312FAC0 lbl_8323CB90;

void fn_8312FAC0()
{
    const void *vtable = getVtable<hkpAabbPhantom>();
    lbl_8323CB90.name = "hkpAabbPhantom";
    lbl_8323CB90.finish = finishLoadedObjecthkpAabbPhantom;
    lbl_8323CB90.cleanup = cleanupLoadedObjecthkpAabbPhantom;
    lbl_8323CB90.vtable = vtable;
}
}
