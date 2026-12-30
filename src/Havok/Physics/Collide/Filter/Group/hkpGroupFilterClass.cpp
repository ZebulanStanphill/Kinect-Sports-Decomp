#include "havok/hkpGroupFilter.h"

extern "C" {
extern char lbl_8323BB94[];
}

// cleanupLoadedObjecthkpGroupFilter: the cleanup function in hkpGroupFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpGroupFilter(void *p)
{
    static_cast<hkpGroupFilter *>(p)->~hkpGroupFilter();
}

extern "C" void *fn_82D3A490(void)
{
    return lbl_8323BB94;
}

// finishLoadedObjecthkpGroupFilter: the finish function in hkpGroupFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpGroupFilter(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpGroupFilter(f);
}

// getVtablehkpGroupFilter, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpGroupFilter (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpGroupFilter()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpGroupFilter)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpGroupFilter(f);
    return u.ptr;
}
