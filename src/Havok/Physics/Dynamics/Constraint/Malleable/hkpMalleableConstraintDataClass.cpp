#include "havok/hkpMalleableConstraintData.h"

extern "C" {
extern char lbl_8323D190[];
}

// cleanupLoadedObjecthkpMalleableConstraintData: the cleanup function in hkpMalleableConstraintData's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMalleableConstraintData(void *p)
{
    static_cast<hkpMalleableConstraintData *>(p)->~hkpMalleableConstraintData();
}

extern "C" void *fn_82D7F3C0(void)
{
    return lbl_8323D190;
}

// finishLoadedObjecthkpMalleableConstraintData: the finish function in hkpMalleableConstraintData's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor
// (82D98B10) on the loaded object.

extern "C" void fn_82D7F3D0(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMalleableConstraintData(f);
}

// getVtablehkpMalleableConstraintData (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D98B10) and returns its vtable
// pointer.

extern "C" const void *fn_82D7F3E0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpMalleableConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMalleableConstraintData(f);
    return u.ptr;
}
