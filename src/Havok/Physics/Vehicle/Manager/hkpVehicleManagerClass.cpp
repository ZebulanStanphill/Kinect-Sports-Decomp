#include "havok/hkpVehicleManager.h"

extern "C" {
extern char lbl_8323EEEC[];
}

// cleanupLoadedObjecthkpVehicleManager: the cleanup function in hkpVehicleManager's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleManager(void *p)
{
    static_cast<hkpVehicleManager *>(p)->~hkpVehicleManager();
}

extern "C" void *fn_82DF9F80(void)
{
    return lbl_8323EEEC;
}

// finishLoadedObjecthkpVehicleManager: the finish function in hkpVehicleManager's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleManager -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleManager(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleManager(f);
}

// getVtablehkpVehicleManager, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpVehicleManager (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleManager -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleManager()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleManager)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleManager(f);
    return u.ptr;
}
