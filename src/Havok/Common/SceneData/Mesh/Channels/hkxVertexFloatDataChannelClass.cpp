#include "havok/hkxVertexFloatDataChannel.h"

extern "C" {
extern char lbl_8323FA1C[];
}

// cleanupLoadedObjecthkxVertexFloatDataChannel: the cleanup function in hkxVertexFloatDataChannel's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxVertexFloatDataChannel(void *p)
{
    static_cast<hkxVertexFloatDataChannel *>(p)->~hkxVertexFloatDataChannel();
}

extern "C" void *fn_82E04368(void)
{
    return lbl_8323FA1C;
}

// finishLoadedObjecthkxVertexFloatDataChannel: the finish function in hkxVertexFloatDataChannel's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxVertexFloatDataChannel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxVertexFloatDataChannel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxVertexFloatDataChannel(f);
}

// getVtablehkxVertexFloatDataChannel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxVertexFloatDataChannel (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxVertexFloatDataChannel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxVertexFloatDataChannel()
{
    union {
        void *ptr;
        char buf[sizeof(hkxVertexFloatDataChannel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxVertexFloatDataChannel(f);
    return u.ptr;
}
