#include "havok/hkBase.h"

class hkpMoppBvTreeShape : public hkReferencedObject
{
  public:
    hkpMoppBvTreeShape(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312DFB0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A710(void *p, int finishing);
void cleanupLoadedObjecthkpMoppBvTreeShape(void *p);

extern "C" {
extern TypeInfoRecord_8312DFB0 lbl_8323BD14;

void fn_8312DFB0()
{
    const void *vtable = getVtable<hkpMoppBvTreeShape>();
    lbl_8323BD14.name = "hkpMoppBvTreeShape";
    lbl_8323BD14.finish = fn_82D3A710;
    lbl_8323BD14.cleanup = cleanupLoadedObjecthkpMoppBvTreeShape;
    lbl_8323BD14.vtable = vtable;
}
}
