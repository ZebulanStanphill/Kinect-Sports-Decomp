#include "havok/hkBase.h"
#include "havok/hkpReorientAction.h"

// finishLoadedObjecthkpReorientAction: the finish function in hkpReorientAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpReorientAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpReorientAction(f);
}

// cleanupLoadedObjecthkpReorientAction: the cleanup function in hkpReorientAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpReorientAction(void *p)
{
    static_cast<hkpReorientAction *>(p)->~hkpReorientAction();
}

// getVtablehkpReorientAction (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer; the buffer's size (the frame) follows
// sizeof(hkpReorientAction).

const void *HK_CALL getVtablehkpReorientAction()
{
    union {
        void *ptr;
        char buf[sizeof(hkpReorientAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpReorientAction(f);
    return u.ptr;
}
