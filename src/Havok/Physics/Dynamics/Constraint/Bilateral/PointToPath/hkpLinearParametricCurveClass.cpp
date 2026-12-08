#include "havok/hkpLinearParametricCurve.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D160[];
}

// cleanupLoadedObjecthkpLinearParametricCurve: the cleanup function in hkpLinearParametricCurve's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpLinearParametricCurve(void *p)
{
    static_cast<hkpLinearParametricCurve *>(p)->~hkpLinearParametricCurve();
}

extern "C" void *fn_82D7F250(void)
{
    return lbl_8323D160;
}

// finishLoadedObjecthkpLinearParametricCurve: the finish function in hkpLinearParametricCurve's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpLinearParametricCurve -> hkpParametricCurve -> hkReferencedObject -> hkBaseObject; only the finish
// constructors are declared.

void HK_CALL finishLoadedObjecthkpLinearParametricCurve(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpLinearParametricCurve(f);
}

// getVtablehkpLinearParametricCurve, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpLinearParametricCurve (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpLinearParametricCurve -> hkpParametricCurve -> hkReferencedObject ->
// hkBaseObject; only the finish
// constructors are declared.

const void *HK_CALL getVtablehkpLinearParametricCurve()
{
    union {
        void *ptr;
        char buf[sizeof(hkpLinearParametricCurve)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpLinearParametricCurve(f);
    return u.ptr;
}
