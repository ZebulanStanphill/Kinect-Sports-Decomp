#include "havok/hkpMoppCode.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E3B4[];
}

// cleanupLoadedObjecthkpMoppCode: the cleanup function in hkpMoppCode's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMoppCode(void *p)
{
    static_cast<hkpMoppCode *>(p)->~hkpMoppCode();
}

extern "C" void *fn_82DCA1D0(void)
{
    return lbl_8323E3B4;
}

// finishLoadedObjecthkpMoppCode: the finish function in hkpMoppCode's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpMoppCode -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpMoppCode(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMoppCode(f);
}

// getVtablehkpMoppCode, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpMoppCode (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpMoppCode -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpMoppCode()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMoppCode)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMoppCode(f);
    return u.ptr;
}
