#include "havok/hkpVehicleLinearCastBatchingManager.h"

extern "C" {
extern char lbl_8323EE5C[];
}

// cleanupLoadedObjecthkpVehicleLinearCastBatchingManager: the cleanup function in
// hkpVehicleLinearCastBatchingManager's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleLinearCastBatchingManager(void *p)
{
    static_cast<hkpVehicleLinearCastBatchingManager *>(p)->~hkpVehicleLinearCastBatchingManager();
}

extern "C" void *fn_82DF9D78(void)
{
    return lbl_8323EE5C;
}

// finishLoadedObjecthkpVehicleLinearCastBatchingManager: the finish function in
// hkpVehicleLinearCastBatchingManager's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleLinearCastBatchingManager -> hkpVehicleCastBatchingManager -> hkpVehicleManager ->
// hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleLinearCastBatchingManager(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleLinearCastBatchingManager(f);
}

// getVtablehkpVehicleLinearCastBatchingManager, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleLinearCastBatchingManager (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleLinearCastBatchingManager -> hkpVehicleCastBatchingManager ->
// hkpVehicleManager -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleLinearCastBatchingManager()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleLinearCastBatchingManager)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleLinearCastBatchingManager(f);
    return u.ptr;
}
