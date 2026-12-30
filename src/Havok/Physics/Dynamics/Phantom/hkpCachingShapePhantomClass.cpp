#include "havok/hkpCachingShapePhantom.h"

extern "C" {
extern char lbl_8323CCE0[];
}

// cleanupLoadedObjecthkpCachingShapePhantom: the cleanup function in hkpCachingShapePhantom's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCachingShapePhantom(void *p)
{
    static_cast<hkpCachingShapePhantom *>(p)->~hkpCachingShapePhantom();
}

extern "C" void *fn_82D7E6E8(void)
{
    return lbl_8323CCE0;
}

// finishLoadedObjecthkpCachingShapePhantom: the finish function in hkpCachingShapePhantom's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpCachingShapePhantom(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpCachingShapePhantom(f);
}

// getVtablehkpCachingShapePhantom, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpCachingShapePhantom
// (static in Havok): builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpCachingShapePhantom()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpCachingShapePhantom)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCachingShapePhantom(f);
    return u.ptr;
}
