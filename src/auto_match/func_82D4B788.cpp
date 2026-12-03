/* Collidable-pair forwarder of hkpGroupFilter: adjusts this to the filter base and passes both
   collision-filter infos (+0x1c) to isCollisionEnabled(infoA, infoB) (fn_82D4B3C0). The frame and
   the kept r31 come from link-time code generation with fn_82D4B3C0. */
#include "havok/hkpGroupFilter.h"

extern "C" hkBool fn_82D4B3C0(const hkpGroupFilter *self, hkUint32 infoA, hkUint32 infoB);

extern "C" hkBool fn_82D4B788(char *b, char *c, char *d)
{
    return fn_82D4B3C0((const hkpGroupFilter *)(b - 0x14), *(hkUint32 *)(c + 0x24), *(hkUint32 *)(d + 0x1c));
}
