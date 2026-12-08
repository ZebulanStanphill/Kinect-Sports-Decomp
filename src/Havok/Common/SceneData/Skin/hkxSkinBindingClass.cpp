#include "havok/hkSceneData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323F83C[];
}

// cleanupLoadedObjecthkxSkinBinding: the cleanup function in hkxSkinBinding's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxSkinBinding(void *p)
{
    static_cast<hkxSkinBinding *>(p)->~hkxSkinBinding();
}

extern "C" void *fn_82E03858(void)
{
    return lbl_8323F83C;
}

// finishLoadedObjecthkxSkinBinding: the finish function in hkxSkinBinding's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxSkinBinding -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxSkinBinding(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxSkinBinding(f);
}

// getVtablehkxSkinBinding, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxSkinBinding (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxSkinBinding -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxSkinBinding()
{
    union {
        void *ptr;
        char buf[sizeof(hkxSkinBinding)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxSkinBinding(f);
    return u.ptr;
}
