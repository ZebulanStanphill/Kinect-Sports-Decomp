#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F69C[];
extern hkxMesh *fn_82E05D68(hkxMesh *p, hkFinishLoadedObjectFlag f);
extern char lbl_8323F6DC[];
}

// cleanupLoadedObjecthkxMeshUserChannelInfo: the cleanup function in hkxMeshUserChannelInfo's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor. "hkxMeshUserChannelInfo" is the reflection name of hkxMesh::UserChannelInfo.

void HK_CALL cleanupLoadedObjecthkxMeshUserChannelInfo(void *p)
{
    static_cast<hkxMesh::UserChannelInfo *>(p)->~UserChannelInfo();
}

extern "C" void *fn_82E03050(void)
{
    return lbl_8323F69C;
}

extern "C" void fn_82E03060(hkxMesh *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E05D68(p, finishing);
    }
}

// cleanupLoadedObjecthkxMesh: the cleanup function in hkxMesh's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxMesh(void *p)
{
    static_cast<hkxMesh *>(p)->~hkxMesh();
}

extern "C" const void *fn_82E03088()
{
    union {
        __declspec(align(16)) void *ptr;
        char buf[sizeof(hkxMesh)];
    } u;

    hkFinishLoadedObjectFlag f;
    fn_82E05D68(reinterpret_cast<hkxMesh *>(u.buf), f);
    return u.ptr;
}

extern "C" void *fn_82E030B8(void)
{
    return lbl_8323F6DC;
}

// finishLoadedObjecthkxMeshUserChannelInfo: the finish function in hkxMeshUserChannelInfo's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok); it runs the finish constructor on an object loaded in
// place. The hkStringPtr members' finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxMeshUserChannelInfo(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxMesh::UserChannelInfo(f);
}

// getVtablehkxMeshUserChannelInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object
// in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxMeshUserChannelInfo()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxMesh::UserChannelInfo)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxMesh::UserChannelInfo(f);
    return u.ptr;
}
