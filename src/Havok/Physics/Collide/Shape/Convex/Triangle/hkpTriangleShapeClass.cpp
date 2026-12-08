#include "havok/hkpTriangleShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323C1C4[];
}

// cleanupLoadedObjecthkpTriangleShape: the cleanup function in hkpTriangleShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpTriangleShape(void *p)
{
    static_cast<hkpTriangleShape *>(p)->~hkpTriangleShape();
}

extern "C" void *fn_82D3BA00(void)
{
    return lbl_8323C1C4;
}

// finishLoadedObjecthkpTriangleShape: the finish function in hkpTriangleShape's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpTriangleShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpTriangleShape(f);
}

// getVtablehkpTriangleShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpTriangleShape (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpTriangleShape -> hkpConvexShape -> hkpSphereRepShape -> hkpShape ->
// hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpTriangleShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpTriangleShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpTriangleShape(f);
    return u.ptr;
}
