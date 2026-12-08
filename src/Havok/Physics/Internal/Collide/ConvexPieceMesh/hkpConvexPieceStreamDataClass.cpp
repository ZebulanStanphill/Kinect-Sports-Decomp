#include "havok/hkpConvexPieceStreamData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E324[];
}

// cleanupLoadedObjecthkpConvexPieceStreamData: the cleanup function in hkpConvexPieceStreamData's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConvexPieceStreamData(void *p)
{
    static_cast<hkpConvexPieceStreamData *>(p)->~hkpConvexPieceStreamData();
}

extern "C" void *fn_82DC9FF0(void)
{
    return lbl_8323E324;
}

// finishLoadedObjecthkpConvexPieceStreamData: the finish function in hkpConvexPieceStreamData's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpConvexPieceStreamData -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkpConvexPieceStreamData(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConvexPieceStreamData(f);
}

// getVtablehkpConvexPieceStreamData, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpConvexPieceStreamData (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpConvexPieceStreamData -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpConvexPieceStreamData()
{
    union {
        void *ptr;
        char buf[sizeof(hkpConvexPieceStreamData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConvexPieceStreamData(f);
    return u.ptr;
}
