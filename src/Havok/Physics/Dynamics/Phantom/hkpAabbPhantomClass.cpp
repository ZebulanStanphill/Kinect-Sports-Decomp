#include "havok/hkpAabbPhantom.h"

extern "C" {
extern char lbl_8323CB60[];
}

// cleanupLoadedObjecthkpAabbPhantom: the cleanup function in hkpAabbPhantom's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpAabbPhantom(void *p)
{
    static_cast<hkpAabbPhantom *>(p)->~hkpAabbPhantom();
}

extern "C" void *fn_82D7E190(void)
{
    return lbl_8323CB60;
}

// finishLoadedObjecthkpAabbPhantom: the finish function in hkpAabbPhantom's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish
// constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpAabbPhantom(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpAabbPhantom(f);
}

// getVtablehkpAabbPhantom, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpAabbPhantom (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpAabbPhantom()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpAabbPhantom)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpAabbPhantom(f);
    return u.ptr;
}
