#include "havok/hkpPointToPathConstraintData.h"
#include "havok/hkBase.h"

// cleanupLoadedObjecthkpPointToPathConstraintData: the cleanup function in
// hkpPointToPathConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPointToPathConstraintData(void *p)
{
    static_cast<hkpPointToPathConstraintData *>(p)->~hkpPointToPathConstraintData();
}

extern "C" {
extern char lbl_8323D210[];

void *fn_82D7F518(void)
{
    return lbl_8323D210;
}
}

// finishLoadedObjecthkpPointToPathConstraintData: hkpPointToPathConstraintData's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL). The finish constructor stores the vtable and finishes the bridge atom.

extern "C" void HK_CALL fn_82D7F528(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPointToPathConstraintData(f);
}

// getVtablehkpPointToPathConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL
// for hkpPointToPathConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPointToPathConstraintData -> hkpConstraintData ->
// hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPointToPathConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPointToPathConstraintData)];
    } u;
    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPointToPathConstraintData(f);
    return u.ptr;
}
