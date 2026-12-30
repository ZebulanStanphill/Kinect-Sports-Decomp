#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F5DC[];
}

// cleanupLoadedObjecthkxMaterialEffect: the cleanup function in hkxMaterialEffect's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxMaterialEffect(void *p)
{
    static_cast<hkxMaterialEffect *>(p)->~hkxMaterialEffect();
}

extern "C" void *fn_82E02CB0(void)
{
    return lbl_8323F5DC;
}

// finishLoadedObjecthkxMaterialEffect: the finish function in hkxMaterialEffect's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok); it runs the finish constructor on an object loaded in
// place. The hkStringPtr members' finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxMaterialEffect(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxMaterialEffect(f);
}

// getVtablehkxMaterialEffect (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxMaterialEffect()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxMaterialEffect)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxMaterialEffect(f);
    return u.ptr;
}
