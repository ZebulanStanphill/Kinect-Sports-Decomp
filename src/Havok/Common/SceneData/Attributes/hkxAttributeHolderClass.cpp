#include "havok/hkSceneData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323F37C[];
}

// cleanupLoadedObjecthkxAttributeHolder: the cleanup function in hkxAttributeHolder's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxAttributeHolder(void *p)
{
    static_cast<hkxAttributeHolder *>(p)->~hkxAttributeHolder();
}

extern "C" void *fn_82E02320(void)
{
    return lbl_8323F37C;
}

// finishLoadedObjecthkxAttributeHolder: the finish function in hkxAttributeHolder's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxAttributeHolder -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxAttributeHolder(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxAttributeHolder(f);
}

// getVtablehkxAttributeHolder, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxAttributeHolder (static
// in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxAttributeHolder -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkxAttributeHolder()
{
    union {
        void *ptr;
        char buf[sizeof(hkxAttributeHolder)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxAttributeHolder(f);
    return u.ptr;
}
