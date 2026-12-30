#include "havok/hkpMouseSpringAction.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E6FC[];
}

// cleanupLoadedObjecthkpMouseSpringAction: the cleanup function in hkpMouseSpringAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpMouseSpringAction(void *p)
{
    static_cast<hkpMouseSpringAction *>(p)->~hkpMouseSpringAction();
}

extern "C" void *fn_82DE46F0(void)
{
    return lbl_8323E6FC;
}

// finishLoadedObjecthkpMouseSpringAction: the finish function in hkpMouseSpringAction's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpMouseSpringAction(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpMouseSpringAction(f);
}

// getVtablehkpMouseSpringAction (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object
// in a local buffer and returns its vtable pointer; the buffer's size (the frame) follows
// sizeof(hkpMouseSpringAction).

const void *HK_CALL getVtablehkpMouseSpringAction()
{
    union {
        void *ptr;
        char buf[sizeof(hkpMouseSpringAction)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpMouseSpringAction(f);
    return u.ptr;
}
