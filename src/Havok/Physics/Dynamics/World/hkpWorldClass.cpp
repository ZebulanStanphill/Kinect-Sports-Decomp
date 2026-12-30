#include "havok/hkBase.h"
#include "havok/hkpWorld.h"

// finishLoadedObjecthkpWorld: the finish function in hkpWorld's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpWorld(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpWorld(f);
}

// cleanupLoadedObjecthkpWorld: the cleanup function in hkpWorld's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpWorld(void *p)
{
    static_cast<hkpWorld *>(p)->~hkpWorld();
}

// getVtablehkpWorld, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpWorld (static in Havok): builds a
// finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpWorld()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpWorld)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpWorld(f);
    return u.ptr;
}
