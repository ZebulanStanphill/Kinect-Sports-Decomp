#include "havok/hkpGroupCollisionFilter.h"

extern "C" {
extern char lbl_8323E64C[];
}

// cleanupLoadedObjecthkpGroupCollisionFilter: the cleanup function in hkpGroupCollisionFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpGroupCollisionFilter(void *p)
{
    static_cast<hkpGroupCollisionFilter *>(p)->~hkpGroupCollisionFilter();
}

extern "C" void *fn_82DE4470(void)
{
    return lbl_8323E64C;
}

// finishLoadedObjecthkpGroupCollisionFilter: the finish function in hkpGroupCollisionFilter's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). RTTI: hkpCollisionFilter, with its four filter
// interfaces at
// +0x8..+0x14.

void HK_CALL finishLoadedObjecthkpGroupCollisionFilter(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpGroupCollisionFilter(f);
}

const void *getVtablehkpGroupCollisionFilter()
{
    union {
        void *ptr;
        char buf[sizeof(hkpGroupCollisionFilter)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpGroupCollisionFilter(f);
    return u.ptr;
}
