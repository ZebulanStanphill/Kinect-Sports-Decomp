#include "xdk/vectorintrinsics.h"

void fn_8309F280(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r10 = r3 + (16);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (56))));
    r8 = 16;
    r9 = 32;
    r11 = 48;
    v0 = *(const __vector4 *)(r10);
    r10 = r3 + (32);
    v13 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(r7);
    v12 = __vspltw(v0, 0x1);
    v10 = __vspltw(v0, 0x2);
    v0 = *(const __vector4 *)(((const char *)(r7) + (16)));
    v9 = *(const __vector4 *)(((const char *)(r7) + (48)));
    v13 = __vmulfp(v11, v13);
    v11 = *(const __vector4 *)(((const char *)(r7) + (32)));
    v0 = __vmaddfp(v0, v12, v13);
    v0 = __vmaddfp(v11, v10, v0);
    v8 = __vaddfp(v0, v9);
    *(__vector4 *)(((const char *)(r5) + (48))) = v8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (60))));
    v7 = *(const __vector4 *)(r10);
    v6 = __vspltw(v7, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r5) + (16)));
    v13 = __vspltw(v7, 0x1);
    v5 = *(const __vector4 *)(((const char *)(r5) + (48)));
    v0 = __vspltw(v7, 0x2);
    v4 = *(const __vector4 *)(r5);
    v12 = __vmulfp(v4, v6);
    v12 = __vmaddfp(v11, v13, v12);
    v13 = *(const __vector4 *)(((const char *)(r5) + (32)));
    v0 = __vmaddfp(v13, v0, v12);
    v3 = __vaddfp(v0, v5);
    *(__vector4 *)(((const char *)(r6) + (48))) = v3;
    return;
}
