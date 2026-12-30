#include "havok/hkMemoryMeshShape.h"

extern "C" {
extern char lbl_8323B570[];
}

// cleanupLoadedObjecthkMemoryMeshShape: the cleanup function in hkMemoryMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkMemoryMeshShape(void *p)
{
    static_cast<hkMemoryMeshShape *>(p)->~hkMemoryMeshShape();
}

extern "C" void *fn_82D06F90(void)
{
    return lbl_8323B570;
}

// finishLoadedObjecthkMemoryMeshShape: the finish function in hkMemoryMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). Only m_name's finish constructor is out of line
// (fn_82CED308).

void HK_CALL finishLoadedObjecthkMemoryMeshShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkMemoryMeshShape(f);
}

// getVtablehkMemoryMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkMemoryMeshShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkMemoryMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkMemoryMeshShape(f);
    return u.ptr;
}
