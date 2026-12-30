#include "havok/hkpBreakableConstraintData.h"

extern "C" {
extern char lbl_8323CCA0[];
}

// cleanupLoadedObjecthkpBreakableConstraintData: the cleanup function in hkpBreakableConstraintData's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBreakableConstraintData(void *p)
{
    static_cast<hkpBreakableConstraintData *>(p)->~hkpBreakableConstraintData();
}

extern "C" void *fn_82D7E680(void)
{
    return lbl_8323CCA0;
}

// finishLoadedObjecthkpBreakableConstraintData: the finish function in hkpBreakableConstraintData's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor
// (82D98400) on the loaded object.

extern "C" void fn_82D7E690(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBreakableConstraintData(f);
}

// getVtablehkpBreakableConstraintData (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D98400) and returns its vtable
// pointer.

extern "C" const void *fn_82D7E6A0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpBreakableConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBreakableConstraintData(f);
    return u.ptr;
}
