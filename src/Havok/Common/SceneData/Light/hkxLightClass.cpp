#include "havok/hkSceneData.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323F53C[];
}

// cleanupLoadedObjecthkxLight: the cleanup function in hkxLight's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxLight(void *p)
{
    static_cast<hkxLight *>(p)->~hkxLight();
}

extern "C" void *fn_82E02B18(void)
{
    return lbl_8323F53C;
}

// finishLoadedObjecthkxLight: the finish function in hkxLight's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxLight -> hkReferencedObject -> hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkxLight(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxLight(f);
}

// getVtablehkxLight, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkxLight (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxLight -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkxLight()
{
    union {
        void *ptr;
        char buf[sizeof(hkxLight)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxLight(f);
    return u.ptr;
}
