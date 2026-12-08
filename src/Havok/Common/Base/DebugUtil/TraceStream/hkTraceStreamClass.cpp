#include "havok/hkTraceStream.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323AB98[];
}

// cleanupLoadedObjecthkTraceStream: the cleanup function in hkTraceStream's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkTraceStream(void *p)
{
    static_cast<hkTraceStream *>(p)->~hkTraceStream();
}

extern "C" void *fn_82CE4AE8(void)
{
    return lbl_8323AB98;
}

// finishLoadedObjecthkTraceStream: the finish function in hkTraceStream's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkTraceStream(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkTraceStream(f);
}

// getVtablehkTraceStream, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkTraceStream (static in Havok): builds a finished object in a local buffer
// and returns its vtable pointer. Hierarchy from the RTTI: hkTraceStream ->
// hkReferencedObject, hkSingleton<hkTraceStream> (at +0x8, no vtable).

const void *HK_CALL getVtablehkTraceStream()
{
    union {
        void *ptr;
        char buf[sizeof(hkTraceStream)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkTraceStream(f);
    return u.ptr;
}
