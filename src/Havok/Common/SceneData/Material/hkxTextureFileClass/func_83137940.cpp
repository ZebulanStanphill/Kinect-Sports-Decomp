#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxTextureFile : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxTextureFile(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_filename(f), m_name(f), m_originalFilename(f)
    {
    }

    hkStringPtr m_filename;         // +0x8
    hkStringPtr m_name;             // +0xc
    hkStringPtr m_originalFilename; // +0x10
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

struct TypeInfoRecord_83137940 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E03D40(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxTextureFile(void *p);

extern "C" {
extern TypeInfoRecord_83137940 lbl_8323F92C;

void fn_83137940()
{
    const void *vtable = getVtable<hkxTextureFile>();
    lbl_8323F92C.name = "hkxTextureFile";
    lbl_8323F92C.finish = fn_82E03D40;
    lbl_8323F92C.cleanup = cleanupLoadedObjecthkxTextureFile;
    lbl_8323F92C.vtable = vtable;
}
}
