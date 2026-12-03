#include "havok/hkBase.h"

class hkpGenericConstraintData : public hkReferencedObject
{
  public:
    hkpGenericConstraintData(hkFinishLoadedObjectFlag f);
    char pad[88];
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

struct TypeInfoRecord_831307A8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7EF40(void *p, int finishing);
void cleanupLoadedObjecthkpGenericConstraintData(void *p);

extern "C" {
extern TypeInfoRecord_831307A8 lbl_8323CFD0;

void fn_831307A8()
{
    const void *vtable = getVtable<hkpGenericConstraintData>();
    lbl_8323CFD0.name = "hkpGenericConstraintData";
    lbl_8323CFD0.finish = fn_82D7EF40;
    lbl_8323CFD0.cleanup = cleanupLoadedObjecthkpGenericConstraintData;
    lbl_8323CFD0.vtable = vtable;
}
}
