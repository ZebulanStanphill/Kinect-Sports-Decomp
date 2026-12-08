#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F2BC[];
}

// cleanupLoadedObjecthkxAnimatedFloat: the cleanup function in hkxAnimatedFloat's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxAnimatedFloat(void *p)
{
    static_cast<hkxAnimatedFloat *>(p)->~hkxAnimatedFloat();
}

extern "C" void *fn_82E02030(void)
{
    return lbl_8323F2BC;
}

// finishLoadedObjecthkxAnimatedFloat: the finish function in hkxAnimatedFloat's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxAnimatedFloat -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxAnimatedFloat(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxAnimatedFloat(f);
}

// getVtablehkxAnimatedFloat, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxAnimatedFloat (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxAnimatedFloat -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxAnimatedFloat()
{
    union {
        void *ptr;
        char buf[sizeof(hkxAnimatedFloat)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxAnimatedFloat(f);
    return u.ptr;
}
