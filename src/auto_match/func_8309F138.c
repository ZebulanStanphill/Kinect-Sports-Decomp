#include "xdk/vectorintrinsics.h"

void fn_8309F138(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r8 = 16;
    v11 = *(const __vector4 *)(r4);
    r7 = 32;
    r10 = 4;
    r11 = r3 + (48);
    r9 = r5 - r3;
    v10 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v9 = *(const __vector4 *)(((const char *)(r4) + (32)));
    ctr = r10;
L_8309F15C:
    v0 = *(const __vector4 *)(r11);
    v12 = __vspltw(v0, 0x0);
    v13 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v12 = __vmulfp(v11, v12);
    v13 = __vmaddfp(v10, v13, v12);
    v0 = __vmaddfp(v9, v0, v13);
    *(__vector4 *)(((const char *)(r9) + (int)(r11))) = v0;
    r11 = r11 + (-16);
    if (--ctr != 0) goto L_8309F15C;
    r11 = r5 + (48);
    r10 = 48;
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(((const char *)(r4) + (48)));
    v12 = __vaddfp(v0, v13);
    *(__vector4 *)(r11) = v12;
    return;
}
