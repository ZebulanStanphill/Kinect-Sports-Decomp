#include "havok/hkpWheelConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D7C0[];
}

// cleanupLoadedObjecthkpWheelConstraintData: the cleanup function in hkpWheelConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpWheelConstraintData(void *p)
{
    static_cast<hkpWheelConstraintData *>(p)->~hkpWheelConstraintData();
}

extern "C" void *fn_82D80058(void)
{
    return lbl_8323D7C0;
}

extern "C" void fn_82D80068(void)

{
    return;
}

// finishLoadedObjecthkpWheelConstraintData: the finish function in hkpWheelConstraintData's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpWheelConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpWheelConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpWheelConstraintData(f);
}

// getVtablehkpWheelConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpWheelConstraintData
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpWheelConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpWheelConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpWheelConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpWheelConstraintData(f);
    return u.ptr;
}
