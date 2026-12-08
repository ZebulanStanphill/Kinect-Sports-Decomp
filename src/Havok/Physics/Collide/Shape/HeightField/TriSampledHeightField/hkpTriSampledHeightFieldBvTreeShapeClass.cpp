#include "havok/hkpTriSampledHeightFieldBvTreeShape.h"

extern "C" {
extern char lbl_8323C154[];
}

// cleanupLoadedObjecthkpTriSampledHeightFieldBvTreeShape: the cleanup function in
// hkpTriSampledHeightFieldBvTreeShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpTriSampledHeightFieldBvTreeShape(void *p)
{
    static_cast<hkpTriSampledHeightFieldBvTreeShape *>(p)->~hkpTriSampledHeightFieldBvTreeShape();
}

extern "C" void *fn_82D3B7B0(void)
{
    return lbl_8323C154;
}

// finishLoadedObjecthkpTriSampledHeightFieldBvTreeShape: the finish function in
// hkpTriSampledHeightFieldBvTreeShape's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// static in Havok), /O1: runs the out-of-line finish constructor (82D3B800) on the loaded object.

extern "C" void fn_82D3B7C0(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpTriSampledHeightFieldBvTreeShape(f);
}
