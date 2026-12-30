#include "havok/hkpVehicleInstance.h"

extern "C" {
extern char lbl_8323EE1C[];
}

// cleanupLoadedObjecthkpVehicleInstance: the cleanup function in hkpVehicleInstance's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleInstance(void *p)
{
    static_cast<hkpVehicleInstance *>(p)->~hkpVehicleInstance();
}

extern "C" void *fn_82DF9C58(void)
{
    return lbl_8323EE1C;
}

// finishLoadedObjecthkpVehicleInstance: the finish function in hkpVehicleInstance's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpVehicleInstance(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleInstance(f);
}

// getVtablehkpVehicleInstance (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in
// a local buffer and returns its vtable pointer. Havok's union aligns its pointer to 16, so the buffer (and
// the frame) is sizeof(hkpVehicleInstance) = 0xD4 rounded up to 0xE0.

const void *HK_CALL getVtablehkpVehicleInstance()
{
    union {
        __declspec(align(16)) void *ptr;
        char buf[sizeof(hkpVehicleInstance)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleInstance(f);
    return u.ptr;
}
