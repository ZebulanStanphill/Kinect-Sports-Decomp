#include "havok/hkSceneData.h"

extern "C" {
extern hkxEnvironment *fn_82E04F90(hkxEnvironment *p, hkFinishLoadedObjectFlag f);
}

extern "C" void fn_82E028F0(hkxEnvironment *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E04F90(p, finishing);
    }
}

// cleanupLoadedObjecthkxEnvironment: the cleanup function in hkxEnvironment's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxEnvironment(void *p)
{
    static_cast<hkxEnvironment *>(p)->~hkxEnvironment();
}
