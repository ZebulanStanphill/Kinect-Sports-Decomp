#include "havok/hkpVehicleDefaultTransmission.h"

extern "C" {
extern char lbl_8323ED8C[];
}

// cleanupLoadedObjecthkpVehicleDefaultTransmission: the cleanup function in
// hkpVehicleDefaultTransmission's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultTransmission(void *p)
{
    static_cast<hkpVehicleDefaultTransmission *>(p)->~hkpVehicleDefaultTransmission();
}

extern "C" void *fn_82DF9A80(void)
{
    return lbl_8323ED8C;
}

// finishLoadedObjecthkpVehicleDefaultTransmission: the finish function in
// hkpVehicleDefaultTransmission's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultTransmission -> hkpVehicleTransmission -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultTransmission(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultTransmission(f);
}

// getVtablehkpVehicleDefaultTransmission, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultTransmission (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultTransmission -> hkpVehicleTransmission -> hkReferencedObject
// -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultTransmission()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultTransmission)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultTransmission(f);
    return u.ptr;
}
