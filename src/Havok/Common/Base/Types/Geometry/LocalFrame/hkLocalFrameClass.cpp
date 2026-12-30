#include "havok/hkLocalFrameGroup.h"
#include "havok/hkSimpleLocalFrame.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323A998[];
extern char lbl_8323A9D8[];
}

// cleanupLoadedObjecthkLocalFrameGroup: the cleanup function in hkLocalFrameGroup's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkLocalFrameGroup(void *p)
{
    static_cast<hkLocalFrameGroup *>(p)->~hkLocalFrameGroup();
}

extern "C" void *fn_82CE45A8(void)
{
    return lbl_8323A998;
}

// cleanupLoadedObjecthkSimpleLocalFrame: the cleanup function in hkSimpleLocalFrame's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkSimpleLocalFrame(void *p)
{
    static_cast<hkSimpleLocalFrame *>(p)->~hkSimpleLocalFrame();
}

extern "C" void *fn_82CE45D0(void)
{
    return lbl_8323A9D8;
}

// finishLoadedObjecthkLocalFrameGroup: the finish function in hkLocalFrameGroup's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). The member's finish constructor is out of line
// (fn_82CED308) and ends in a tail call.

void HK_CALL finishLoadedObjecthkLocalFrameGroup(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkLocalFrameGroup(f);
}

// getVtablehkLocalFrameGroup (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in a
// local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkLocalFrameGroup()
{
    union {
        void *ptr;
        char buf[sizeof(hkLocalFrameGroup)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkLocalFrameGroup(f);
    return u.ptr;
}

// finishLoadedObjecthkSimpleLocalFrame: the finish function in hkSimpleLocalFrame's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok). Only m_name's finish constructor is out of line
// (fn_82CED308).

void HK_CALL finishLoadedObjecthkSimpleLocalFrame(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkSimpleLocalFrame(f);
}

// getVtablehkSimpleLocalFrame (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished object in
// a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkSimpleLocalFrame()
{
    union {
        void *ptr;
        char buf[sizeof(hkSimpleLocalFrame)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkSimpleLocalFrame(f);
    return u.ptr;
}
