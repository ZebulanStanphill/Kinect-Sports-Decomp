#include "havok/hkxVertexVectorDataChannel.h"

extern "C" {
extern char lbl_8323FAAC[];
}

// cleanupLoadedObjecthkxVertexVectorDataChannel: the cleanup function in hkxVertexVectorDataChannel's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxVertexVectorDataChannel(void *p)
{
    static_cast<hkxVertexVectorDataChannel *>(p)->~hkxVertexVectorDataChannel();
}

extern "C" void *fn_82E04458(void)
{
    return lbl_8323FAAC;
}

// finishLoadedObjecthkxVertexVectorDataChannel: the finish function in hkxVertexVectorDataChannel's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxVertexVectorDataChannel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxVertexVectorDataChannel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxVertexVectorDataChannel(f);
}

// getVtablehkxVertexVectorDataChannel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxVertexVectorDataChannel (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxVertexVectorDataChannel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxVertexVectorDataChannel()
{
    union {
        void *ptr;
        char buf[sizeof(hkxVertexVectorDataChannel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxVertexVectorDataChannel(f);
    return u.ptr;
}
