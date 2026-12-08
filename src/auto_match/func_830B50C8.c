#include "xdk/vectorintrinsics.h"

__vector4 fn_830B50C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r6 = r5 + (16);
    v5 = *(const __vector4 *)(r5);
    r11 = r4 + (48);
    v4 = __vspltw(v5, 0x0);
    r7 = 16;
    v2 = *(const __vector4 *)(r4);
    r8 = 32;
    v10 = __vspltw(v5, 0x1);
    r9 = r4 + (144);
    v0 = *(const __vector4 *)(r6);
    r10 = r4 + (96);
    v13 = __vspltw(v0, 0x0);
    v3 = *(const __vector4 *)(r11);
    v7 = __vspltw(v0, 0x1);
    v9 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v12 = __vspltw(v0, 0x2);
    v11 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v6 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v0 = __vspltw(v5, 0x2);
    v8 = __vmulfp(v3, v13);
    v13 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v5 = __vmulfp(v2, v4);
    r11 = r3 + (16);
    v9 = __vmaddfp(v9, v7, v8);
    v10 = __vmaddfp(v6, v10, v5);
    v12 = __vmaddfp(v11, v12, v9);
    v0 = __vmaddfp(v13, v0, v10);
    *(__vector4 *)(r3) = v12;
    v29 = v12;
    v1 = *(const __vector4 *)(r5);
    v31 = *(const __vector4 *)(r9);
    v30 = *(const __vector4 *)(r10);
    v5 = *(const __vector4 *)(((const char *)(r9) + (16)));
    v25 = __vaddfp(v29, v0);
    v8 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v11 = *(const __vector4 *)(((const char *)(r9) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r10) + (32)));
    v28 = *(const __vector4 *)(r6);
    v27 = __vspltw(v28, 0x0);
    v26 = __vspltw(v1, 0x0);
    v6 = __vmulfp(v31, v27);
    v7 = __vspltw(v28, 0x1);
    *(__vector4 *)(r3) = v25;
    v10 = __vspltw(v1, 0x1);
    v12 = __vspltw(v28, 0x2);
    v9 = __vmulfp(v30, v26);
    v0 = __vspltw(v1, 0x2);
    v7 = __vmaddfp(v5, v7, v6);
    v10 = __vmaddfp(v8, v10, v9);
    v12 = __vmaddfp(v11, v12, v7);
    v0 = __vmaddfp(v13, v0, v10);
    v24 = v12;
    *(__vector4 *)(r11) = v12;
    v23 = __vaddfp(v24, v0);
    *(__vector4 *)(r11) = v23;
    return v1;
}
