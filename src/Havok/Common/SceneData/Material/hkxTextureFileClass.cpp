#include "havok/hkSceneData.h"

extern "C" {
extern char lbl_8323F8FC[];
extern hkxTextureFile *fn_82E03D80(hkxTextureFile *p, hkFinishLoadedObjectFlag f);
}

// cleanupLoadedObjecthkxTextureFile: the cleanup function in hkxTextureFile's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxTextureFile(void *p)
{
    static_cast<hkxTextureFile *>(p)->~hkxTextureFile();
}

extern "C" void *fn_82E03D30(void)
{
    return lbl_8323F8FC;
}

extern "C" void fn_82E03D40(hkxTextureFile *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E03D80(p, finishing);
    }
}
