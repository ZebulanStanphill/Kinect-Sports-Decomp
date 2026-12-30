#include "havok/hkpFastMeshShape.h"

extern "C" {
extern char lbl_8323BB54[];
}

// cleanupLoadedObjecthkpFastMeshShape: the cleanup function in hkpFastMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpFastMeshShape(void *p)
{
    static_cast<hkpFastMeshShape *>(p)->~hkpFastMeshShape();
}

extern "C" void *fn_82D3A290(void)
{
    return lbl_8323BB54;
}

// finishLoadedObjecthkpFastMeshShape: the finish function in hkpFastMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D3A3A0) on
// the loaded object.

extern "C" void fn_82D3A2A0(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpFastMeshShape(f);
}

// getVtablehkpFastMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object in
// a local buffer with the out-of-line finish constructor (82D3A3A0) and returns its vtable pointer.

extern "C" const void *fn_82D3A2B0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpFastMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpFastMeshShape(f);
    return u.ptr;
}
