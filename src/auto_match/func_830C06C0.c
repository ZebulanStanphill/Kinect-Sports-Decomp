#include "xdk/vectorintrinsics.h"

__vector4 fn_830C06C0(unsigned int r3, unsigned int r4)
{
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v29, v30, v31;

    v0 = __vspltish(0xf);
    v0 = __vslb(v0, v0);
    if (((r4) == (32))) goto L_830C0758;
    r11 = r3 + (16);
    v13 = *(const __vector4 *)(r3);
    r10 = r3 + (32);
    v12 = __vaddshs(v13, v0);
    r9 = r3 + (48);
    r8 = r3 + (64);
    r7 = r3 + (80);
    r6 = r3 + (96);
    v11 = *(const __vector4 *)(r11);
    r5 = r3 + (112);
    v10 = *(const __vector4 *)(r10);
    v9 = *(const __vector4 *)(r9);
    v8 = __vaddshs(v11, v0);
    v7 = *(const __vector4 *)(r8);
    v6 = __vaddshs(v10, v0);
    v5 = *(const __vector4 *)(r7);
    v4 = __vaddshs(v9, v0);
    v3 = *(const __vector4 *)(r6);
    v2 = __vaddshs(v7, v0);
    v1 = *(const __vector4 *)(r5);
    v31 = __vaddshs(v5, v0);
    v30 = __vaddshs(v3, v0);
    *(__vector4 *)(r11) = v8;
    v29 = __vaddshs(v1, v0);
    *(__vector4 *)(r10) = v6;
    *(__vector4 *)(r9) = v4;
    *(__vector4 *)(r8) = v2;
    *(__vector4 *)(r7) = v31;
    *(__vector4 *)(r6) = v30;
    *(__vector4 *)(r5) = v29;
    *(__vector4 *)(r3) = v12;
    return v1;
L_830C0758:
    r11 = r3 + (16);
    v13 = *(const __vector4 *)(r3);
    r10 = r3 + (32);
    v12 = __vaddshs(v13, v0);
    r9 = r3 + (48);
    v11 = *(const __vector4 *)(r11);
    v10 = *(const __vector4 *)(r10);
    v9 = __vaddshs(v11, v0);
    v8 = *(const __vector4 *)(r9);
    v7 = __vaddshs(v10, v0);
    v6 = __vaddshs(v8, v0);
    *(__vector4 *)(r3) = v12;
    *(__vector4 *)(r11) = v9;
    *(__vector4 *)(r10) = v7;
    *(__vector4 *)(r9) = v6;
    return v1;
}
