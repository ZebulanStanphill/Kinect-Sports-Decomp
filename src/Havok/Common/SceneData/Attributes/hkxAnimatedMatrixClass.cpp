#include "havok/hkxAnimatedMatrix.h"

extern "C" {
extern char lbl_8323F2EC[];
}

// cleanupLoadedObjecthkxAnimatedMatrix: the cleanup function in hkxAnimatedMatrix's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxAnimatedMatrix(void *p)
{
    static_cast<hkxAnimatedMatrix *>(p)->~hkxAnimatedMatrix();
}

extern "C" void *fn_82E02080(void)
{
    return lbl_8323F2EC;
}

// finishLoadedObjecthkxAnimatedMatrix: the finish function in hkxAnimatedMatrix's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxAnimatedMatrix -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxAnimatedMatrix(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxAnimatedMatrix(f);
}

// getVtablehkxAnimatedMatrix, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxAnimatedMatrix (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxAnimatedMatrix -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxAnimatedMatrix()
{
    union {
        void *ptr;
        char buf[sizeof(hkxAnimatedMatrix)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxAnimatedMatrix(f);
    return u.ptr;
}
