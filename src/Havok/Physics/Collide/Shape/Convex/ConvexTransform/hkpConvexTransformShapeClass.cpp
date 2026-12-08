#include "havok/hkpConvexTransformShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B914[];
}

// cleanupLoadedObjecthkpConvexTransformShape: the cleanup function in hkpConvexTransformShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexTransformShape(void *p)
{
    static_cast<hkpConvexTransformShape *>(p)->~hkpConvexTransformShape();
}

extern "C" void *fn_82D39CF0(void)
{
    return lbl_8323B914;
}

// finishLoadedObjecthkpConvexTransformShape: the finish function in hkpConvexTransformShape's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpConvexTransformShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexTransformShape(f);
}

// getVtablehkpConvexTransformShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpConvexTransformShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpConvexTransformShape -> hkpConvexTransformShapeBase -> hkpConvexShape ->
// hkpSphereRepShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpConvexTransformShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpConvexTransformShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexTransformShape(f);
    return u.ptr;
}
