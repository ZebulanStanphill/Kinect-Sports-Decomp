#include "havok/hkBase.h"

class hkpEntity : public hkReferencedObject
{
  public:
    hkpEntity(hkFinishLoadedObjectFlag f);
    char pad[536];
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

struct TypeInfoRecord_83130660 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void finishLoadedObjecthkpEntity(void *p, int finishing);
void cleanupLoadedObjecthkpEntity(void *p);

extern "C" {
extern TypeInfoRecord_83130660 lbl_8323CF60;

void fn_83130660()
{
    const void *vtable = getVtable<hkpEntity>();
    lbl_8323CF60.name = "hkpEntity";
    lbl_8323CF60.finish = finishLoadedObjecthkpEntity;
    lbl_8323CF60.cleanup = cleanupLoadedObjecthkpEntity;
    lbl_8323CF60.vtable = vtable;
}
}
