#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxMaterialEffect : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxMaterialEffect(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_name(f), m_data(f)
    {
    }

    hkStringPtr m_name;      // +0x8
    hkUint8 m_type;          // +0xc
    hkArray<hkUint8> m_data; // +0x10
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

struct TypeInfoRecord_83136EE0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxMaterialEffect(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxMaterialEffect(void *p);

extern "C" {
extern TypeInfoRecord_83136EE0 lbl_8323F60C;

void fn_83136EE0()
{
    const void *vtable = getVtable<hkxMaterialEffect>();
    lbl_8323F60C.name = "hkxMaterialEffect";
    lbl_8323F60C.finish = finishLoadedObjecthkxMaterialEffect;
    lbl_8323F60C.cleanup = cleanupLoadedObjecthkxMaterialEffect;
    lbl_8323F60C.vtable = vtable;
}
}
