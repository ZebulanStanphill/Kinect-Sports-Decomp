#include "havok/hkpConvexVerticesConnectivity.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B974[];
}

// cleanupLoadedObjecthkpConvexVerticesConnectivity: the cleanup function in
// hkpConvexVerticesConnectivity's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexVerticesConnectivity(void *p)
{
    static_cast<hkpConvexVerticesConnectivity *>(p)->~hkpConvexVerticesConnectivity();
}

extern "C" void *fn_82D39F18(void)
{
    return lbl_8323B974;
}

// finishLoadedObjecthkpConvexVerticesConnectivity: the finish function in
// hkpConvexVerticesConnectivity's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpConvexVerticesConnectivity -> hkReferencedObject -> hkBaseObject; only the finish constructors are
// declared.

void HK_CALL finishLoadedObjecthkpConvexVerticesConnectivity(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexVerticesConnectivity(f);
}

// getVtablehkpConvexVerticesConnectivity, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpConvexVerticesConnectivity (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpConvexVerticesConnectivity -> hkReferencedObject -> hkBaseObject; only the
// finish
// constructors are declared.

const void *HK_CALL getVtablehkpConvexVerticesConnectivity()
{
    union {
        void *ptr;
        char buf[sizeof(hkpConvexVerticesConnectivity)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexVerticesConnectivity(f);
    return u.ptr;
}
