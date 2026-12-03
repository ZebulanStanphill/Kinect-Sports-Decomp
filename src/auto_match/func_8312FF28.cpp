#include "havok/hkBase.h"

class hkpCachingShapePhantom : public hkReferencedObject
{
  public:
    hkpCachingShapePhantom(hkFinishLoadedObjectFlag f);
    char pad[360];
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

struct TypeInfoRecord_8312FF28 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void finishLoadedObjecthkpCachingShapePhantom(void *p, int finishing);
void cleanupLoadedObjecthkpCachingShapePhantom(void *p);

extern "C" {
extern TypeInfoRecord_8312FF28 lbl_8323CD10;

void fn_8312FF28()
{
    const void *vtable = getVtable<hkpCachingShapePhantom>();
    lbl_8323CD10.name = "hkpCachingShapePhantom";
    lbl_8323CD10.finish = finishLoadedObjecthkpCachingShapePhantom;
    lbl_8323CD10.cleanup = cleanupLoadedObjecthkpCachingShapePhantom;
    lbl_8323CD10.vtable = vtable;
}
}
