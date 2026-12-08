#include "havok/hkpVehicleDefaultSteering.h"

extern "C" {
extern char lbl_8323ECFC[];
}

// cleanupLoadedObjecthkpVehicleDefaultSteering: the cleanup function in hkpVehicleDefaultSteering's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultSteering(void *p)
{
    static_cast<hkpVehicleDefaultSteering *>(p)->~hkpVehicleDefaultSteering();
}

extern "C" void *fn_82DF97E0(void)
{
    return lbl_8323ECFC;
}

// finishLoadedObjecthkpVehicleDefaultSteering: the finish function in hkpVehicleDefaultSteering's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultSteering -> hkpVehicleSteering -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultSteering(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultSteering(f);
}

// getVtablehkpVehicleDefaultSteering, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultSteering (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultSteering -> hkpVehicleSteering -> hkReferencedObject ->
// hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultSteering()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultSteering)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultSteering(f);
    return u.ptr;
}
