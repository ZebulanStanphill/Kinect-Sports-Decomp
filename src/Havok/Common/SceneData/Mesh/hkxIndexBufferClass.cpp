#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F50C[];
}

// cleanupLoadedObjecthkxIndexBuffer: the cleanup function in hkxIndexBuffer's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxIndexBuffer(void *p)
{
    static_cast<hkxIndexBuffer *>(p)->~hkxIndexBuffer();
}

extern "C" void *fn_82E029A8(void)
{
    return lbl_8323F50C;
}

// finishLoadedObjecthkxIndexBuffer: the finish function in hkxIndexBuffer's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxIndexBuffer -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxIndexBuffer(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxIndexBuffer(f);
}

// getVtablehkxIndexBuffer, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxIndexBuffer (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxIndexBuffer -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxIndexBuffer()
{
    union {
        void *ptr;
        char buf[sizeof(hkxIndexBuffer)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxIndexBuffer(f);
    return u.ptr;
}
