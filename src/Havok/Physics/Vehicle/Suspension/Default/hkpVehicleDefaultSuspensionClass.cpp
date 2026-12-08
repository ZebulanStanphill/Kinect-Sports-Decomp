#include "havok/hkpVehicleDefaultSuspension.h"

extern "C" {
extern char lbl_8323ED5C[];
}

// cleanupLoadedObjecthkpVehicleDefaultSuspension: the cleanup function in hkpVehicleDefaultSuspension's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultSuspension(void *p)
{
    static_cast<hkpVehicleDefaultSuspension *>(p)->~hkpVehicleDefaultSuspension();
}

extern "C" void *fn_82DF9920(void)
{
    return lbl_8323ED5C;
}

// finishLoadedObjecthkpVehicleDefaultSuspension: the finish function in hkpVehicleDefaultSuspension's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultSuspension -> hkpVehicleSuspension -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultSuspension(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultSuspension(f);
}

// getVtablehkpVehicleDefaultSuspension, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultSuspension (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultSuspension -> hkpVehicleSuspension -> hkReferencedObject ->
// hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultSuspension()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultSuspension)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultSuspension(f);
    return u.ptr;
}
