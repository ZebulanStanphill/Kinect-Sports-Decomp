#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxScene : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxScene(hkFinishLoadedObjectFlag f) : hkReferencedObject(f), m_modeller(f), m_asset(f)
    {
    }

    hkStringPtr m_modeller; // +0x8
    hkStringPtr m_asset;    // +0xc
    char m_pad10[0xa4 - 0x10];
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

struct TypeInfoRecord_83137648 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxScene(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxScene(void *p);

extern "C" {
extern TypeInfoRecord_83137648 lbl_8323F82C;

void fn_83137648()
{
    const void *vtable = getVtable<hkxScene>();
    lbl_8323F82C.name = "hkxScene";
    lbl_8323F82C.finish = finishLoadedObjecthkxScene;
    lbl_8323F82C.cleanup = cleanupLoadedObjecthkxScene;
    lbl_8323F82C.vtable = vtable;
}
}
