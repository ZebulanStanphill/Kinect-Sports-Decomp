#include "havok/hkpConvexTranslateShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B944[];
}

// cleanupLoadedObjecthkpConvexTranslateShape: the cleanup function in hkpConvexTranslateShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexTranslateShape(void *p)
{
    static_cast<hkpConvexTranslateShape *>(p)->~hkpConvexTranslateShape();
}

extern "C" void *fn_82D39E98(void)
{
    return lbl_8323B944;
}

// finishLoadedObjecthkpConvexTranslateShape: the finish function in hkpConvexTranslateShape's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpConvexTranslateShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexTranslateShape(f);
}

// getVtablehkpConvexTranslateShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpConvexTranslateShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpConvexTranslateShape -> hkpConvexTransformShapeBase -> hkpConvexShape ->
// hkpSphereRepShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpConvexTranslateShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpConvexTranslateShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexTranslateShape(f);
    return u.ptr;
}
