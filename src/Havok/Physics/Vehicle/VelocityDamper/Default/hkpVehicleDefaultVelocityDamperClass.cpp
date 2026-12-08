#include "havok/hkpVehicleDefaultVelocityDamper.h"

extern "C" {
extern char lbl_8323EDBC[];
}

// cleanupLoadedObjecthkpVehicleDefaultVelocityDamper: the cleanup function in
// hkpVehicleDefaultVelocityDamper's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultVelocityDamper(void *p)
{
    static_cast<hkpVehicleDefaultVelocityDamper *>(p)->~hkpVehicleDefaultVelocityDamper();
}

extern "C" void *fn_82DF9BF0(void)
{
    return lbl_8323EDBC;
}

// finishLoadedObjecthkpVehicleDefaultVelocityDamper: the finish function in
// hkpVehicleDefaultVelocityDamper's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultVelocityDamper -> hkpVehicleVelocityDamper -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultVelocityDamper(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultVelocityDamper(f);
}

// getVtablehkpVehicleDefaultVelocityDamper, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultVelocityDamper (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultVelocityDamper -> hkpVehicleVelocityDamper ->
// hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultVelocityDamper()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultVelocityDamper)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultVelocityDamper(f);
    return u.ptr;
}
