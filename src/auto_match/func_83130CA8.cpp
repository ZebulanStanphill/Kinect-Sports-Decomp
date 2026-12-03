#include "havok/hkBase.h"

class hkpMalleableConstraintData : public hkReferencedObject
{
  public:
    hkpMalleableConstraintData(hkFinishLoadedObjectFlag f);
    char pad[24];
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

struct TypeInfoRecord_83130CA8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7F3D0(void *p, int finishing);
void cleanupLoadedObjecthkpMalleableConstraintData(void *p);

extern "C" {
extern TypeInfoRecord_83130CA8 lbl_8323D1C0;

void fn_83130CA8()
{
    const void *vtable = getVtable<hkpMalleableConstraintData>();
    lbl_8323D1C0.name = "hkpMalleableConstraintData";
    lbl_8323D1C0.finish = fn_82D7F3D0;
    lbl_8323D1C0.cleanup = cleanupLoadedObjecthkpMalleableConstraintData;
    lbl_8323D1C0.vtable = vtable;
}
}
