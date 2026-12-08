#include "havok/hkSceneData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323F86C[];
}

// cleanupLoadedObjecthkxSparselyAnimatedBool: the cleanup function in hkxSparselyAnimatedBool's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxSparselyAnimatedBool(void *p)
{
    static_cast<hkxSparselyAnimatedBool *>(p)->~hkxSparselyAnimatedBool();
}

extern "C" void *fn_82E039D8(void)
{
    return lbl_8323F86C;
}

// finishLoadedObjecthkxSparselyAnimatedBool: the finish function in hkxSparselyAnimatedBool's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxSparselyAnimatedBool -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxSparselyAnimatedBool(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxSparselyAnimatedBool(f);
}

// getVtablehkxSparselyAnimatedBool, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxSparselyAnimatedBool (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxSparselyAnimatedBool -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxSparselyAnimatedBool()
{
    union {
        void *ptr;
        char buf[sizeof(hkxSparselyAnimatedBool)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxSparselyAnimatedBool(f);
    return u.ptr;
}
