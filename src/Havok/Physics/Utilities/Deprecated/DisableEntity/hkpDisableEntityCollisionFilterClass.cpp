#include "havok/hkpDisableEntityCollisionFilter.h"

extern "C" {
extern char lbl_8323E50C[];
}

// cleanupLoadedObjecthkpDisableEntityCollisionFilter: the cleanup function in
// hkpDisableEntityCollisionFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDisableEntityCollisionFilter(void *p)
{
    static_cast<hkpDisableEntityCollisionFilter *>(p)->~hkpDisableEntityCollisionFilter();
}

extern "C" void *fn_82DE3E28(void)
{
    return lbl_8323E50C;
}

// finishLoadedObjecthkpDisableEntityCollisionFilter: the finish function in hkpDisableEntityCollisionFilter's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). RTTI: hkpCollisionFilter (its four filter
// interfaces
// at +0x8..+0x14), then hkpEntityListener at +0x30.

void HK_CALL finishLoadedObjecthkpDisableEntityCollisionFilter(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDisableEntityCollisionFilter(f);
}

const void *getVtablehkpDisableEntityCollisionFilter()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDisableEntityCollisionFilter)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDisableEntityCollisionFilter(f);
    return u.ptr;
}
