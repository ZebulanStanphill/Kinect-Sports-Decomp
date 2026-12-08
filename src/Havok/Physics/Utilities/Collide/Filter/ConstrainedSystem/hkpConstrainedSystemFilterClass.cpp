#include "havok/hkpConstrainedSystemFilter.h"

extern "C" {
extern char lbl_8323E49C[];
}

// cleanupLoadedObjecthkpConstrainedSystemFilter: the cleanup function in hkpConstrainedSystemFilter's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConstrainedSystemFilter(void *p)
{
    static_cast<hkpConstrainedSystemFilter *>(p)->~hkpConstrainedSystemFilter();
}

extern "C" void *fn_82DE3C08(void)
{
    return lbl_8323E49C;
}

// finishLoadedObjecthkpConstrainedSystemFilter: the finish function in hkpConstrainedSystemFilter's
// hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). RTTI: hkpCollisionFilter (its four filter interfaces at
// +0x8..+0x14), then hkpConstraintListener at +0x30.

void HK_CALL finishLoadedObjecthkpConstrainedSystemFilter(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConstrainedSystemFilter(f);
}

const void *getVtablehkpConstrainedSystemFilter()
{
    union {
        void *ptr;
        char buf[sizeof(hkpConstrainedSystemFilter)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConstrainedSystemFilter(f);
    return u.ptr;
}
