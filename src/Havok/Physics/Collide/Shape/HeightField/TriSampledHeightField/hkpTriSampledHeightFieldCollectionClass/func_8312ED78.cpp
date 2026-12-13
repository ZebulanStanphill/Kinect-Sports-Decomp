#include "havok/hkBase.h"

class hkpTriSampledHeightFieldCollection : public hkReferencedObject
{
  public:
    hkpTriSampledHeightFieldCollection(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312ED78 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3B8B0(void *p, int finishing);
void cleanupLoadedObjecthkpTriSampledHeightFieldCollection(void *p);

extern "C" {
extern TypeInfoRecord_8312ED78 lbl_8323C1B4;

void fn_8312ED78()
{
    const void *vtable = getVtable<hkpTriSampledHeightFieldCollection>();
    lbl_8323C1B4.name = "hkpTriSampledHeightFieldCollection";
    lbl_8323C1B4.finish = fn_82D3B8B0;
    lbl_8323C1B4.cleanup = cleanupLoadedObjecthkpTriSampledHeightFieldCollection;
    lbl_8323C1B4.vtable = vtable;
}
}
