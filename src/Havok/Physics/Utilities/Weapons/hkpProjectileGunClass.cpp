#include "havok/hkpProjectileGun.h"

// finishLoadedObjecthkpProjectileGun: the finish function in hkpProjectileGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpProjectileGun(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpProjectileGun(f);
}

// cleanupLoadedObjecthkpProjectileGun: the cleanup function in hkpProjectileGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpProjectileGun(void *p)
{
    static_cast<hkpProjectileGun *>(p)->~hkpProjectileGun();
}

// getVtablehkpProjectileGun, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpProjectileGun (static in
// Havok): builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpProjectileGun()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpProjectileGun)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpProjectileGun(f);
    return u.ptr;
}
