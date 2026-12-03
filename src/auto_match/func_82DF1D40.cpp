#include "havok/hkpGroupCollisionFilter.h"

extern "C" hkBool fn_82DF1810(const hkpGroupCollisionFilter *self, unsigned int enabled, unsigned int mask);

extern "C" hkBool fn_82DF1D40(char *b, char *c, char *d)
{
    return fn_82DF1810((const hkpGroupCollisionFilter *)(b - 0x14), *(unsigned int *)(c + 0x24),
                       *(unsigned int *)(d + 0x1c));
}
