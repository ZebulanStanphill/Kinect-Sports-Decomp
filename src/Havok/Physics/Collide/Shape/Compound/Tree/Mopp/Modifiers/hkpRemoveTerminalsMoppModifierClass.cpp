#include "havok/hkpRemoveTerminalsMoppModifier.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323BE24[];
}

// cleanupLoadedObjecthkpRemoveTerminalsMoppModifier: the cleanup function in
// hkpRemoveTerminalsMoppModifier's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpRemoveTerminalsMoppModifier(void *p)
{
    static_cast<hkpRemoveTerminalsMoppModifier *>(p)->~hkpRemoveTerminalsMoppModifier();
}

extern "C" void *fn_82D3AD38(void)
{
    return lbl_8323BE24;
}

// finishLoadedObjecthkpRemoveTerminalsMoppModifier: the finish function in hkpRemoveTerminalsMoppModifier's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). RTTI: hkReferencedObject at +0, the
// interface hkpMoppModifier at +0x8. Its finish constructor stores the interface's vtable, then both of
// the class's (hkReferencedObject's store is dead and removed).

void HK_CALL finishLoadedObjecthkpRemoveTerminalsMoppModifier(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpRemoveTerminalsMoppModifier(f);
}

const void *getVtablehkpRemoveTerminalsMoppModifier()
{
    union {
        void *ptr;
        char buf[sizeof(hkpRemoveTerminalsMoppModifier)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRemoveTerminalsMoppModifier(f);
    return u.ptr;
}
