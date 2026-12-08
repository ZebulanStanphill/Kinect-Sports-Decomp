#include "havok/hkpConvexListShape.h"

extern "C" {
extern char lbl_8323B8A4[];
}

// cleanupLoadedObjecthkpConvexListShape: the cleanup function in hkpConvexListShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexListShape(void *p)
{
    static_cast<hkpConvexListShape *>(p)->~hkpConvexListShape();
}

extern "C" void *fn_82D39A10(void)
{
    return lbl_8323B8A4;
}

// finishLoadedObjecthkpConvexListShape: the finish function in hkpConvexListShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). RTTI: hkpConvexShape at +0, hkpShapeContainer at
// +0x14. hkpShape's finish constructor clears m_type when finishing; this class's then sets it.

void HK_CALL finishLoadedObjecthkpConvexListShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexListShape(f);
}

const void *getVtablehkpConvexListShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpConvexListShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexListShape(f);
    return u.ptr;
}
