#include "havok/hkSceneData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323F71C[];
}

// cleanupLoadedObjecthkxMeshSection: the cleanup function in hkxMeshSection's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxMeshSection(void *p)
{
    static_cast<hkxMeshSection *>(p)->~hkxMeshSection();
}

extern "C" void *fn_82E03210(void)
{
    return lbl_8323F71C;
}

// finishLoadedObjecthkxMeshSection: the finish function in hkxMeshSection's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxMeshSection -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxMeshSection(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxMeshSection(f);
}

// getVtablehkxMeshSection, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxMeshSection (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxMeshSection -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxMeshSection()
{
    union {
        void *ptr;
        char buf[sizeof(hkxMeshSection)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxMeshSection(f);
    return u.ptr;
}
