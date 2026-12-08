#include "havok/hkpRagdollLimitsData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D490[];
}

// cleanupLoadedObjecthkpRagdollLimitsData: the cleanup function in hkpRagdollLimitsData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpRagdollLimitsData(void *p)
{
    static_cast<hkpRagdollLimitsData *>(p)->~hkpRagdollLimitsData();
}

extern "C" void *fn_82D7F9A0(void)
{
    return lbl_8323D490;
}

extern "C" void fn_82D7F9B0(void)

{
    return;
}

// finishLoadedObjecthkpRagdollLimitsData: hkpRagdollLimitsData's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).
// The finish constructor re-applies the cone limit's stabilization when finishing: if the atom's flag
// (+0x9A) is set it calls setConeLimitStabilization(true) (fn_82DA1EA8, out of line, keeps its fn_ name;
// the hkBool argument is built in a stack temporary).

void HK_CALL finishLoadedObjecthkpRagdollLimitsData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpRagdollLimitsData(f);
}

// getVtablehkpRagdollLimitsData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpRagdollLimitsData
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpRagdollLimitsData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpRagdollLimitsData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpRagdollLimitsData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRagdollLimitsData(f);
    return u.ptr;
}
