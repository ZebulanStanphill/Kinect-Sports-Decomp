#include "havok/hkpRagdollConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D430[];
}

// cleanupLoadedObjecthkpRagdollConstraintData: the cleanup function in hkpRagdollConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpRagdollConstraintData(void *p)
{
    static_cast<hkpRagdollConstraintData *>(p)->~hkpRagdollConstraintData();
}

extern "C" void *fn_82D7F888(void)
{
    return lbl_8323D430;
}

extern "C" void fn_82D7F898(void)

{
    return;
}

// finishLoadedObjecthkpRagdollConstraintData: hkpRagdollConstraintData's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).
// The finish constructor re-applies the cone limit's stabilization when finishing: if the atom's flag
// (+0x116) is set it calls setConeLimitStabilization(true) (fn_82D97680, out of line, keeps its fn_ name;
// the hkBool argument is built in a stack temporary).

void HK_CALL finishLoadedObjecthkpRagdollConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpRagdollConstraintData(f);
}

// getVtablehkpRagdollConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpRagdollConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpRagdollConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpRagdollConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpRagdollConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRagdollConstraintData(f);
    return u.ptr;
}
