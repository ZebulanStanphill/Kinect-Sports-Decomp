#include "havok/hkpSimpleMeshShape.h"

extern "C" {
extern char lbl_8323BEB4[];
}

// cleanupLoadedObjecthkpSimpleMeshShape: the cleanup function in hkpSimpleMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSimpleMeshShape(void *p)
{
    static_cast<hkpSimpleMeshShape *>(p)->~hkpSimpleMeshShape();
}

extern "C" void *fn_82D3AF70(void)
{
    return lbl_8323BEB4;
}

// finishLoadedObjecthkpSimpleMeshShape: the finish function in hkpSimpleMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D3AFC0) on
// the loaded object.

extern "C" void fn_82D3AF80(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSimpleMeshShape(f);
}

// getVtablehkpSimpleMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object
// in a local buffer with the out-of-line finish constructor (82D3AFC0) and returns its vtable pointer.

extern "C" const void *fn_82D3AF90()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpSimpleMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSimpleMeshShape(f);
    return u.ptr;
}
