#include "havok/hkpPhysicsSystem.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D1D0[];
}

// cleanupLoadedObjecthkpPhysicsSystem: the cleanup function in hkpPhysicsSystem's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPhysicsSystem(void *p)
{
    static_cast<hkpPhysicsSystem *>(p)->~hkpPhysicsSystem();
}

extern "C" void *fn_82D7F428(void)
{
    return lbl_8323D1D0;
}

// finishLoadedObjecthkpPhysicsSystem: hkpPhysicsSystem's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). hkpPhysicsSystem
// (Physics/Dynamics/World/hkpPhysicsSystem.h): four hkArrays, then m_name (+0x38, finished out of line:
// fn_82CED308), m_userData, m_active.

void HK_CALL finishLoadedObjecthkpPhysicsSystem(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPhysicsSystem(f);
}

// getVtablehkpPhysicsSystem, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpPhysicsSystem (static in
// Havok): builds a finished object in a local buffer and returns its vtable pointer. hkpPhysicsSystem
// (Physics/Dynamics/World/hkpPhysicsSystem.h): four hkArrays, then m_name (+0x38, finished out of line:
// fn_82CED308), m_userData, m_active.

const void *HK_CALL getVtablehkpPhysicsSystem()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpPhysicsSystem)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPhysicsSystem(f);
    return u.ptr;
}
