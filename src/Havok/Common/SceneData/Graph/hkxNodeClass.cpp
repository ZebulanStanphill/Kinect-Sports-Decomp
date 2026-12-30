#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F77C[];
}

// cleanupLoadedObjecthkxNode: the cleanup function in hkxNode's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxNode(void *p)
{
    static_cast<hkxNode *>(p)->~hkxNode();
}

extern "C" void *fn_82E03438(void)
{
    return lbl_8323F77C;
}

extern "C" void fn_82E03448(char *p)
{
    fn_82CED5B8(reinterpret_cast<hkStringPtr *>(p + 4));
}

// finishLoadedObjecthkxNode: the finish function in hkxNode's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// static in Havok); it runs the finish constructor on an object loaded in place. The hkStringPtr members'
// finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxNode(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxNode(f);
}

// getVtablehkxNode (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a local
// buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxNode()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxNode)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxNode(f);
    return u.ptr;
}
