#include "havok/hkpBoxShape.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323B6D4[];
}

// cleanupLoadedObjecthkpBoxShape: the cleanup function in hkpBoxShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpBoxShape(void *p)
{
    static_cast<hkpBoxShape *>(p)->~hkpBoxShape();
}

extern "C" void *fn_82D390D8(void)
{
    return lbl_8323B6D4;
}

// finishLoadedObjecthkpBoxShape: hkpBoxShape's hkTypeInfo finish function (lbl_83180590), from
// HK_REFLECTION_DEFINE_VIRTUAL in hkpBoxShapeClass.cpp (static in Havok).

void HK_CALL finishLoadedObjecthkpBoxShape(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpBoxShape(f);
}

// getVtablehkpBoxShape, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpBoxShape (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpBoxShape -> hkpConvexShape -> hkpSphereRepShape -> hkpShape ->
// hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpBoxShape()
{
    union {
        void *ptr;
        char buf[sizeof(hkpBoxShape)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpBoxShape(f);
    return u.ptr;
}
