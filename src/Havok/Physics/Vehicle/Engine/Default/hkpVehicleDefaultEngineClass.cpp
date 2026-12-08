#include "havok/hkpVehicleDefaultEngine.h"

extern "C" {
extern char lbl_8323ECCC[];
}

// cleanupLoadedObjecthkpVehicleDefaultEngine: the cleanup function in hkpVehicleDefaultEngine's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultEngine(void *p)
{
    static_cast<hkpVehicleDefaultEngine *>(p)->~hkpVehicleDefaultEngine();
}

extern "C" void *fn_82DF9790(void)
{
    return lbl_8323ECCC;
}

// finishLoadedObjecthkpVehicleDefaultEngine: the finish function in hkpVehicleDefaultEngine's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultEngine -> hkpVehicleEngine -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultEngine(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultEngine(f);
}

// getVtablehkpVehicleDefaultEngine, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultEngine (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultEngine -> hkpVehicleEngine -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultEngine()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultEngine)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultEngine(f);
    return u.ptr;
}
