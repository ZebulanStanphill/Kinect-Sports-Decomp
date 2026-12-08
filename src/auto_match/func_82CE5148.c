#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D80[];

__vector4 fn_82CE5148(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    r10 = 32;
    v12 = *(const __vector4 *)(r5);
    r11 = r4 + (16);
    r9 = (unsigned int)&lbl_82132D80;
    r8 = (unsigned int)&lbl_82132D80;
    v9 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v8 = __vmulfp(v12, v9);
    v0 = *(const __vector4 *)(r11);
    v13 = __vspltw(v0, 0x3);
    v11 = __vpermwi(v0, 135);
    v12 = *(const __vector4 *)(r8);
    v10 = __vpermwi(v0, 99);
    v12 = __vmaddfp(v13, v13, v12);
    v7 = __vmsum3fp(v0, v8);
    v6 = __vpermwi(v8, 99);
    v5 = __vpermwi(v8, 135);
    v4 = __vmulfp(v11, v6);
    v12 = __vmulfp(v8, v12);
    v3 = __vmulfp(v10, v5);
    v11 = __vspltw(v7, 0x0);
    v10 = __vsubfp(v3, v4);
    v0 = __vmaddfp(v11, v0, v12);
    v0 = __vmaddfp(v13, v10, v0);
    v2 = __vaddfp(v0, v0);
    *(__vector4 *)(r3) = v2;
    v1 = *(const __vector4 *)(r4);
    v31 = __vaddfp(v2, v1);
    *(__vector4 *)(r3) = v31;
    return v1;
}
