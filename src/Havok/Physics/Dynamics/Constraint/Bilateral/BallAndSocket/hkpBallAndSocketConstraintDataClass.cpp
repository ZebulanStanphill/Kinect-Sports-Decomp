#include "havok/hkpBallAndSocketConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CBD0[];
}

// cleanupLoadedObjecthkpBallAndSocketConstraintData: the cleanup function in
// hkpBallAndSocketConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBallAndSocketConstraintData(void *p)
{
    static_cast<hkpBallAndSocketConstraintData *>(p)->~hkpBallAndSocketConstraintData();
}

extern "C" void *fn_82D7E510(void)
{
    return lbl_8323CBD0;
}

extern "C" void fn_82D7E520(void)

{
    return;
}

// finishLoadedObjecthkpBallAndSocketConstraintData: the finish function in
// hkpBallAndSocketConstraintData's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpBallAndSocketConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the
// finish constructors are declared.

void HK_CALL finishLoadedObjecthkpBallAndSocketConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBallAndSocketConstraintData(f);
}

// getVtablehkpBallAndSocketConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpBallAndSocketConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpBallAndSocketConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpBallAndSocketConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpBallAndSocketConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBallAndSocketConstraintData(f);
    return u.ptr;
}
