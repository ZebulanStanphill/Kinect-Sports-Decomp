#include "havok/hkpPhysicsData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E73C[];
}

// cleanupLoadedObjecthkpPhysicsData: the cleanup function in hkpPhysicsData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPhysicsData(void *p)
{
    static_cast<hkpPhysicsData *>(p)->~hkpPhysicsData();
}

extern "C" void *fn_82DE4860(void)
{
    return lbl_8323E73C;
}

// finishLoadedObjecthkpPhysicsData: the finish function in hkpPhysicsData's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpPhysicsData -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpPhysicsData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPhysicsData(f);
}

// getVtablehkpPhysicsData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpPhysicsData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPhysicsData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPhysicsData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPhysicsData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPhysicsData(f);
    return u.ptr;
}
