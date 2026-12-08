#include "havok/hkxVertexIntDataChannel.h"

extern "C" {
extern char lbl_8323FA4C[];
}

// cleanupLoadedObjecthkxVertexIntDataChannel: the cleanup function in hkxVertexIntDataChannel's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxVertexIntDataChannel(void *p)
{
    static_cast<hkxVertexIntDataChannel *>(p)->~hkxVertexIntDataChannel();
}

extern "C" void *fn_82E043B8(void)
{
    return lbl_8323FA4C;
}

// finishLoadedObjecthkxVertexIntDataChannel: the finish function in hkxVertexIntDataChannel's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxVertexIntDataChannel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxVertexIntDataChannel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxVertexIntDataChannel(f);
}

// getVtablehkxVertexIntDataChannel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxVertexIntDataChannel (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxVertexIntDataChannel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxVertexIntDataChannel()
{
    union {
        void *ptr;
        char buf[sizeof(hkxVertexIntDataChannel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxVertexIntDataChannel(f);
    return u.ptr;
}
