#include "havok/hkpSimulation.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D5D0[];
}

// cleanupLoadedObjecthkpSimulation: the cleanup function in hkpSimulation's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSimulation(void *p)
{
    static_cast<hkpSimulation *>(p)->~hkpSimulation();
}

extern "C" void *fn_82D7FCF8(void)
{
    return lbl_8323D5D0;
}

// finishLoadedObjecthkpSimulation: the finish function in hkpSimulation's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpSimulation -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpSimulation(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSimulation(f);
}

// getVtablehkpSimulation, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpSimulation (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSimulation -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpSimulation()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSimulation)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSimulation(f);
    return u.ptr;
}
