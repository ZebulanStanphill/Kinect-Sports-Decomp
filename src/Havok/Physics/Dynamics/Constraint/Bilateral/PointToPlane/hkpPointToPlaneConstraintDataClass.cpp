#include "havok/hkpPointToPlaneConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D270[];
}

// cleanupLoadedObjecthkpPointToPlaneConstraintData: the cleanup function in
// hkpPointToPlaneConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPointToPlaneConstraintData(void *p)
{
    static_cast<hkpPointToPlaneConstraintData *>(p)->~hkpPointToPlaneConstraintData();
}

extern "C" void *fn_82D7F600(void)
{
    return lbl_8323D270;
}

extern "C" void fn_82D7F610(void)

{
    return;
}

// finishLoadedObjecthkpPointToPlaneConstraintData: the finish function in
// hkpPointToPlaneConstraintData's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpPointToPlaneConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the
// finish constructors are declared.

void HK_CALL finishLoadedObjecthkpPointToPlaneConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPointToPlaneConstraintData(f);
}

// getVtablehkpPointToPlaneConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpPointToPlaneConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPointToPlaneConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPointToPlaneConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPointToPlaneConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPointToPlaneConstraintData(f);
    return u.ptr;
}
