#include "havok/hkOstream.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323AB08[];
}

// cleanupLoadedObjecthkOstream: the cleanup function in hkOstream's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkOstream(void *p)
{
    static_cast<hkOstream *>(p)->~hkOstream();
}

extern "C" void *fn_82CE4A28(void)
{
    return lbl_8323AB08;
}

// finishLoadedObjecthkOstream: the finish function in hkOstream's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkOstream(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkOstream(f);
}

// getVtablehkOstream, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkOstream (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkOstream -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkOstream()
{
    union {
        void *ptr;
        char buf[sizeof(hkOstream)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkOstream(f);
    return u.ptr;
}
