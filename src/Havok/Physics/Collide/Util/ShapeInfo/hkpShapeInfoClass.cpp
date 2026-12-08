#include "havok/hkpShapeInfo.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323BE54[];
}

// cleanupLoadedObjecthkpShapeInfo: the cleanup function in hkpShapeInfo's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpShapeInfo(void *p)
{
    static_cast<hkpShapeInfo *>(p)->~hkpShapeInfo();
}

extern "C" void *fn_82D3ADA0(void)
{
    return lbl_8323BE54;
}

// finishLoadedObjecthkpShapeInfo: the finish function in hkpShapeInfo's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpShapeInfo -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpShapeInfo(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpShapeInfo(f);
}

// getVtablehkpShapeInfo, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpShapeInfo (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpShapeInfo -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpShapeInfo()
{
    union {
        void *ptr;
        char buf[sizeof(hkpShapeInfo)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpShapeInfo(f);
    return u.ptr;
}
