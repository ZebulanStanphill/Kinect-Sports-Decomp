#include "havok/hkpPoweredChainData.h"

// finishLoadedObjecthkpPoweredChainData: the finish function in hkpPoweredChainData's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82DA1288) on
// the loaded object.

extern "C" void fn_82D7F6A8(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPoweredChainData(f);
}

// cleanupLoadedObjecthkpPoweredChainData: the cleanup function in hkpPoweredChainData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPoweredChainData(void *p)
{
    static_cast<hkpPoweredChainData *>(p)->~hkpPoweredChainData();
}

// getVtablehkpPoweredChainData (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object
// in a local buffer with the out-of-line finish constructor (82DA1288) and returns its vtable pointer.

extern "C" const void *fn_82D7F6D0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpPoweredChainData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPoweredChainData(f);
    return u.ptr;
}
