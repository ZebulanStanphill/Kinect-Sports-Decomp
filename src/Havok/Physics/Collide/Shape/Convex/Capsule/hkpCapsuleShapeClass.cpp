#include "havok/hkpCapsuleShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B734[];
}

// cleanupLoadedObjecthkpCapsuleShape: the cleanup function in hkpCapsuleShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCapsuleShape(void *p)
{
    static_cast<hkpCapsuleShape *>(p)->~hkpCapsuleShape();
}

extern "C" void *fn_82D39340(void)
{
    return lbl_8323B734;
}

// finishLoadedObjecthkpCapsuleShape: the finish function in hkpCapsuleShape's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpCapsuleShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpCapsuleShape(f);
}

// getVtablehkpCapsuleShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpCapsuleShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpCapsuleShape -> hkpConvexShape -> hkpSphereRepShape -> hkpShape ->
// hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpCapsuleShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpCapsuleShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCapsuleShape(f);
    return u.ptr;
}
