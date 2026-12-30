#include "havok/hkpBallGun.h"

// finishLoadedObjecthkpBallGun: the finish function in hkpBallGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpBallGun(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBallGun(f);
}

// cleanupLoadedObjecthkpBallGun: the cleanup function in hkpBallGun's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBallGun(void *p)
{
    static_cast<hkpBallGun *>(p)->~hkpBallGun();
}

// getVtablehkpBallGun, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpBallGun (static in Havok): builds a
// finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpBallGun()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpBallGun)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBallGun(f);
    return u.ptr;
}
