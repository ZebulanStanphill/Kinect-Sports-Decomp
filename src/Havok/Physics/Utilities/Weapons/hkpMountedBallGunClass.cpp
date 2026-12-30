#include "havok/hkpMountedBallGun.h"

// finishLoadedObjecthkpMountedBallGun: the finish function in hkpMountedBallGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpMountedBallGun(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMountedBallGun(f);
}

// cleanupLoadedObjecthkpMountedBallGun: the cleanup function in hkpMountedBallGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMountedBallGun(void *p)
{
    static_cast<hkpMountedBallGun *>(p)->~hkpMountedBallGun();
}

// getVtablehkpMountedBallGun, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpMountedBallGun (static in
// Havok): builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpMountedBallGun()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpMountedBallGun)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMountedBallGun(f);
    return u.ptr;
}
