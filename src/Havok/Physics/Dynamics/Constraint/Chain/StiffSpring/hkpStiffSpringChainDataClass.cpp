#include "havok/hkpStiffSpringChainData.h"

// finishLoadedObjecthkpStiffSpringChainData: the finish function in hkpStiffSpringChainData's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82DA5AE8) on
// the loaded object.

extern "C" void fn_82D7FE80(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpStiffSpringChainData(f);
}

// cleanupLoadedObjecthkpStiffSpringChainData: the cleanup function in hkpStiffSpringChainData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStiffSpringChainData(void *p)
{
    static_cast<hkpStiffSpringChainData *>(p)->~hkpStiffSpringChainData();
}

// getVtablehkpStiffSpringChainData (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82DA5AE8) and returns its vtable
// pointer.

extern "C" const void *fn_82D7FEA8()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpStiffSpringChainData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStiffSpringChainData(f);
    return u.ptr;
}
