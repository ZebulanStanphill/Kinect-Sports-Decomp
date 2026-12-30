#include "havok/hkpCollisionFilterList.h"

extern "C" {
extern char lbl_8323B764[];
extern hkpCollisionFilterList *fn_82D39418(hkpCollisionFilterList *p, hkFinishLoadedObjectFlag f);
}

// cleanupLoadedObjecthkpCollisionFilterList: the cleanup function in hkpCollisionFilterList's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCollisionFilterList(void *p)
{
    static_cast<hkpCollisionFilterList *>(p)->~hkpCollisionFilterList();
}

extern "C" void *fn_82D393C0(void)
{
    return lbl_8323B764;
}

extern "C" void fn_82D393D0(hkpCollisionFilterList *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82D39418(p, finishing);
    }
}
