#include "havok/hkpBallSocketChainData.h"

// finishLoadedObjecthkpBallSocketChainData: the finish function in hkpBallSocketChainData's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D9B0D0) on
// the loaded object.

extern "C" void fn_82D7E580(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBallSocketChainData(f);
}

// cleanupLoadedObjecthkpBallSocketChainData: the cleanup function in hkpBallSocketChainData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBallSocketChainData(void *p)
{
    static_cast<hkpBallSocketChainData *>(p)->~hkpBallSocketChainData();
}

// getVtablehkpBallSocketChainData (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D9B0D0) and returns its vtable
// pointer.

extern "C" const void *fn_82D7E5A8()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpBallSocketChainData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBallSocketChainData(f);
    return u.ptr;
}
