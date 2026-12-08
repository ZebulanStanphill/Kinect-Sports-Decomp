#include "havok/hkxEdgeSelectionChannel.h"

extern "C" {
extern char lbl_8323F3DC[];
}

// cleanupLoadedObjecthkxEdgeSelectionChannel: the cleanup function in hkxEdgeSelectionChannel's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxEdgeSelectionChannel(void *p)
{
    static_cast<hkxEdgeSelectionChannel *>(p)->~hkxEdgeSelectionChannel();
}

extern "C" void *fn_82E024D8(void)
{
    return lbl_8323F3DC;
}

// finishLoadedObjecthkxEdgeSelectionChannel: the finish function in hkxEdgeSelectionChannel's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxEdgeSelectionChannel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxEdgeSelectionChannel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxEdgeSelectionChannel(f);
}

// getVtablehkxEdgeSelectionChannel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxEdgeSelectionChannel (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxEdgeSelectionChannel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxEdgeSelectionChannel()
{
    union {
        void *ptr;
        char buf[sizeof(hkxEdgeSelectionChannel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxEdgeSelectionChannel(f);
    return u.ptr;
}
