#include "havok/hkpCallbackConstraintMotor.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CD20[];
}

// cleanupLoadedObjecthkpCallbackConstraintMotor: the cleanup function in hkpCallbackConstraintMotor's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCallbackConstraintMotor(void *p)
{
    static_cast<hkpCallbackConstraintMotor *>(p)->~hkpCallbackConstraintMotor();
}

extern "C" void *fn_82D7E820(void)
{
    return lbl_8323CD20;
}

// finishLoadedObjecthkpCallbackConstraintMotor: the finish function in hkpCallbackConstraintMotor's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpCallbackConstraintMotor -> hkpLimitedForceConstraintMotor -> hkpConstraintMotor ->
// hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpCallbackConstraintMotor(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpCallbackConstraintMotor(f);
}

// getVtablehkpCallbackConstraintMotor, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpCallbackConstraintMotor (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpCallbackConstraintMotor -> hkpLimitedForceConstraintMotor ->
// hkpConstraintMotor -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpCallbackConstraintMotor()
{
    union {
        void *ptr;
        char buf[sizeof(hkpCallbackConstraintMotor)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCallbackConstraintMotor(f);
    return u.ptr;
}
