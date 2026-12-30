#include "havok/hkpStorageExtendedMeshShape.h"

typedef hkpStorageExtendedMeshShape::ShapeSubpartStorage ShapeSubpartStorage;

extern "C" {
extern char lbl_8323BFB4[];
extern ShapeSubpartStorage *fn_82D4DC70(ShapeSubpartStorage *p, hkFinishLoadedObjectFlag f);
extern char lbl_8323BFF4[];
}

// finishLoadedObjectMeshSubpartStorage: the finish function in MeshSubpartStorage's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D4E2F0) on
// the loaded object.

extern "C" void fn_82D3B318(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpStorageExtendedMeshShape::MeshSubpartStorage(f);
}

// cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage: the cleanup function in
// hkpStorageExtendedMeshShape::MeshSubpartStorage's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStorageExtendedMeshShapeMeshSubpartStorage(void *p)
{
    static_cast<hkpStorageExtendedMeshShape::MeshSubpartStorage *>(p)->~MeshSubpartStorage();
}

// getVtableMeshSubpartStorage (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished object
// in a local buffer with the out-of-line finish constructor (82D4E2F0) and returns its vtable pointer.

extern "C" const void *fn_82D3B340()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpStorageExtendedMeshShape::MeshSubpartStorage)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageExtendedMeshShape::MeshSubpartStorage(f);
    return u.ptr;
}

extern "C" void *fn_82D3B370(void)
{
    return lbl_8323BFB4;
}

extern "C" void fn_82D3B380(ShapeSubpartStorage *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82D4DC70(p, finishing);
    }
}

// cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage: the cleanup function in
// hkpStorageExtendedMeshShape::ShapeSubpartStorage's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStorageExtendedMeshShapeShapeSubpartStorage(void *p)
{
    static_cast<hkpStorageExtendedMeshShape::ShapeSubpartStorage *>(p)->~ShapeSubpartStorage();
}

extern "C" const void *fn_82D3B3A8()
{
    union {
        __declspec(align(16)) void *ptr;
        char buf[sizeof(ShapeSubpartStorage)];
    } u;

    hkFinishLoadedObjectFlag f;
    fn_82D4DC70(reinterpret_cast<ShapeSubpartStorage *>(u.buf), f);
    return u.ptr;
}

extern "C" void *fn_82D3B3D8(void)
{
    return lbl_8323BFF4;
}

// finishLoadedObjecthkpStorageExtendedMeshShape: the finish function in hkpStorageExtendedMeshShape's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor
// (82D4E300) on the loaded object.

extern "C" void fn_82D3B3E8(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpStorageExtendedMeshShape(f);
}

// cleanupLoadedObjecthkpStorageExtendedMeshShape: the cleanup function in hkpStorageExtendedMeshShape's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStorageExtendedMeshShape(void *p)
{
    static_cast<hkpStorageExtendedMeshShape *>(p)->~hkpStorageExtendedMeshShape();
}

// getVtablehkpStorageExtendedMeshShape (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an
// unfinished object in a local buffer with the out-of-line finish constructor (82D4E300) and returns its
// vtable pointer.

extern "C" const void *fn_82D3B410()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpStorageExtendedMeshShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageExtendedMeshShape(f);
    return u.ptr;
}
