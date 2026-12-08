#include "xdk/vectorintrinsics.h"

void fn_82D93190(unsigned int r3, unsigned int r4)
{
    unsigned int r10 = 0, r11 = 0;
    __vector4 v0, v12, v13;

    r10 = 192;
    v12 = *(const __vector4 *)(r4);
    r11 = r3 + (208);
    v0 = *(const __vector4 *)(((const char *)(r3) + (192)));
    v0 = __vspltw(v0, 0x3);
    v13 = *(const __vector4 *)(r11);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r11) = v0;
    return;
}
