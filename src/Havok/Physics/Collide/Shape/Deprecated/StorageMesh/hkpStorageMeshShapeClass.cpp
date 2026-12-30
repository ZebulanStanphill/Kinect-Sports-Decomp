#include "havok/hkpStorageMeshShape.h"

typedef hkpStorageMeshShape::SubpartStorage SubpartStorage;

extern "C" {
extern SubpartStorage *fn_82D4F628(SubpartStorage *p, hkFinishLoadedObjectFlag f);
extern char lbl_8323C074[];
}

extern "C" void fn_82D3B450(SubpartStorage *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82D4F628(p, finishing);
    }
}

// cleanupLoadedObjecthkpStorageMeshShapeSubpartStorage: the cleanup function in
// hkpStorageMeshShape::SubpartStorage's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStorageMeshShapeSubpartStorage(void *p)
{
    static_cast<hkpStorageMeshShape::SubpartStorage *>(p)->~SubpartStorage();
}

extern "C" const void *fn_82D3B478()
{
    union {
        __declspec(align(16)) void *ptr;
        char buf[sizeof(SubpartStorage)];
    } u;

    hkFinishLoadedObjectFlag f;
    fn_82D4F628(reinterpret_cast<SubpartStorage *>(u.buf), f);
    return u.ptr;
}

extern "C" void *fn_82D3B4A8(void)
{
    return lbl_8323C074;
}

// finishLoadedObjecthkpStorageMeshShape: the finish function in hkpStorageMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D4FF88) on
// the loaded object.

extern "C" void fn_82D3B4B8(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpStorageMeshShape(f);
}

// cleanupLoadedObjecthkpStorageMeshShape: the cleanup function in hkpStorageMeshShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStorageMeshShape(void *p)
{
    static_cast<hkpStorageMeshShape *>(p)->~hkpStorageMeshShape();
}

// getVtablehkpStorageMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object
// in a local buffer with the out-of-line finish constructor (82D4FF88) and returns its vtable pointer.

extern "C" const void *fn_82D3B4E0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpStorageMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageMeshShape(f);
    return u.ptr;
}
