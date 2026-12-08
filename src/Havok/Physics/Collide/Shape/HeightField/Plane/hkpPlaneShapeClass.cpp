#include "havok/hkpPlaneShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323BDF4[];
}

// cleanupLoadedObjecthkpPlaneShape: the cleanup function in hkpPlaneShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPlaneShape(void *p)
{
    static_cast<hkpPlaneShape *>(p)->~hkpPlaneShape();
}

extern "C" void *fn_82D3AC78(void)
{
    return lbl_8323BDF4;
}

// finishLoadedObjecthkpPlaneShape: the finish function in hkpPlaneShape's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpPlaneShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPlaneShape(f);
}

// getVtablehkpPlaneShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpPlaneShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPlaneShape -> hkpHeightFieldShape -> hkpShape -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPlaneShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPlaneShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPlaneShape(f);
    return u.ptr;
}
