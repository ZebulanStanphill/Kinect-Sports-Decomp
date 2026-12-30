#include "havok/hkpEntity.h"

extern "C" {
extern char lbl_8323CF30[];
}

// cleanupLoadedObjecthkpEntity: the cleanup function in hkpEntity's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpEntity(void *p)
{
    static_cast<hkpEntity *>(p)->~hkpEntity();
}

extern "C" void *fn_82D7ED50(void)
{
    return lbl_8323CF30;
}

extern "C" void fn_82D7ED60(void)
{
}

// finishLoadedObjecthkpEntity: the finish function in hkpEntity's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// Common/Base/Reflection/hkTypeInfo.h; static in Havok). Runs the finish constructor over a loaded object.

void HK_CALL finishLoadedObjecthkpEntity(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpEntity(f);
}

// getVtablehkpEntity, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpEntity (static in Havok): builds a
// finished object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpEntity()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpEntity)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpEntity(f);
    return u.ptr;
}
