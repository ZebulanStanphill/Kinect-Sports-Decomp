#include "havok/hkBase.h"
#include "havok/hkpSpringAction.h"

// finishLoadedObjecthkpSpringAction: the finish function in hkpSpringAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpSpringAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSpringAction(f);
}

// cleanupLoadedObjecthkpSpringAction: the cleanup function in hkpSpringAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSpringAction(void *p)
{
    static_cast<hkpSpringAction *>(p)->~hkpSpringAction();
}

// getVtablehkpSpringAction (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer; the buffer's size (the frame) follows
// sizeof(hkpSpringAction).

const void *HK_CALL getVtablehkpSpringAction()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSpringAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSpringAction(f);
    return u.ptr;
}
