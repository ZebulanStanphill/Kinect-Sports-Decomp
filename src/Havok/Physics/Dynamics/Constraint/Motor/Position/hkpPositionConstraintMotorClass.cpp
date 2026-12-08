#include "havok/hkpPositionConstraintMotor.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D2A0[];
}

// cleanupLoadedObjecthkpPositionConstraintMotor: the cleanup function in hkpPositionConstraintMotor's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPositionConstraintMotor(void *p)
{
    static_cast<hkpPositionConstraintMotor *>(p)->~hkpPositionConstraintMotor();
}

extern "C" void *fn_82D7F658(void)
{
    return lbl_8323D2A0;
}

// finishLoadedObjecthkpPositionConstraintMotor: the finish function in hkpPositionConstraintMotor's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpPositionConstraintMotor -> hkpLimitedForceConstraintMotor -> hkpConstraintMotor ->
// hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpPositionConstraintMotor(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPositionConstraintMotor(f);
}

// getVtablehkpPositionConstraintMotor, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpPositionConstraintMotor (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPositionConstraintMotor -> hkpLimitedForceConstraintMotor ->
// hkpConstraintMotor -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPositionConstraintMotor()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPositionConstraintMotor)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPositionConstraintMotor(f);
    return u.ptr;
}
