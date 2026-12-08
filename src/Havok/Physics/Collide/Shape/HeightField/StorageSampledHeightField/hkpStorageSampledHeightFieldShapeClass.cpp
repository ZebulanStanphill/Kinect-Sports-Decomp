#include "havok/hkpStorageSampledHeightFieldShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323C0F4[];
}

// cleanupLoadedObjecthkpStorageSampledHeightFieldShape: the cleanup function in
// hkpStorageSampledHeightFieldShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpStorageSampledHeightFieldShape(void *p)
{
    static_cast<hkpStorageSampledHeightFieldShape *>(p)->~hkpStorageSampledHeightFieldShape();
}

extern "C" void *fn_82D3B538(void)
{
    return lbl_8323C0F4;
}

// finishLoadedObjecthkpStorageSampledHeightFieldShape: the finish function in
// hkpStorageSampledHeightFieldShape's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// static in Havok). RTTI: hkpStorageSampledHeightFieldShape -> hkpSampledHeightFieldShape ->
// hkpHeightFieldShape -> hkpShape.

void HK_CALL finishLoadedObjecthkpStorageSampledHeightFieldShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpStorageSampledHeightFieldShape(f);
}

// getVtablehkpStorageSampledHeightFieldShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpStorageSampledHeightFieldShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpStorageSampledHeightFieldShape -> hkpSampledHeightFieldShape ->
// hkpHeightFieldShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpStorageSampledHeightFieldShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpStorageSampledHeightFieldShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpStorageSampledHeightFieldShape(f);
    return u.ptr;
}
