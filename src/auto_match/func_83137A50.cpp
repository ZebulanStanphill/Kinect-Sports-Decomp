#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxTextureInplace : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxTextureInplace(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_name(f), m_originalFilename(f)
    {
    }

    char m_fileType[4 + 0xc];       // +0x8  fileType[4], then the data array (hkArray<hkUint8>)
    hkStringPtr m_name;             // +0x18
    hkStringPtr m_originalFilename; // +0x1c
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

struct TypeInfoRecord_83137A50 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxTextureInplace(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxTextureInplace(void *p);

extern "C" {
extern TypeInfoRecord_83137A50 lbl_8323F96C;

void fn_83137A50()
{
    const void *vtable = getVtable<hkxTextureInplace>();
    lbl_8323F96C.name = "hkxTextureInplace";
    lbl_8323F96C.finish = finishLoadedObjecthkxTextureInplace;
    lbl_8323F96C.cleanup = cleanupLoadedObjecthkxTextureInplace;
    lbl_8323F96C.vtable = vtable;
}
}
