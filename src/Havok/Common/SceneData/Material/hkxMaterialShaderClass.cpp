#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F61C[];
extern hkxMaterialShader *fn_82E02E68(hkxMaterialShader *p, hkFinishLoadedObjectFlag f);
}

// cleanupLoadedObjecthkxMaterialShader: the cleanup function in hkxMaterialShader's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxMaterialShader(void *p)
{
    static_cast<hkxMaterialShader *>(p)->~hkxMaterialShader();
}

extern "C" void *fn_82E02E18(void)
{
    return lbl_8323F61C;
}

extern "C" void fn_82E02E28(hkxMaterialShader *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E02E68(p, finishing);
    }
}
