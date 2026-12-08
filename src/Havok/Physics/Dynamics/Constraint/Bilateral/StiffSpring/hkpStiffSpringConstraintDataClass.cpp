#include "havok/hkpStiffSpringConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D700[];
}

// cleanupLoadedObjecthkpStiffSpringConstraintData: the cleanup function in
// hkpStiffSpringConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStiffSpringConstraintData(void *p)
{
    static_cast<hkpStiffSpringConstraintData *>(p)->~hkpStiffSpringConstraintData();
}

extern "C" void *fn_82D7FF18(void)
{
    return lbl_8323D700;
}

extern "C" void fn_82D7FF28(void)

{
    return;
}

// finishLoadedObjecthkpStiffSpringConstraintData: the finish function in hkpStiffSpringConstraintData's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpStiffSpringConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the
// finish constructors are declared.

void HK_CALL finishLoadedObjecthkpStiffSpringConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpStiffSpringConstraintData(f);
}

// getVtablehkpStiffSpringConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpStiffSpringConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpStiffSpringConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpStiffSpringConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpStiffSpringConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStiffSpringConstraintData(f);
    return u.ptr;
}
