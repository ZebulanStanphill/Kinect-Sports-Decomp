#include "havok/hkpVehicleDefaultAerodynamics.h"

extern "C" {
extern char lbl_8323EBDC[];
}

// cleanupLoadedObjecthkpVehicleDefaultAerodynamics: the cleanup function in
// hkpVehicleDefaultAerodynamics's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultAerodynamics(void *p)
{
    static_cast<hkpVehicleDefaultAerodynamics *>(p)->~hkpVehicleDefaultAerodynamics();
}

extern "C" void *fn_82DF9560(void)
{
    return lbl_8323EBDC;
}

// finishLoadedObjecthkpVehicleDefaultAerodynamics: the finish function in
// hkpVehicleDefaultAerodynamics's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultAerodynamics -> hkpVehicleAerodynamics -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultAerodynamics(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultAerodynamics(f);
}

// getVtablehkpVehicleDefaultAerodynamics, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultAerodynamics (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultAerodynamics -> hkpVehicleAerodynamics -> hkReferencedObject
// -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultAerodynamics()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultAerodynamics)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultAerodynamics(f);
    return u.ptr;
}
