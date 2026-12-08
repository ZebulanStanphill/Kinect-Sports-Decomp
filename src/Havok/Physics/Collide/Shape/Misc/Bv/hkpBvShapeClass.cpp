#include "havok/hkpBvShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B704[];
}

// cleanupLoadedObjecthkpBvShape: the cleanup function in hkpBvShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBvShape(void *p)
{
    static_cast<hkpBvShape *>(p)->~hkpBvShape();
}

extern "C" void *fn_82D39258(void)
{
    return lbl_8323B704;
}

// finishLoadedObjecthkpBvShape: hkpBvShape's hkTypeInfo finish function (lbl_83180604), from
// HK_REFLECTION_DEFINE_VIRTUAL in hkpBvShapeClass.cpp (static in Havok).

void HK_CALL finishLoadedObjecthkpBvShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBvShape(f);
}

// getVtablehkpBvShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpBvShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpBvShape -> hkpShape -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpBvShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpBvShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBvShape(f);
    return u.ptr;
}
