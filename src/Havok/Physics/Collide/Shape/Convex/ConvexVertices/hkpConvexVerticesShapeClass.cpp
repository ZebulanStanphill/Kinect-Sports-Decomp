#include "havok/hkpConvexVerticesShape.h"

extern "C" {
extern char lbl_8323B9D4[];
}

// cleanupLoadedObjecthkpConvexVerticesShape: the cleanup function in hkpConvexVerticesShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexVerticesShape(void *p)
{
    static_cast<hkpConvexVerticesShape *>(p)->~hkpConvexVerticesShape();
}

extern "C" void *fn_82D3A0A0(void)
{
    return lbl_8323B9D4;
}

// finishLoadedObjecthkpConvexVerticesShape: the finish function in hkpConvexVerticesShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D3F338) on
// the loaded object.

extern "C" void fn_82D3A0B0(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexVerticesShape(f);
}

// getVtablehkpConvexVerticesShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D3F338) and returns its vtable
// pointer.

extern "C" const void *fn_82D3A0C0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpConvexVerticesShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexVerticesShape(f);
    return u.ptr;
}
