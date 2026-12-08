#include "havok/hkpVehicleData.h"

extern "C" {
extern char lbl_8323EBAC[];
}

// cleanupLoadedObjecthkpVehicleData: the cleanup function in hkpVehicleData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleData(void *p)
{
    static_cast<hkpVehicleData *>(p)->~hkpVehicleData();
}

extern "C" void *fn_82DF93F0(void)
{
    return lbl_8323EBAC;
}

// finishLoadedObjecthkpVehicleData: the finish function in hkpVehicleData's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleData -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleData(f);
}

// getVtablehkpVehicleData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpVehicleData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleData -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleData(f);
    return u.ptr;
}
