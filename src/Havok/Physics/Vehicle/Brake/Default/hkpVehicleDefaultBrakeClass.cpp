#include "havok/hkpVehicleDefaultBrake.h"

extern "C" {
extern char lbl_8323EC9C[];
}

// cleanupLoadedObjecthkpVehicleDefaultBrake: the cleanup function in hkpVehicleDefaultBrake's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultBrake(void *p)
{
    static_cast<hkpVehicleDefaultBrake *>(p)->~hkpVehicleDefaultBrake();
}

extern "C" void *fn_82DF9668(void)
{
    return lbl_8323EC9C;
}

// finishLoadedObjecthkpVehicleDefaultBrake: the finish function in hkpVehicleDefaultBrake's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultBrake -> hkpVehicleBrake -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultBrake(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultBrake(f);
}

// getVtablehkpVehicleDefaultBrake, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpVehicleDefaultBrake
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultBrake -> hkpVehicleBrake -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultBrake()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultBrake)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultBrake(f);
    return u.ptr;
}
