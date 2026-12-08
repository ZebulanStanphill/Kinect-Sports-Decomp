#include "havok/hkpMotion.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CC70[];
}

// cleanupLoadedObjecthkpBoxMotion: the cleanup function in hkpBoxMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBoxMotion(void *p)
{
    static_cast<hkpBoxMotion *>(p)->~hkpBoxMotion();
}

extern "C" void *fn_82D7E600(void)
{
    return lbl_8323CC70;
}

// finishLoadedObjecthkpBoxMotion: hkpBoxMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpBoxMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBoxMotion(f);
}

// getVtablehkpBoxMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpBoxMotion (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpBoxMotion -> hkpMotion -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpBoxMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpBoxMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBoxMotion(f);
    return u.ptr;
}
