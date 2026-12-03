#include "havok/hkBase.h"

class hkpBallSocketChainData : public hkReferencedObject
{
  public:
    hkpBallSocketChainData(hkFinishLoadedObjectFlag f);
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

struct TypeInfoRecord_8312FD00 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7E580(void *p, int finishing);
void cleanupLoadedObjecthkpBallSocketChainData(void *p);

extern "C" {
extern TypeInfoRecord_8312FD00 lbl_8323CC60;

void fn_8312FD00()
{
    const void *vtable = getVtable<hkpBallSocketChainData>();
    lbl_8323CC60.name = "hkpBallSocketChainData";
    lbl_8323CC60.finish = fn_82D7E580;
    lbl_8323CC60.cleanup = cleanupLoadedObjecthkpBallSocketChainData;
    lbl_8323CC60.vtable = vtable;
}
}
