#include "havok/hkpMotion.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323D0A0[];
extern char lbl_8323D0D0[];
}

// cleanupLoadedObjecthkpKeyframedRigidMotion: the cleanup function in hkpKeyframedRigidMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpKeyframedRigidMotion(void *p)
{
    static_cast<hkpKeyframedRigidMotion *>(p)->~hkpKeyframedRigidMotion();
}

extern "C" void *fn_82D7F078(void)
{
    return lbl_8323D0A0;
}

// cleanupLoadedObjecthkpMaxSizeMotion: the cleanup function in hkpMaxSizeMotion's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMaxSizeMotion(void *p)
{
    static_cast<hkpMaxSizeMotion *>(p)->~hkpMaxSizeMotion();
}

extern "C" void *fn_82D7F0A0(void)
{
    return lbl_8323D0D0;
}

// finishLoadedObjecthkpKeyframedRigidMotion: hkpKeyframedRigidMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpKeyframedRigidMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpKeyframedRigidMotion(f);
}

// getVtablehkpKeyframedRigidMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpKeyframedRigidMotion
// (static in Havok): builds a finished object in a local buffer and returns its vtable pointer. Hierarchy
// from the RTTI: hkpKeyframedRigidMotion -> hkpMotion -> hkReferencedObject -> hkBaseObject; only the
// finish constructors are declared.

const void *HK_CALL getVtablehkpKeyframedRigidMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpKeyframedRigidMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpKeyframedRigidMotion(f);
    return u.ptr;
}

// finishLoadedObjecthkpMaxSizeMotion: hkpMaxSizeMotion's hkTypeInfo finish function
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpMaxSizeMotion(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMaxSizeMotion(f);
}

// getVtablehkpMaxSizeMotion, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpMaxSizeMotion (static in
// Havok): builds a finished object in a local buffer and returns its vtable pointer. Hierarchy from the
// RTTI: hkpMaxSizeMotion -> hkpKeyframedRigidMotion -> hkpMotion -> hkReferencedObject -> hkBaseObject;
// only the finish constructors are declared.

const void *HK_CALL getVtablehkpMaxSizeMotion()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMaxSizeMotion)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMaxSizeMotion(f);
    return u.ptr;
}
