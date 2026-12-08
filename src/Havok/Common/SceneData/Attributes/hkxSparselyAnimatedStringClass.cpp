#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F8CC[];
}

// cleanupLoadedObjecthkxSparselyAnimatedString: the cleanup function in hkxSparselyAnimatedString's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxSparselyAnimatedString(void *p)
{
    static_cast<hkxSparselyAnimatedString *>(p)->~hkxSparselyAnimatedString();
}

extern "C" void *fn_82E03B98(void)
{
    return lbl_8323F8CC;
}

// finishLoadedObjecthkxSparselyAnimatedString: the finish function in hkxSparselyAnimatedString's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxSparselyAnimatedString -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxSparselyAnimatedString(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxSparselyAnimatedString(f);
}

// getVtablehkxSparselyAnimatedString, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxSparselyAnimatedString (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxSparselyAnimatedString()
{
    union {
        void *ptr;
        char buf[sizeof(hkxSparselyAnimatedString)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxSparselyAnimatedString(f);
    return u.ptr;
}
