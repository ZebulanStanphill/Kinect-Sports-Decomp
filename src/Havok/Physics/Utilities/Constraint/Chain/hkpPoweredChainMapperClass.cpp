#include "havok/hkpPoweredChainMapper.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E7AC[];
}

// cleanupLoadedObjecthkpPoweredChainMapper: the cleanup function in hkpPoweredChainMapper's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPoweredChainMapper(void *p)
{
    static_cast<hkpPoweredChainMapper *>(p)->~hkpPoweredChainMapper();
}

extern "C" void *fn_82DE4A68(void)
{
    return lbl_8323E7AC;
}

// finishLoadedObjecthkpPoweredChainMapper: the finish function in hkpPoweredChainMapper's hkTypeInfo,
// from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpPoweredChainMapper -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpPoweredChainMapper(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPoweredChainMapper(f);
}

// getVtablehkpPoweredChainMapper, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpPoweredChainMapper
// (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpPoweredChainMapper -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpPoweredChainMapper()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPoweredChainMapper)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPoweredChainMapper(f);
    return u.ptr;
}
