#include "havok/hkSceneData.h"

extern "C" {
extern hkAlignSceneToNodeOptions *fn_82E04630(hkAlignSceneToNodeOptions *p, hkFinishLoadedObjectFlag f);
}

extern "C" void fn_82E01FB0(hkAlignSceneToNodeOptions *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E04630(p, finishing);
    }
}

// cleanupLoadedObjecthkAlignSceneToNodeOptions: the cleanup function in hkAlignSceneToNodeOptions's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkAlignSceneToNodeOptions(void *p)
{
    static_cast<hkAlignSceneToNodeOptions *>(p)->~hkAlignSceneToNodeOptions();
}
