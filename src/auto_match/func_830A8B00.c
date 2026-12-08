#include "xdk/vectorintrinsics.h"

void fn_830A8B00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r11 = r7 + (64);
    v9 = *(const __vector4 *)(r6);
    r9 = r7 + (16);
    r10 = r7 + (80);
    r8 = r7 + (32);
    r6 = 48;
    v12 = *(const __vector4 *)(r11);
    r5 = (r5 & 0xFFu);
    v0 = *(const __vector4 *)(r9);
    v11 = *(const __vector4 *)(r10);
    v13 = __vsubfp(v0, v12);
    v10 = *(const __vector4 *)(r8);
    v0 = __vsubfp(v10, v11);
    v8 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v10 = __vspltw(v8, 0x0);
    v12 = __vmaddfp(v10, v13, v12);
    v11 = __vmaddfp(v10, v0, v11);
    if (((r5) != (0))) goto L_830A8B7C;
    v10 = __vaddfp(v13, v12);
    r6 = 8;
    v13 = *(const __vector4 *)(r4);
    v0 = __vaddfp(v0, v11);
    v9 = __lvlx((const void *)(r7), (int)(8));
    v9 = __vspltw(v9, 0x0);
    *(__vector4 *)(r11) = v12;
    *(__vector4 *)(r10) = v11;
    v13 = __vmaddfp(v13, v9, v10);
    *(__vector4 *)(r8) = v0;
    *(__vector4 *)(r9) = v13;
    return;
L_830A8B7C:
    v12 = __vmulfp(v9, v12);
    v11 = __vmulfp(v9, v11);
    *(__vector4 *)(r11) = v12;
    *(__vector4 *)(r10) = v11;
    *(__vector4 *)(r9) = v13;
    *(__vector4 *)(r8) = v0;
    return;
}
