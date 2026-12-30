#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F7FC[];
}

// cleanupLoadedObjecthkxScene: the cleanup function in hkxScene's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxScene(void *p)
{
    static_cast<hkxScene *>(p)->~hkxScene();
}

extern "C" void *fn_82E03718(void)
{
    return lbl_8323F7FC;
}

// finishLoadedObjecthkxScene: the finish function in hkxScene's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// static in Havok); it runs the finish constructor on an object loaded in place. The hkStringPtr members'
// finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxScene(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxScene(f);
}

// getVtablehkxScene (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a local
// buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxScene()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxScene)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxScene(f);
    return u.ptr;
}
