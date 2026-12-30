#include "havok/hkBase.h"
#include "havok/hkpMotorAction.h"

// finishLoadedObjecthkpMotorAction: the finish function in hkpMotorAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpMotorAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMotorAction(f);
}

// cleanupLoadedObjecthkpMotorAction: the cleanup function in hkpMotorAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMotorAction(void *p)
{
    static_cast<hkpMotorAction *>(p)->~hkpMotorAction();
}

// getVtablehkpMotorAction (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer; the buffer's size (the frame) follows
// sizeof(hkpMotorAction).

const void *HK_CALL getVtablehkpMotorAction()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMotorAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMotorAction(f);
    return u.ptr;
}
