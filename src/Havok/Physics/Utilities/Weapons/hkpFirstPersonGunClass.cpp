#include "havok/hkpFirstPersonGun.h"

// finishLoadedObjecthkpFirstPersonGun: the finish function in hkpFirstPersonGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpFirstPersonGun(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpFirstPersonGun(f);
}

// cleanupLoadedObjecthkpFirstPersonGun: the cleanup function in hkpFirstPersonGun's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpFirstPersonGun(void *p)
{
    static_cast<hkpFirstPersonGun *>(p)->~hkpFirstPersonGun();
}

// getVtablehkpFirstPersonGun, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpFirstPersonGun (static in
// Havok): builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpFirstPersonGun()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpFirstPersonGun)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpFirstPersonGun(f);
    return u.ptr;
}
