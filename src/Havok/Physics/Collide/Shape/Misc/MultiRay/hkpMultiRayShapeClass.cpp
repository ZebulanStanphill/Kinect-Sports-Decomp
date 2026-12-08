#include "havok/hkpMultiRayShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323BD54[];
}

// cleanupLoadedObjecthkpMultiRayShape: the cleanup function in hkpMultiRayShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMultiRayShape(void *p)
{
    static_cast<hkpMultiRayShape *>(p)->~hkpMultiRayShape();
}

extern "C" void *fn_82D3A930(void)
{
    return lbl_8323BD54;
}

// finishLoadedObjecthkpMultiRayShape: the finish function in hkpMultiRayShape's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). The finish constructors set
// m_type (hkpShape's clears it first when finishing).

void HK_CALL finishLoadedObjecthkpMultiRayShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMultiRayShape(f);
}

// getVtablehkpMultiRayShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpMultiRayShape (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpMultiRayShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the
// finish
// constructors are declared.

const void *HK_CALL getVtablehkpMultiRayShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMultiRayShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMultiRayShape(f);
    return u.ptr;
}
