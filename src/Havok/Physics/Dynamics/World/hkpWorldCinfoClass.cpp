#include "havok/hkpWorldCinfo.h"

extern "C" {
extern void fn_82D8E840(hkpWorldCinfo *p, int f);
}

extern "C" void fn_82D80100(hkpWorldCinfo *p, int finishing)
{
    if (p != 0) {
        fn_82D8E840(p, finishing);
    }
}

// cleanupLoadedObjecthkpWorldCinfo: the cleanup function in hkpWorldCinfo's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in place through
// its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpWorldCinfo(void *p)
{
    static_cast<hkpWorldCinfo *>(p)->~hkpWorldCinfo();
}
