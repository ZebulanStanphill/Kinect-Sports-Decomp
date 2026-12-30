#include "havok/hkpMoppBvTreeShape.h"

extern "C" {
extern char lbl_8323BCE4[];
}

// cleanupLoadedObjecthkpMoppBvTreeShape: the cleanup function in hkpMoppBvTreeShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMoppBvTreeShape(void *p)
{
    static_cast<hkpMoppBvTreeShape *>(p)->~hkpMoppBvTreeShape();
}

extern "C" void *fn_82D3A700(void)
{
    return lbl_8323BCE4;
}

// finishLoadedObjecthkpMoppBvTreeShape: the finish function in hkpMoppBvTreeShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D3A7D8) on
// the loaded object.

extern "C" void fn_82D3A710(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMoppBvTreeShape(f);
}

// getVtablehkpMoppBvTreeShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object
// in a local buffer with the out-of-line finish constructor (82D3A7D8) and returns its vtable pointer.

extern "C" const void *fn_82D3A720()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpMoppBvTreeShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMoppBvTreeShape(f);
    return u.ptr;
}
