#include "havok/hkpConstraintChainInstanceAction.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323CDC0[];
}

// cleanupLoadedObjecthkpConstraintChainInstanceAction: the cleanup function in
// hkpConstraintChainInstanceAction's hkTypeInfo (HK_REFLECTION_DEFINE_*,
// Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpConstraintChainInstanceAction(void *p)
{
    static_cast<hkpConstraintChainInstanceAction *>(p)->~hkpConstraintChainInstanceAction();
}

extern "C" void *fn_82D7EA98(void)
{
    return lbl_8323CDC0;
}

// finishLoadedObjecthkpConstraintChainInstanceAction: hkpConstraintChainInstanceAction's hkTypeInfo finish
// function (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). hkpAction (Physics/Dynamics/Action/hkpAction.h)
// and hkpConstraintChainInstanceAction
// (Physics/Dynamics/Constraint/Chain/hkpConstraintChainInstanceAction.h). hkpAction's finish constructor
// only finishes m_name (+0x14, out of line: fn_82CED308).

void HK_CALL finishLoadedObjecthkpConstraintChainInstanceAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpConstraintChainInstanceAction(f);
}

// getVtablehkpConstraintChainInstanceAction, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkpConstraintChainInstanceAction (static in Havok): builds a finished object in a local buffer and
// returns its vtable pointer. hkpAction (Physics/Dynamics/Action/hkpAction.h) and
// hkpConstraintChainInstanceAction (Physics/Dynamics/Constraint/Chain/hkpConstraintChainInstanceAction.h).
// hkpAction's finish constructor only finishes m_name (+0x14, out of line: fn_82CED308).

const void *HK_CALL getVtablehkpConstraintChainInstanceAction()
{
    union {
        __declspec(align(16)) void *ptr;   // HK_ALIGN16
        char buf[sizeof(hkpConstraintChainInstanceAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpConstraintChainInstanceAction(f);
    return u.ptr;
}
