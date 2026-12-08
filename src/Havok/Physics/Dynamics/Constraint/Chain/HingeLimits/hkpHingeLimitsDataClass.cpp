#include "havok/hkpHingeLimitsData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D070[];
}

// cleanupLoadedObjecthkpHingeLimitsData: the cleanup function in hkpHingeLimitsData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpHingeLimitsData(void *p)
{
    static_cast<hkpHingeLimitsData *>(p)->~hkpHingeLimitsData();
}

extern "C" void *fn_82D7F020(void)
{
    return lbl_8323D070;
}

extern "C" void fn_82D7F030(void)

{
    return;
}

// finishLoadedObjecthkpHingeLimitsData: the finish function in hkpHingeLimitsData's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpHingeLimitsData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpHingeLimitsData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpHingeLimitsData(f);
}

// getVtablehkpHingeLimitsData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpHingeLimitsData (static
// in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpHingeLimitsData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpHingeLimitsData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpHingeLimitsData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpHingeLimitsData(f);
    return u.ptr;
}
