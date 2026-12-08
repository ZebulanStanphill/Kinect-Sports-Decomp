#include "havok/hkpVelocityConstraintMotor.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D760[];
}

// cleanupLoadedObjecthkpVelocityConstraintMotor: the cleanup function in hkpVelocityConstraintMotor's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpVelocityConstraintMotor(void *p)
{
    static_cast<hkpVelocityConstraintMotor *>(p)->~hkpVelocityConstraintMotor();
}

extern "C" void *fn_82D7FFF0(void)
{
    return lbl_8323D760;
}

// finishLoadedObjecthkpVelocityConstraintMotor: the finish function in hkpVelocityConstraintMotor's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpVelocityConstraintMotor -> hkpLimitedForceConstraintMotor -> hkpConstraintMotor ->
// hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpVelocityConstraintMotor(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpVelocityConstraintMotor(f);
}

// getVtablehkpVelocityConstraintMotor, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpVelocityConstraintMotor (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpVelocityConstraintMotor -> hkpLimitedForceConstraintMotor ->
// hkpConstraintMotor -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpVelocityConstraintMotor()
{
    union {
        void *ptr;
        char buf[sizeof(hkpVelocityConstraintMotor)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpVelocityConstraintMotor(f);
    return u.ptr;
}
