#include "havok/hkpExtendedMeshShape.h"

// finishLoadedObjecthkpExtendedMeshShape: the finish function in hkpExtendedMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D438E0) on
// the loaded object.

extern "C" void fn_82D3A1F8(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpExtendedMeshShape(f);
}

// cleanupLoadedObjecthkpExtendedMeshShape: the cleanup function in hkpExtendedMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpExtendedMeshShape(void *p)
{
    static_cast<hkpExtendedMeshShape *>(p)->~hkpExtendedMeshShape();
}

// getVtablehkpExtendedMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D438E0) and returns its vtable
// pointer.

extern "C" const void *fn_82D3A220()
{
    union {
        void *ptr;
        char buf[sizeof(hkpExtendedMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpExtendedMeshShape(f);
    return u.ptr;
}
