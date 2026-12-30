#include "havok/hkpRigidBody.h"

extern "C" {
extern char lbl_8323D4C0[];
}

// cleanupLoadedObjecthkpRigidBody: the cleanup function in hkpRigidBody's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpRigidBody(void *p)
{
    static_cast<hkpRigidBody *>(p)->~hkpRigidBody();
}

extern "C" void *fn_82D7FA38(void)
{
    return lbl_8323D4C0;
}

// finishLoadedObjecthkpRigidBody: the finish function in hkpRigidBody's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, Common/Base/Reflection/hkTypeInfo.h; static in Havok). hkpRigidBody's
// finish constructor is inline: it runs hkpEntity's (out of line) and then stores hkpRigidBody's vtable.

void HK_CALL finishLoadedObjecthkpRigidBody(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpRigidBody(f);
}

// getVtablehkpRigidBody, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpRigidBody (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer. hkpRigidBody's finish
// constructor is inline: hkpEntity's finish constructor (out of line), then the hkpRigidBody vtable.

const void *HK_CALL getVtablehkpRigidBody()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpRigidBody)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRigidBody(f);
    return u.ptr;
}
