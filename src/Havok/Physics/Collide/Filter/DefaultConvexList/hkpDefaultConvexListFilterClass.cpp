#include "havok/hkpDefaultConvexListFilter.h"

extern "C" {
extern char lbl_8323BA54[];
}

// cleanupLoadedObjecthkpDefaultConvexListFilter: the cleanup function in hkpDefaultConvexListFilter's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDefaultConvexListFilter(void *p)
{
    static_cast<hkpDefaultConvexListFilter *>(p)->~hkpDefaultConvexListFilter();
}

extern "C" void *fn_82D3A170(void)
{
    return lbl_8323BA54;
}

// finishLoadedObjecthkpDefaultConvexListFilter: the finish function in hkpDefaultConvexListFilter's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpDefaultConvexListFilter -> hkpConvexListFilter -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpDefaultConvexListFilter(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDefaultConvexListFilter(f);
}

// getVtablehkpDefaultConvexListFilter, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpDefaultConvexListFilter (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpDefaultConvexListFilter -> hkpConvexListFilter -> hkReferencedObject ->
// hkBaseObject.

const void *HK_CALL getVtablehkpDefaultConvexListFilter()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDefaultConvexListFilter)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDefaultConvexListFilter(f);
    return u.ptr;
}
