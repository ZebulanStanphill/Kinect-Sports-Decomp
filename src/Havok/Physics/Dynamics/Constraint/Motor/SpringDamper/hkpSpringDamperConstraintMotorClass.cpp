#include "havok/hkpSpringDamperConstraintMotor.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D630[];
}

// cleanupLoadedObjecthkpSpringDamperConstraintMotor: the cleanup function in
// hkpSpringDamperConstraintMotor's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSpringDamperConstraintMotor(void *p)
{
    static_cast<hkpSpringDamperConstraintMotor *>(p)->~hkpSpringDamperConstraintMotor();
}

extern "C" void *fn_82D7FE30(void)
{
    return lbl_8323D630;
}

// finishLoadedObjecthkpSpringDamperConstraintMotor: the finish function in
// hkpSpringDamperConstraintMotor's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpSpringDamperConstraintMotor -> hkpLimitedForceConstraintMotor -> hkpConstraintMotor ->
// hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpSpringDamperConstraintMotor(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSpringDamperConstraintMotor(f);
}

// getVtablehkpSpringDamperConstraintMotor, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpSpringDamperConstraintMotor (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSpringDamperConstraintMotor -> hkpLimitedForceConstraintMotor ->
// hkpConstraintMotor -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpSpringDamperConstraintMotor()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSpringDamperConstraintMotor)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSpringDamperConstraintMotor(f);
    return u.ptr;
}
