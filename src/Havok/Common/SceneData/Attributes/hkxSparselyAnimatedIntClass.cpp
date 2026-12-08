#include "havok/hkxSparselyAnimatedInt.h"

extern "C" {
extern char lbl_8323F89C[];
}

// cleanupLoadedObjecthkxSparselyAnimatedInt: the cleanup function in hkxSparselyAnimatedInt's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxSparselyAnimatedInt(void *p)
{
    static_cast<hkxSparselyAnimatedInt *>(p)->~hkxSparselyAnimatedInt();
}

extern "C" void *fn_82E03B48(void)
{
    return lbl_8323F89C;
}

// finishLoadedObjecthkxSparselyAnimatedInt: the finish function in hkxSparselyAnimatedInt's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxSparselyAnimatedInt -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxSparselyAnimatedInt(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxSparselyAnimatedInt(f);
}

// getVtablehkxSparselyAnimatedInt, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxSparselyAnimatedInt
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxSparselyAnimatedInt -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxSparselyAnimatedInt()
{
    union {
        void *ptr;
        char buf[sizeof(hkxSparselyAnimatedInt)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxSparselyAnimatedInt(f);
    return u.ptr;
}
