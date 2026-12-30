#include "havok/hkpNullCollisionFilter.h"

extern "C" {
extern char lbl_8323BDB4[];
}

// cleanupLoadedObjecthkpNullCollisionFilter: the cleanup function in hkpNullCollisionFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpNullCollisionFilter(void *p)
{
    static_cast<hkpNullCollisionFilter *>(p)->~hkpNullCollisionFilter();
}

extern "C" void *fn_82D3AAF8(void)
{
    return lbl_8323BDB4;
}

// finishLoadedObjecthkpNullCollisionFilter: the finish function in hkpNullCollisionFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpNullCollisionFilter(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpNullCollisionFilter(f);
}

// getVtablehkpNullCollisionFilter, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpNullCollisionFilter
// (static in Havok): builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpNullCollisionFilter()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpNullCollisionFilter)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpNullCollisionFilter(f);
    return u.ptr;
}
