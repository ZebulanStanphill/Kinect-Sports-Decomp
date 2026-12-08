#include "havok/hkpSerializedDisplayMarker.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E95C[];
}

// cleanupLoadedObjecthkpSerializedDisplayMarker: the cleanup function in hkpSerializedDisplayMarker's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSerializedDisplayMarker(void *p)
{
    static_cast<hkpSerializedDisplayMarker *>(p)->~hkpSerializedDisplayMarker();
}

extern "C" void *fn_82DE4DD8(void)
{
    return lbl_8323E95C;
}

// finishLoadedObjecthkpSerializedDisplayMarker: the finish function in hkpSerializedDisplayMarker's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpSerializedDisplayMarker -> hkReferencedObject -> hkBaseObject; only the finish constructors are
// declared.

void HK_CALL finishLoadedObjecthkpSerializedDisplayMarker(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSerializedDisplayMarker(f);
}

// getVtablehkpSerializedDisplayMarker, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpSerializedDisplayMarker (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSerializedDisplayMarker -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpSerializedDisplayMarker()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSerializedDisplayMarker)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSerializedDisplayMarker(f);
    return u.ptr;
}
