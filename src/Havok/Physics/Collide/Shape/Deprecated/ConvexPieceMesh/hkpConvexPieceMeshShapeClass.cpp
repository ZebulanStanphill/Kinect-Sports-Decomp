#include "havok/hkpConvexPieceMeshShape.h"

extern "C" {
extern char lbl_8323B8D4[];
}

// cleanupLoadedObjecthkpConvexPieceMeshShape: the cleanup function in hkpConvexPieceMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexPieceMeshShape(void *p)
{
    static_cast<hkpConvexPieceMeshShape *>(p)->~hkpConvexPieceMeshShape();
}

extern "C" void *fn_82D39B10(void)
{
    return lbl_8323B8D4;
}

// finishLoadedObjecthkpConvexPieceMeshShape: the finish function in hkpConvexPieceMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D39BE8) on
// the loaded object.

extern "C" void fn_82D39B20(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexPieceMeshShape(f);
}

// getVtablehkpConvexPieceMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D39BE8) and returns its vtable
// pointer.

extern "C" const void *fn_82D39B30()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpConvexPieceMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexPieceMeshShape(f);
    return u.ptr;
}
