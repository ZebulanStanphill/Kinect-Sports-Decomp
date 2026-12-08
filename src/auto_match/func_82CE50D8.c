#include "xdk/vectorintrinsics.h"

void fn_82CE50D8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r10 = 0, r11 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v0 = *(const __vector4 *)(r5);
    r11 = 16;
    v13 = __vspltw(v0, 0x0);
    v12 = *(const __vector4 *)(r4);
    v11 = __vspltw(v0, 0x1);
    r10 = 32;
    v10 = __vspltw(v0, 0x2);
    v9 = __vmulfp(v12, v13);
    v8 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v7 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v6 = __vmaddfp(v8, v11, v9);
    v5 = __vmaddfp(v7, v10, v6);
    *(__vector4 *)(r3) = v5;
    return;
}
