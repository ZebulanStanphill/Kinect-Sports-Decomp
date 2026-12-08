#include "havok/hkxTriangleSelectionChannel.h"

extern "C" {
extern char lbl_8323F97C[];
}

// cleanupLoadedObjecthkxTriangleSelectionChannel: the cleanup function in hkxTriangleSelectionChannel's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxTriangleSelectionChannel(void *p)
{
    static_cast<hkxTriangleSelectionChannel *>(p)->~hkxTriangleSelectionChannel();
}

extern "C" void *fn_82E04048(void)
{
    return lbl_8323F97C;
}

// finishLoadedObjecthkxTriangleSelectionChannel: the finish function in hkxTriangleSelectionChannel's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxTriangleSelectionChannel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxTriangleSelectionChannel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxTriangleSelectionChannel(f);
}

// getVtablehkxTriangleSelectionChannel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxTriangleSelectionChannel (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxTriangleSelectionChannel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxTriangleSelectionChannel()
{
    union {
        void *ptr;
        char buf[sizeof(hkxTriangleSelectionChannel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxTriangleSelectionChannel(f);
    return u.ptr;
}
