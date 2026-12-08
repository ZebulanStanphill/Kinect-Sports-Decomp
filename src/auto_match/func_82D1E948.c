#include "xdk/vectorintrinsics.h"

void fn_82D1E948(unsigned int r3, unsigned int r4)
{
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
    r10 = 16;
    r9 = r3 + (16);
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    *(__vector4 *)(r3) = v0;
    *(__vector4 *)(r9) = v0;
    v13 = v0;
L_82D1E96C:
    r10 = r11 + (16);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    v12 = *(const __vector4 *)(r10);
    v0 = __vminfp(v0, v12);
    v13 = __vmaxfp(v13, v12);
    if (((r11) != (0))) goto L_82D1E96C;
    *(__vector4 *)(r3) = v0;
    *(__vector4 *)(r9) = v13;
    return;
}
