#include "havok/hkpCompressedSampledHeightFieldShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B874[];
}

// cleanupLoadedObjecthkpCompressedSampledHeightFieldShape: the cleanup function in
// hkpCompressedSampledHeightFieldShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCompressedSampledHeightFieldShape(void *p)
{
    static_cast<hkpCompressedSampledHeightFieldShape *>(p)->~hkpCompressedSampledHeightFieldShape();
}

extern "C" void *fn_82D39818(void)
{
    return lbl_8323B874;
}

// finishLoadedObjecthkpCompressedSampledHeightFieldShape: the finish function in
// hkpCompressedSampledHeightFieldShape's hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL,
// static in Havok). RTTI: hkpCompressedSampledHeightFieldShape -> hkpSampledHeightFieldShape ->
// hkpHeightFieldShape -> hkpShape.

void HK_CALL finishLoadedObjecthkpCompressedSampledHeightFieldShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpCompressedSampledHeightFieldShape(f);
}

// getVtablehkpCompressedSampledHeightFieldShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpCompressedSampledHeightFieldShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpCompressedSampledHeightFieldShape -> hkpSampledHeightFieldShape ->
// hkpHeightFieldShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpCompressedSampledHeightFieldShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpCompressedSampledHeightFieldShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpCompressedSampledHeightFieldShape(f);
    return u.ptr;
}
