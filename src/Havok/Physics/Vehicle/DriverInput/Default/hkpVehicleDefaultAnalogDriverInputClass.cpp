#include "havok/hkpVehicleDefaultAnalogDriverInput.h"

extern "C" {
extern char lbl_8323EC0C[];
extern char lbl_8323EC3C[];
}

// cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus: the cleanup function in
// hkpVehicleDriverInputAnalogStatus's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDriverInputAnalogStatus(void *p)
{
    static_cast<hkpVehicleDriverInputAnalogStatus *>(p)->~hkpVehicleDriverInputAnalogStatus();
}

extern "C" void *fn_82DF95B0(void)
{
    return lbl_8323EC0C;
}

// cleanupLoadedObjecthkpVehicleDefaultAnalogDriverInput: the cleanup function in
// hkpVehicleDefaultAnalogDriverInput's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVehicleDefaultAnalogDriverInput(void *p)
{
    static_cast<hkpVehicleDefaultAnalogDriverInput *>(p)->~hkpVehicleDefaultAnalogDriverInput();
}

extern "C" void *fn_82DF95D8(void)
{
    return lbl_8323EC3C;
}

// finishLoadedObjecthkpVehicleDriverInputAnalogStatus: the finish function in
// hkpVehicleDriverInputAnalogStatus's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDriverInputAnalogStatus -> hkpVehicleDriverInputStatus -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDriverInputAnalogStatus(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDriverInputAnalogStatus(f);
}

// getVtablehkpVehicleDriverInputAnalogStatus, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDriverInputAnalogStatus (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDriverInputAnalogStatus -> hkpVehicleDriverInputStatus ->
// hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDriverInputAnalogStatus()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDriverInputAnalogStatus)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDriverInputAnalogStatus(f);
    return u.ptr;
}

// finishLoadedObjecthkpVehicleDefaultAnalogDriverInput: the finish function in
// hkpVehicleDefaultAnalogDriverInput's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVehicleDefaultAnalogDriverInput -> hkpVehicleDriverInput -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpVehicleDefaultAnalogDriverInput(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVehicleDefaultAnalogDriverInput(f);
}

// getVtablehkpVehicleDefaultAnalogDriverInput, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVehicleDefaultAnalogDriverInput (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVehicleDefaultAnalogDriverInput -> hkpVehicleDriverInput ->
// hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpVehicleDefaultAnalogDriverInput()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVehicleDefaultAnalogDriverInput)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVehicleDefaultAnalogDriverInput(f);
    return u.ptr;
}
