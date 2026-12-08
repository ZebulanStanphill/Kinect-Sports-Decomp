#include "havok/hkpHingeConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D010[];
}

// cleanupLoadedObjecthkpHingeConstraintData: the cleanup function in hkpHingeConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpHingeConstraintData(void *p)
{
    static_cast<hkpHingeConstraintData *>(p)->~hkpHingeConstraintData();
}

extern "C" void *fn_82D7EFB0(void)
{
    return lbl_8323D010;
}

extern "C" void fn_82D7EFC0(void)

{
    return;
}

// finishLoadedObjecthkpHingeConstraintData: the finish function in hkpHingeConstraintData's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpHingeConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpHingeConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpHingeConstraintData(f);
}

// getVtablehkpHingeConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpHingeConstraintData
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpHingeConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpHingeConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpHingeConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpHingeConstraintData(f);
    return u.ptr;
}
