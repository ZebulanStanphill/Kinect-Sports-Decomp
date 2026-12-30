#include "havok/hkpSimpleShapePhantom.h"

extern "C" {
extern char lbl_8323D590[];
}

// cleanupLoadedObjecthkpSimpleShapePhantom: the cleanup function in hkpSimpleShapePhantom's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSimpleShapePhantom(void *p)
{
    static_cast<hkpSimpleShapePhantom *>(p)->~hkpSimpleShapePhantom();
}

extern "C" void *fn_82D7FBC0(void)
{
    return lbl_8323D590;
}

// finishLoadedObjecthkpSimpleShapePhantom: the finish function in hkpSimpleShapePhantom's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpSimpleShapePhantom(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSimpleShapePhantom(f);
}

// getVtablehkpSimpleShapePhantom, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpSimpleShapePhantom
// (static in Havok): builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpSimpleShapePhantom()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpSimpleShapePhantom)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSimpleShapePhantom(f);
    return u.ptr;
}
