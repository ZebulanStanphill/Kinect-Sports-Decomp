#include "havok/hkpRotationalConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D530[];
}

// cleanupLoadedObjecthkpRotationalConstraintData: the cleanup function in hkpRotationalConstraintData's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpRotationalConstraintData(void *p)
{
    static_cast<hkpRotationalConstraintData *>(p)->~hkpRotationalConstraintData();
}

extern "C" void *fn_82D7FB50(void)
{
    return lbl_8323D530;
}

extern "C" void fn_82D7FB60(void)

{
    return;
}

// finishLoadedObjecthkpRotationalConstraintData: the finish function in hkpRotationalConstraintData's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpRotationalConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the
// finish constructors are declared.

void HK_CALL finishLoadedObjecthkpRotationalConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpRotationalConstraintData(f);
}

// getVtablehkpRotationalConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpRotationalConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpRotationalConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpRotationalConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpRotationalConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRotationalConstraintData(f);
    return u.ptr;
}
