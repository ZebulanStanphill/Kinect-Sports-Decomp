#include "havok/hkpTransformShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323C124[];
}

// cleanupLoadedObjecthkpTransformShape: the cleanup function in hkpTransformShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpTransformShape(void *p)
{
    static_cast<hkpTransformShape *>(p)->~hkpTransformShape();
}

extern "C" void *fn_82D3B698(void)
{
    return lbl_8323C124;
}

// finishLoadedObjecthkpTransformShape: the finish function in hkpTransformShape's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpTransformShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpTransformShape(f);
}

// getVtablehkpTransformShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpTransformShape (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpTransformShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the
// finish
// constructors are declared.

const void *HK_CALL getVtablehkpTransformShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpTransformShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpTransformShape(f);
    return u.ptr;
}
