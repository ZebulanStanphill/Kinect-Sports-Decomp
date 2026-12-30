#include "havok/hkpMeshShape.h"

// finishLoadedObjecthkpMeshShape: the finish function in hkpMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D4B0F8) on
// the loaded object.

extern "C" void fn_82D3A680(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMeshShape(f);
}

// cleanupLoadedObjecthkpMeshShape: the cleanup function in hkpMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMeshShape(void *p)
{
    static_cast<hkpMeshShape *>(p)->~hkpMeshShape();
}

// getVtablehkpMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object in a
// local buffer with the out-of-line finish constructor (82D4B0F8) and returns its vtable pointer.

extern "C" const void *fn_82D3A6A8()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMeshShape(f);
    return u.ptr;
}
