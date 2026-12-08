#include "havok/hkpMotion.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CD50[];
}

// cleanupLoadedObjecthkpCharacterMotion: the cleanup function in hkpCharacterMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCharacterMotion(void *p)
{
    static_cast<hkpCharacterMotion *>(p)->~hkpCharacterMotion();
}

extern "C" void *fn_82D7E870(void)
{
    return lbl_8323CD50;
}

// finishLoadedObjecthkpCharacterMotion: hkpCharacterMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpCharacterMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpCharacterMotion(f);
}

// getVtablehkpCharacterMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpCharacterMotion (static
// in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpCharacterMotion -> hkpMotion -> hkReferencedObject -> hkBaseObject; only
// the finish
// constructors are declared.

const void *HK_CALL getVtablehkpCharacterMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpCharacterMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCharacterMotion(f);
    return u.ptr;
}
