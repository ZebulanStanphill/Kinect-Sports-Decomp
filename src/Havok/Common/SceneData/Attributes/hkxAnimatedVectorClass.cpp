#include "havok/hkxAnimatedVector.h"

extern "C" {
extern char lbl_8323F34C[];
}

// cleanupLoadedObjecthkxAnimatedVector: the cleanup function in hkxAnimatedVector's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxAnimatedVector(void *p)
{
    static_cast<hkxAnimatedVector *>(p)->~hkxAnimatedVector();
}

extern "C" void *fn_82E021F8(void)
{
    return lbl_8323F34C;
}

// finishLoadedObjecthkxAnimatedVector: the finish function in hkxAnimatedVector's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxAnimatedVector -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxAnimatedVector(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxAnimatedVector(f);
}

// getVtablehkxAnimatedVector, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxAnimatedVector (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxAnimatedVector -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxAnimatedVector()
{
    union {
        void *ptr;
        char buf[sizeof(hkxAnimatedVector)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxAnimatedVector(f);
    return u.ptr;
}
