#include "havok/hkpPrismaticConstraintData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D370[];
}

// cleanupLoadedObjecthkpPrismaticConstraintData: the cleanup function in hkpPrismaticConstraintData's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPrismaticConstraintData(void *p)
{
    static_cast<hkpPrismaticConstraintData *>(p)->~hkpPrismaticConstraintData();
}

extern "C" void *fn_82D7F740(void)
{
    return lbl_8323D370;
}

extern "C" void fn_82D7F750(void)

{
    return;
}

// finishLoadedObjecthkpPrismaticConstraintData: the finish function in hkpPrismaticConstraintData's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpPrismaticConstraintData -> hkpConstraintData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpPrismaticConstraintData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPrismaticConstraintData(f);
}

// getVtablehkpPrismaticConstraintData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpPrismaticConstraintData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPrismaticConstraintData -> hkpConstraintData -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPrismaticConstraintData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPrismaticConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPrismaticConstraintData(f);
    return u.ptr;
}
