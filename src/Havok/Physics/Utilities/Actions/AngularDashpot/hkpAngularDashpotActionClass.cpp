#include "havok/hkBase.h"
#include "havok/hkpAngularDashpotAction.h"

// finishLoadedObjecthkpAngularDashpotAction: the finish function in hkpAngularDashpotAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpAngularDashpotAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpAngularDashpotAction(f);
}

// cleanupLoadedObjecthkpAngularDashpotAction: the cleanup function in hkpAngularDashpotAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpAngularDashpotAction(void *p)
{
    static_cast<hkpAngularDashpotAction *>(p)->~hkpAngularDashpotAction();
}

// getVtablehkpAngularDashpotAction (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished
// object in a local buffer and returns its vtable pointer; the buffer's size (the frame) follows
// sizeof(hkpAngularDashpotAction).

const void *HK_CALL getVtablehkpAngularDashpotAction()
{
    union {
        void *ptr;
        char buf[sizeof(hkpAngularDashpotAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpAngularDashpotAction(f);
    return u.ptr;
}
