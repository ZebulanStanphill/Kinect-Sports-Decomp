#include "havok/hkpDefaultWorldMemoryWatchDog.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CE70[];
}

// cleanupLoadedObjecthkpDefaultWorldMemoryWatchDog: the cleanup function in
// hkpDefaultWorldMemoryWatchDog's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDefaultWorldMemoryWatchDog(void *p)
{
    static_cast<hkpDefaultWorldMemoryWatchDog *>(p)->~hkpDefaultWorldMemoryWatchDog();
}

extern "C" void *fn_82D7ECC0(void)
{
    return lbl_8323CE70;
}

// finishLoadedObjecthkpDefaultWorldMemoryWatchDog: the finish function in
// hkpDefaultWorldMemoryWatchDog's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpDefaultWorldMemoryWatchDog -> hkWorldMemoryAvailableWatchDog -> hkReferencedObject -> hkBaseObject;
// only the finish constructors and the overrides are declared.

void HK_CALL finishLoadedObjecthkpDefaultWorldMemoryWatchDog(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDefaultWorldMemoryWatchDog(f);
}

// getVtablehkpDefaultWorldMemoryWatchDog, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpDefaultWorldMemoryWatchDog (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpDefaultWorldMemoryWatchDog -> hkWorldMemoryAvailableWatchDog ->
// hkReferencedObject ->
// hkBaseObject; only the finish constructors and the overrides are declared.

const void *HK_CALL getVtablehkpDefaultWorldMemoryWatchDog()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDefaultWorldMemoryWatchDog)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDefaultWorldMemoryWatchDog(f);
    return u.ptr;
}
