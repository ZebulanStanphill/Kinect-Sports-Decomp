#include "havok/hkpCylinderShape.h"

extern "C" {
extern char lbl_8323BA14[];
extern void fn_82D410A0(hkpCylinderShape *p, hkFinishLoadedObjectFlag f);
}

// cleanupLoadedObjecthkpCylinderShape: the cleanup function in hkpCylinderShape's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpCylinderShape(void *p)
{
    static_cast<hkpCylinderShape *>(p)->~hkpCylinderShape();
}

extern "C" void *fn_82D3A108(void)
{
    return lbl_8323BA14;
}

extern "C" void fn_82D3A118(hkpCylinderShape *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82D410A0(p, finishing);
    }
}
