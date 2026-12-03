/* Collidable-pair forwarder of the 64-layer group filter: adjusts this to the filter base and
   passes both collision-filter infos (+0x1c) to fn_8258F748. The frame and the r8 copy of the
   result pointer come from link-time code generation with fn_8258F748. */
#include "havok/hkBase.h"

struct GroupFilter_8258F748;
extern "C" hkBool fn_8258F748(const GroupFilter_8258F748 *self, hkUint32 infoA, hkUint32 infoB);

extern "C" hkBool fn_8258F910(char *b, char *c, char *d)
{
    return fn_8258F748((const GroupFilter_8258F748 *)(b - 0x14), *(hkUint32 *)(c + 0x24),
                       *(hkUint32 *)(d + 0x1c));
}
