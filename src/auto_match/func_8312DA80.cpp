#include "havok/hkpMeshShape.h"

class hkpFastMeshShape : public hkpMeshShape
{
  public:
    hkpFastMeshShape(hkFinishLoadedObjectFlag f) : hkpMeshShape(f)
    {
    }

    virtual const hkpShape *getChildShape(hkpShapeKey key, hkpShapeBuffer &buffer) const;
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

struct TypeInfoRecord_8312DA80 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D3A2A0(void *p, int finishing);
void cleanupLoadedObjecthkpFastMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312DA80 lbl_8323BB84;

void fn_8312DA80()
{
    const void *vtable = getVtable<hkpFastMeshShape>();
    lbl_8323BB84.name = "hkpFastMeshShape";
    lbl_8323BB84.finish = fn_82D3A2A0;
    lbl_8323BB84.cleanup = cleanupLoadedObjecthkpFastMeshShape;
    lbl_8323BB84.vtable = vtable;
}
}
