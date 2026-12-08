#include "havok/hkpPulleyConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D3D0[];
}

// cleanupLoadedObjecthkpPulleyConstraintData: the cleanup function in hkpPulleyConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPulleyConstraintData(void *p)
{
    static_cast<hkpPulleyConstraintData *>(p)->~hkpPulleyConstraintData();
}

extern "C" void *fn_82D7F818(void)
{
    return lbl_8323D3D0;
}

extern "C" void fn_82D7F828(void)

{
    return;
}

// finishLoadedObjecthkpPulleyConstraintData: the finish function in hkpPulleyConstraintData's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpPulleyConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpPulleyConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPulleyConstraintData(f);
}

// getVtablehkpPulleyConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpPulleyConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPulleyConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPulleyConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPulleyConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPulleyConstraintData(f);
    return u.ptr;
}
