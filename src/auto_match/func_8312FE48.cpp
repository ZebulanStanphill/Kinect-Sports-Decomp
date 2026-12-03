#include "havok/hkBase.h"

class hkpBreakableConstraintData : public hkReferencedObject
{
  public:
    hkpBreakableConstraintData(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312FE48 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7E690(void *p, int finishing);
void cleanupLoadedObjecthkpBreakableConstraintData(void *p);

extern "C" {
extern TypeInfoRecord_8312FE48 lbl_8323CCD0;

void fn_8312FE48()
{
    const void *vtable = getVtable<hkpBreakableConstraintData>();
    lbl_8323CCD0.name = "hkpBreakableConstraintData";
    lbl_8323CCD0.finish = fn_82D7E690;
    lbl_8323CCD0.cleanup = cleanupLoadedObjecthkpBreakableConstraintData;
    lbl_8323CCD0.vtable = vtable;
}
}
