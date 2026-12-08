#include "havok/hkpSphereShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323BF54[];
}

// cleanupLoadedObjecthkpSphereShape: the cleanup function in hkpSphereShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSphereShape(void *p)
{
    static_cast<hkpSphereShape *>(p)->~hkpSphereShape();
}

extern "C" void *fn_82D3B230(void)
{
    return lbl_8323BF54;
}

// finishLoadedObjecthkpSphereShape: the finish function in hkpSphereShape's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpSphereShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSphereShape(f);
}

// getVtablehkpSphereShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpSphereShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSphereShape -> hkpConvexShape -> hkpSphereRepShape -> hkpShape ->
// hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpSphereShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSphereShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSphereShape(f);
    return u.ptr;
}
