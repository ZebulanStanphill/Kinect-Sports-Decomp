#include "havok/hkSceneData.h"

extern "C" {
extern hkxMaterialShaderSet *fn_82E05920(hkxMaterialShaderSet *p, hkFinishLoadedObjectFlag f);
}

extern "C" void fn_82E02FD0(hkxMaterialShaderSet *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E05920(p, finishing);
    }
}

// cleanupLoadedObjecthkxMaterialShaderSet: the cleanup function in hkxMaterialShaderSet's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxMaterialShaderSet(void *p)
{
    static_cast<hkxMaterialShaderSet *>(p)->~hkxMaterialShaderSet();
}
