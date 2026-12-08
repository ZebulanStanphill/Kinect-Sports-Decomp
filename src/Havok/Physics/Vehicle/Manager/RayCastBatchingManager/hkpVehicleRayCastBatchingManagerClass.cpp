#include "havok/hkpVehicleRayCastBatchingManager.h"

extern "C" {
extern char lbl_8323EF1C[];
}

// cleanupLoadedObjecthkpVehicleRayCastBatchingManager: the cleanup function in
// hkpVehicleRayCastBatchingManager's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleRayCastBatchingManager(void *p)
{
    static_cast<hkpVehicleRayCastBatchingManager *>(p)->~hkpVehicleRayCastBatchingManager();
}

extern "C" void *fn_82DF9FD0(void)
{
    return lbl_8323EF1C;
}

// finishLoadedObjecthkpVehicleRayCastBatchingManager: the finish function in
// hkpVehicleRayCastBatchingManager's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleRayCastBatchingManager -> hkpVehicleCastBatchingManager -> hkpVehicleManager ->
// hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleRayCastBatchingManager(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleRayCastBatchingManager(f);
}

// getVtablehkpVehicleRayCastBatchingManager, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleRayCastBatchingManager (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleRayCastBatchingManager -> hkpVehicleCastBatchingManager ->
// hkpVehicleManager -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleRayCastBatchingManager()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleRayCastBatchingManager)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleRayCastBatchingManager(f);
    return u.ptr;
}
