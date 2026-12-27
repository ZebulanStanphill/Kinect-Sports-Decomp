#include "havok/hkpDisplayBindingData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E53C[];
extern char lbl_8323E56C[];
extern char lbl_8323E59C[];
}

// cleanupLoadedObjecthkpDisplayBindingDataRigidBody: the cleanup function in
// hkpDisplayBindingData::RigidBody's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDisplayBindingDataRigidBody(void *p)
{
    static_cast<hkpDisplayBindingData::RigidBody *>(p)->~RigidBody();
}

extern "C" void *fn_82DE3F80(void)
{
    return lbl_8323E53C;
}

// cleanupLoadedObjecthkpDisplayBindingDataPhysicsSystem: the cleanup function in
// hkpDisplayBindingData::PhysicsSystem's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDisplayBindingDataPhysicsSystem(void *p)
{
    static_cast<hkpDisplayBindingData::PhysicsSystem *>(p)->~PhysicsSystem();
}

extern "C" void *fn_82DE3FA8(void)
{
    return lbl_8323E56C;
}

// cleanupLoadedObjecthkpDisplayBindingData: the cleanup function in hkpDisplayBindingData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDisplayBindingData(void *p)
{
    static_cast<hkpDisplayBindingData *>(p)->~hkpDisplayBindingData();
}

extern "C" void *fn_82DE3FD0(void)
{
    return lbl_8323E59C;
}

// finishLoadedObjecthkpDisplayBindingDataRigidBody: the finish function in
// hkpDisplayBindingData::RigidBody's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// RigidBody@hkpDisplayBindingData -> hkReferencedObject -> hkBaseObject; only the finish constructors
// are declared.

void HK_CALL finishLoadedObjecthkpDisplayBindingDataRigidBody(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDisplayBindingData::RigidBody(f);
}

// getVtablehkpDisplayBindingDataRigidBody, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpDisplayBindingData::RigidBody (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: RigidBody@hkpDisplayBindingData -> hkReferencedObject -> hkBaseObject; only
// the finish
// constructors are declared.

const void *HK_CALL getVtablehkpDisplayBindingDataRigidBody()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDisplayBindingData::RigidBody)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDisplayBindingData::RigidBody(f);
    return u.ptr;
}

// finishLoadedObjecthkpDisplayBindingDataPhysicsSystem: the finish function in
// hkpDisplayBindingData::PhysicsSystem's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// PhysicsSystem@hkpDisplayBindingData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpDisplayBindingDataPhysicsSystem(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDisplayBindingData::PhysicsSystem(f);
}

// getVtablehkpDisplayBindingDataPhysicsSystem, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpDisplayBindingData::PhysicsSystem (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: PhysicsSystem@hkpDisplayBindingData -> hkReferencedObject -> hkBaseObject;
// only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpDisplayBindingDataPhysicsSystem()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDisplayBindingData::PhysicsSystem)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDisplayBindingData::PhysicsSystem(f);
    return u.ptr;
}

// finishLoadedObjecthkpDisplayBindingData: the finish function in hkpDisplayBindingData's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpDisplayBindingData -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpDisplayBindingData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDisplayBindingData(f);
}

// getVtablehkpDisplayBindingData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpDisplayBindingData
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpDisplayBindingData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpDisplayBindingData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDisplayBindingData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDisplayBindingData(f);
    return u.ptr;
}
