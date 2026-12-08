#include "havok/hkSceneData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323F3AC[];
}

// cleanupLoadedObjecthkxCamera: the cleanup function in hkxCamera's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxCamera(void *p)
{
    static_cast<hkxCamera *>(p)->~hkxCamera();
}

extern "C" void *fn_82E02488(void)
{
    return lbl_8323F3AC;
}

// finishLoadedObjecthkxCamera: the finish function in hkxCamera's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxCamera -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkxCamera(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxCamera(f);
}

// getVtablehkxCamera, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxCamera (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxCamera -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkxCamera()
{
    union {
        void *ptr;
        char buf[sizeof(hkxCamera)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxCamera(f);
    return u.ptr;
}
