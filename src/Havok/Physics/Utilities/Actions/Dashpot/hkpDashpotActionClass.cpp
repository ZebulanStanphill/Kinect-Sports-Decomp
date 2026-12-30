#include "havok/hkBase.h"
#include "havok/hkpDashpotAction.h"

// finishLoadedObjecthkpDashpotAction: the finish function in hkpDashpotAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpDashpotAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpDashpotAction(f);
}

// cleanupLoadedObjecthkpDashpotAction: the cleanup function in hkpDashpotAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpDashpotAction(void *p)
{
    static_cast<hkpDashpotAction *>(p)->~hkpDashpotAction();
}

// getVtablehkpDashpotAction (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer; the buffer's size (the frame) follows
// sizeof(hkpDashpotAction).

const void *HK_CALL getVtablehkpDashpotAction()
{
    union {
        void *ptr;
        char buf[sizeof(hkpDashpotAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpDashpotAction(f);
    return u.ptr;
}
