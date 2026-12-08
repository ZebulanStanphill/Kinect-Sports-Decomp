#include "havok/hkpSerializedDisplayRbTransforms.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E9BC[];
}

// cleanupLoadedObjecthkpSerializedDisplayRbTransforms: the cleanup function in
// hkpSerializedDisplayRbTransforms's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSerializedDisplayRbTransforms(void *p)
{
    static_cast<hkpSerializedDisplayRbTransforms *>(p)->~hkpSerializedDisplayRbTransforms();
}

extern "C" void *fn_82DE4FA8(void)
{
    return lbl_8323E9BC;
}

// finishLoadedObjecthkpSerializedDisplayRbTransforms: the finish function in
// hkpSerializedDisplayRbTransforms's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpSerializedDisplayRbTransforms -> hkReferencedObject -> hkBaseObject; only the finish constructors
// are declared.

void HK_CALL finishLoadedObjecthkpSerializedDisplayRbTransforms(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSerializedDisplayRbTransforms(f);
}

// getVtablehkpSerializedDisplayRbTransforms, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpSerializedDisplayRbTransforms (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpSerializedDisplayRbTransforms -> hkReferencedObject -> hkBaseObject; only
// the finish
// constructors are declared.

const void *HK_CALL getVtablehkpSerializedDisplayRbTransforms()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSerializedDisplayRbTransforms)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSerializedDisplayRbTransforms(f);
    return u.ptr;
}
