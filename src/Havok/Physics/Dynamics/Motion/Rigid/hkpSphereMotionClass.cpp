#include "havok/hkpMotion.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D600[];
}

// cleanupLoadedObjecthkpSphereMotion: the cleanup function in hkpSphereMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSphereMotion(void *p)
{
    static_cast<hkpSphereMotion *>(p)->~hkpSphereMotion();
}

extern "C" void *fn_82D7FDB0(void)
{
    return lbl_8323D600;
}

// finishLoadedObjecthkpSphereMotion: hkpSphereMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpSphereMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSphereMotion(f);
}

// getVtablehkpSphereMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpSphereMotion (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSphereMotion -> hkpMotion -> hkReferencedObject -> hkBaseObject; only the
// finish
// constructors are declared.

const void *HK_CALL getVtablehkpSphereMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSphereMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSphereMotion(f);
    return u.ptr;
}
