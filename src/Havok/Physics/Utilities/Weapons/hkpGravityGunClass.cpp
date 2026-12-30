#include "havok/hkpGravityGun.h"

// finishLoadedObjecthkpGravityGun: the finish function in hkpGravityGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpGravityGun(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpGravityGun(f);
}

// cleanupLoadedObjecthkpGravityGun: the cleanup function in hkpGravityGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpGravityGun(void *p)
{
    static_cast<hkpGravityGun *>(p)->~hkpGravityGun();
}

// getVtablehkpGravityGun, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpGravityGun (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpGravityGun()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpGravityGun)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpGravityGun(f);
    return u.ptr;
}
