#include "havok/hkpMotion.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D730[];
}

// cleanupLoadedObjecthkpThinBoxMotion: the cleanup function in hkpThinBoxMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpThinBoxMotion(void *p)
{
    static_cast<hkpThinBoxMotion *>(p)->~hkpThinBoxMotion();
}

extern "C" void *fn_82D7FF70(void)
{
    return lbl_8323D730;
}

// finishLoadedObjecthkpThinBoxMotion: hkpThinBoxMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpThinBoxMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpThinBoxMotion(f);
}

// getVtablehkpThinBoxMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpThinBoxMotion (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpThinBoxMotion -> hkpBoxMotion -> hkpMotion -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpThinBoxMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpThinBoxMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpThinBoxMotion(f);
    return u.ptr;
}
