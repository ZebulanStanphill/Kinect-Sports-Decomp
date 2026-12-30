#include "havok/hkpListShape.h"

extern "C" {
extern char lbl_8323BC04[];
}

// cleanupLoadedObjecthkpListShape: the cleanup function in hkpListShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpListShape(void *p)
{
    static_cast<hkpListShape *>(p)->~hkpListShape();
}

extern "C" void *fn_82D3A618(void)
{
    return lbl_8323BC04;
}

// finishLoadedObjecthkpListShape: the finish function in hkpListShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D3E4C8) on
// the loaded object.

extern "C" void fn_82D3A628(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpListShape(f);
}

// getVtablehkpListShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object in a
// local buffer with the out-of-line finish constructor (82D3E4C8) and returns its vtable pointer.

extern "C" const void *fn_82D3A638()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpListShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpListShape(f);
    return u.ptr;
}
