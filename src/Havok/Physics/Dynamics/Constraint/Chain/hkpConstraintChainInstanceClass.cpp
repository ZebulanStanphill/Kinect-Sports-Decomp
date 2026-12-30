#include "havok/hkpConstraintChainInstance.h"

extern "C" {
extern char lbl_8323CD80[];
}

// cleanupLoadedObjecthkpConstraintChainInstance: the cleanup function in hkpConstraintChainInstance's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConstraintChainInstance(void *p)
{
    static_cast<hkpConstraintChainInstance *>(p)->~hkpConstraintChainInstance();
}

extern "C" void *fn_82D7E8F0(void)
{
    return lbl_8323CD80;
}

// finishLoadedObjecthkpConstraintChainInstance: the finish function in hkpConstraintChainInstance's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the out-of-line finish constructor
// (82D7E9A8) on the loaded object.

extern "C" void fn_82D7E900(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConstraintChainInstance(f);
}

// getVtablehkpConstraintChainInstance (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an unfinished
// object in a local buffer with the out-of-line finish constructor (82D7E9A8) and returns its vtable
// pointer.

extern "C" const void *fn_82D7E910()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16 in Havok's macro
        char buf[sizeof(hkpConstraintChainInstance)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConstraintChainInstance(f);
    return u.ptr;
}
