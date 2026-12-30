#include "havok/hkpTriSampledHeightFieldCollection.h"

extern "C" {
extern char lbl_8323C184[];
}

// cleanupLoadedObjecthkpTriSampledHeightFieldCollection: the cleanup function in
// hkpTriSampledHeightFieldCollection's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpTriSampledHeightFieldCollection(void *p)
{
    static_cast<hkpTriSampledHeightFieldCollection *>(p)->~hkpTriSampledHeightFieldCollection();
}

extern "C" void *fn_82D3B8A0(void)
{
    return lbl_8323C184;
}

// finishLoadedObjecthkpTriSampledHeightFieldCollection: the finish function in
// hkpTriSampledHeightFieldCollection's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): runs the
// out-of-line finish constructor (82D3B8F0) on the loaded object.

extern "C" void fn_82D3B8B0(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpTriSampledHeightFieldCollection(f);
}

// getVtablehkpTriSampledHeightFieldCollection (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds an
// unfinished object in a local buffer with the out-of-line finish constructor (82D3B8F0) and returns its
// vtable pointer.

extern "C" const void *fn_82D3B8C0()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpTriSampledHeightFieldCollection)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpTriSampledHeightFieldCollection(f);
    return u.ptr;
}
