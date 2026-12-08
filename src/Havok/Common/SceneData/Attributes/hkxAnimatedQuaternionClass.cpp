#include "havok/hkxAnimatedQuaternion.h"

extern "C" {
extern char lbl_8323F31C[];
}

// cleanupLoadedObjecthkxAnimatedQuaternion: the cleanup function in hkxAnimatedQuaternion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxAnimatedQuaternion(void *p)
{
    static_cast<hkxAnimatedQuaternion *>(p)->~hkxAnimatedQuaternion();
}

extern "C" void *fn_82E021A8(void)
{
    return lbl_8323F31C;
}

// finishLoadedObjecthkxAnimatedQuaternion: the finish function in hkxAnimatedQuaternion's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxAnimatedQuaternion -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxAnimatedQuaternion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxAnimatedQuaternion(f);
}

// getVtablehkxAnimatedQuaternion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxAnimatedQuaternion
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxAnimatedQuaternion -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxAnimatedQuaternion()
{
    union {
        void *ptr;
        char buf[sizeof(hkxAnimatedQuaternion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxAnimatedQuaternion(f);
    return u.ptr;
}
