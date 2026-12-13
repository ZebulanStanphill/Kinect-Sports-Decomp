#include "havok/hkBase.h"

class hkpConvexPieceMeshShape : public hkReferencedObject
{
  public:
    hkpConvexPieceMeshShape(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312D2F0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D39B20(void *p, int finishing);
void cleanupLoadedObjecthkpConvexPieceMeshShape(void *p);

extern "C" {
extern TypeInfoRecord_8312D2F0 lbl_8323B904;

void fn_8312D2F0()
{
    const void *vtable = getVtable<hkpConvexPieceMeshShape>();
    lbl_8323B904.name = "hkpConvexPieceMeshShape";
    lbl_8323B904.finish = fn_82D39B20;
    lbl_8323B904.cleanup = cleanupLoadedObjecthkpConvexPieceMeshShape;
    lbl_8323B904.vtable = vtable;
}
}
