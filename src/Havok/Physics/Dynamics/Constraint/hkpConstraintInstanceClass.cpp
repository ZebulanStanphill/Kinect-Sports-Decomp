#include "havok/hkpConstraintInstance.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CE30[];
}

// cleanupLoadedObjecthkpConstraintInstance: the cleanup function in hkpConstraintInstance's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConstraintInstance(void *p)
{
    static_cast<hkpConstraintInstance *>(p)->~hkpConstraintInstance();
}

extern "C" void *fn_82D7EBF0(void)
{
    return lbl_8323CE30;
}

// finishLoadedObjecthkpConstraintInstance: hkpConstraintInstance's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). hkpConstraintInstance
// (Physics/Dynamics/Constraint/hkpConstraintInstance.h) and hkpConstraintChainInstance
// (Chain/hkpConstraintChainInstance.h). The finish constructor default-constructs the (unserialized)
// listener array, an hkSmallArray {m_data, hkUint16 m_size, hkUint16 m_capacityAndFlags = 0x8000} at +0x20,
// finishes m_name (+0x28, out of line: fn_82CED308) and sets m_uid (+0x34) to 0xfffffff0.

void HK_CALL finishLoadedObjecthkpConstraintInstance(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConstraintInstance(f);
}

// getVtablehkpConstraintInstance, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpConstraintInstance
// (static in Havok): builds a finished object in a local buffer and returns its vtable pointer.
// hkpConstraintInstance (Physics/Dynamics/Constraint/hkpConstraintInstance.h) and
// hkpConstraintChainInstance (Chain/hkpConstraintChainInstance.h). The finish constructor
// default-constructs the (unserialized) listener array, an hkSmallArray {m_data, hkUint16 m_size, hkUint16
// m_capacityAndFlags = 0x8000} at +0x20, finishes m_name (+0x28, out of line: fn_82CED308) and sets m_uid
// (+0x34) to 0xfffffff0.

const void *HK_CALL getVtablehkpConstraintInstance()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpConstraintInstance)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConstraintInstance(f);
    return u.ptr;
}
