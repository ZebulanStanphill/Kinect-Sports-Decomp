#include "havok/hkSceneData.h"

extern "C" {
extern hkxVertexBuffer *fn_82E07040(hkxVertexBuffer *p, hkFinishLoadedObjectFlag f);
}

extern "C" void fn_82E04168(hkxVertexBuffer *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82E07040(p, finishing);
    }
}

// cleanupLoadedObjecthkxVertexBuffer: the cleanup function in hkxVertexBuffer's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxVertexBuffer(void *p)
{
    static_cast<hkxVertexBuffer *>(p)->~hkxVertexBuffer();
}
