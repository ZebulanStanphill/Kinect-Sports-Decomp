#include "havok/hkpLimitedHingeConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D130[];
}

// cleanupLoadedObjecthkpLimitedHingeConstraintData: the cleanup function in
// hkpLimitedHingeConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpLimitedHingeConstraintData(void *p)
{
    static_cast<hkpLimitedHingeConstraintData *>(p)->~hkpLimitedHingeConstraintData();
}

extern "C" void *fn_82D7F190(void)
{
    return lbl_8323D130;
}

extern "C" void fn_82D7F1A0(void)

{
    return;
}

// finishLoadedObjecthkpLimitedHingeConstraintData: the finish function in
// hkpLimitedHingeConstraintData's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpLimitedHingeConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the
// finish constructors are declared.

void HK_CALL finishLoadedObjecthkpLimitedHingeConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpLimitedHingeConstraintData(f);
}

// getVtablehkpLimitedHingeConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpLimitedHingeConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpLimitedHingeConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpLimitedHingeConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpLimitedHingeConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpLimitedHingeConstraintData(f);
    return u.ptr;
}
