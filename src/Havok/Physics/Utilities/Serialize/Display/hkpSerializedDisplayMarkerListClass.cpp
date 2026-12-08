#include "havok/hkpSerializedDisplayMarkerList.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E98C[];
}

// cleanupLoadedObjecthkpSerializedDisplayMarkerList: the cleanup function in
// hkpSerializedDisplayMarkerList's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSerializedDisplayMarkerList(void *p)
{
    static_cast<hkpSerializedDisplayMarkerList *>(p)->~hkpSerializedDisplayMarkerList();
}

extern "C" void *fn_82DE4E28(void)
{
    return lbl_8323E98C;
}

// finishLoadedObjecthkpSerializedDisplayMarkerList: the finish function in
// hkpSerializedDisplayMarkerList's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpSerializedDisplayMarkerList -> hkReferencedObject -> hkBaseObject; only the finish constructors are
// declared.

void HK_CALL finishLoadedObjecthkpSerializedDisplayMarkerList(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSerializedDisplayMarkerList(f);
}

// getVtablehkpSerializedDisplayMarkerList, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpSerializedDisplayMarkerList (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSerializedDisplayMarkerList -> hkReferencedObject -> hkBaseObject; only
// the finish
// constructors are declared.

const void *HK_CALL getVtablehkpSerializedDisplayMarkerList()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSerializedDisplayMarkerList)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSerializedDisplayMarkerList(f);
    return u.ptr;
}
