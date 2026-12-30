#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F93C[];
}

// cleanupLoadedObjecthkxTextureInplace: the cleanup function in hkxTextureInplace's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxTextureInplace(void *p)
{
    static_cast<hkxTextureInplace *>(p)->~hkxTextureInplace();
}

extern "C" void *fn_82E03E88(void)
{
    return lbl_8323F93C;
}

// finishLoadedObjecthkxTextureInplace: the finish function in hkxTextureInplace's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok); it runs the finish constructor on an object loaded in
// place. The hkStringPtr members' finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxTextureInplace(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxTextureInplace(f);
}

// getVtablehkxTextureInplace (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxTextureInplace()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxTextureInplace)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxTextureInplace(f);
    return u.ptr;
}
