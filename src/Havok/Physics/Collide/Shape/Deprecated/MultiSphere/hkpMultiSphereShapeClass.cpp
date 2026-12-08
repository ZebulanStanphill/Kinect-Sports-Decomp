#include "havok/hkpMultiSphereShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323BD84[];
}

// cleanupLoadedObjecthkpMultiSphereShape: the cleanup function in hkpMultiSphereShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMultiSphereShape(void *p)
{
    static_cast<hkpMultiSphereShape *>(p)->~hkpMultiSphereShape();
}

extern "C" void *fn_82D3AA80(void)
{
    return lbl_8323BD84;
}

// finishLoadedObjecthkpMultiSphereShape: the finish function in hkpMultiSphereShape's hkTypeInfo, from
// Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpMultiSphereShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMultiSphereShape(f);
}

// getVtablehkpMultiSphereShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpMultiSphereShape
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpMultiSphereShape -> hkpSphereRepShape -> hkpShape -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpMultiSphereShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMultiSphereShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMultiSphereShape(f);
    return u.ptr;
}
