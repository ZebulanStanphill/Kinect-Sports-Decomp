#include "havok/hkxVertexSelectionChannel.h"

extern "C" {
extern char lbl_8323FA7C[];
}

// cleanupLoadedObjecthkxVertexSelectionChannel: the cleanup function in hkxVertexSelectionChannel's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxVertexSelectionChannel(void *p)
{
    static_cast<hkxVertexSelectionChannel *>(p)->~hkxVertexSelectionChannel();
}

extern "C" void *fn_82E04408(void)
{
    return lbl_8323FA7C;
}

// finishLoadedObjecthkxVertexSelectionChannel: the finish function in hkxVertexSelectionChannel's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxVertexSelectionChannel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxVertexSelectionChannel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxVertexSelectionChannel(f);
}

// getVtablehkxVertexSelectionChannel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxVertexSelectionChannel (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxVertexSelectionChannel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxVertexSelectionChannel()
{
    union {
        void *ptr;
        char buf[sizeof(hkxVertexSelectionChannel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxVertexSelectionChannel(f);
    return u.ptr;
}
