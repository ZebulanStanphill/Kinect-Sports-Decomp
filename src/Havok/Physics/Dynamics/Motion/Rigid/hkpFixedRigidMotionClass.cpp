#include "havok/hkpMotion.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CF70[];
}

// cleanupLoadedObjecthkpFixedRigidMotion: the cleanup function in hkpFixedRigidMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpFixedRigidMotion(void *p)
{
    static_cast<hkpFixedRigidMotion *>(p)->~hkpFixedRigidMotion();
}

extern "C" void *fn_82D7EE48(void)
{
    return lbl_8323CF70;
}

// finishLoadedObjecthkpFixedRigidMotion: hkpFixedRigidMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpFixedRigidMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpFixedRigidMotion(f);
}

// getVtablehkpFixedRigidMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpFixedRigidMotion
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpFixedRigidMotion -> hkpKeyframedRigidMotion -> hkpMotion ->
// hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpFixedRigidMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpFixedRigidMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpFixedRigidMotion(f);
    return u.ptr;
}
