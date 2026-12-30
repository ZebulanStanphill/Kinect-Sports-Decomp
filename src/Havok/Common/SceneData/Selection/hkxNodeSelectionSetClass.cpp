#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F7BC[];
}

// cleanupLoadedObjecthkxNodeSelectionSet: the cleanup function in hkxNodeSelectionSet's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxNodeSelectionSet(void *p)
{
    static_cast<hkxNodeSelectionSet *>(p)->~hkxNodeSelectionSet();
}

extern "C" void *fn_82E03580(void)
{
    return lbl_8323F7BC;
}

// finishLoadedObjecthkxNodeSelectionSet: the finish function in hkxNodeSelectionSet's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok); it runs the finish constructor on an object loaded in
// place. The hkStringPtr members' finish constructors are out of line (fn_82CED308).

void HK_CALL finishLoadedObjecthkxNodeSelectionSet(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxNodeSelectionSet(f);
}

// getVtablehkxNodeSelectionSet (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in
// a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkxNodeSelectionSet()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkxNodeSelectionSet)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxNodeSelectionSet(f);
    return u.ptr;
}
