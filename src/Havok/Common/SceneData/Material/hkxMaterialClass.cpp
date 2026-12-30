#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F59C[];
}

// cleanupLoadedObjecthkxMaterial: the cleanup function in hkxMaterial's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxMaterial(void *p)
{
    static_cast<hkxMaterial *>(p)->~hkxMaterial();
}

extern "C" void *fn_82E02B78(void)
{
    return lbl_8323F59C;
}

extern "C" void fn_82E02B88(void)
{
}

extern "C" void fn_82E02B90(hkReferencedObject **p)
{
    if (*p != 0) {
        (*p)->removeReference();
    }
    *p = 0;
}

// finishLoadedObjecthkxMaterial: the finish function in hkxMaterial's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok); it runs the finish constructor on an object loaded in
// place. The hkStringPtr members' finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxMaterial(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxMaterial(f);
}

// getVtablehkxMaterial (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a local
// buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxMaterial()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxMaterial)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxMaterial(f);
    return u.ptr;
}
