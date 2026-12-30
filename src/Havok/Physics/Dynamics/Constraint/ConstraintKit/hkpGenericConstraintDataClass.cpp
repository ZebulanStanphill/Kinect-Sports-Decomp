#include "havok/hkpGenericConstraintData.h"

extern "C" {
extern char lbl_8323CFA0[];
}

// cleanupLoadedObjecthkpGenericConstraintData: the cleanup function in hkpGenericConstraintData's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpGenericConstraintData(void *p)
{
    static_cast<hkpGenericConstraintData *>(p)->~hkpGenericConstraintData();
}

extern "C" void *fn_82D7EF30(void)
{
    return lbl_8323CFA0;
}

// finishLoadedObjecthkpGenericConstraintData: the finish function in hkpGenericConstraintData's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor (82D9DF00) on
// the loaded object.

extern "C" void fn_82D7EF40(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpGenericConstraintData(f);
}

// getVtablehkpGenericConstraintData (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D9DF00) and returns its vtable
// pointer.

extern "C" const void *fn_82D7EF50()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpGenericConstraintData)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpGenericConstraintData(f);
    return u.ptr;
}
