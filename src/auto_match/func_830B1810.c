#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D00[];

__vector4 fn_830B1810(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r10 = r4 + (16);
    v11 = *(const __vector4 *)(r5);
    r7 = r5 + (16);
    v10 = *(const __vector4 *)(r4);
    r11 = r3 + (128);
    v4 = __vsubfp(v10, v11);
    v3 = *(const __vector4 *)(r3);
    r8 = 16;
    r9 = 32;
    v12 = *(const __vector4 *)(r10);
    r10 = r3 + (256);
    v2 = *(const __vector4 *)(r7);
    v9 = __vspltw(v12, 0x0);
    v1 = __vspltw(v2, 0x0);
    v31 = *(const __vector4 *)(r11);
    v7 = __vspltw(v12, 0x1);
    v6 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v0 = __vspltw(v2, 0x1);
    r7 = (unsigned int)&lbl_82132D00;
    v8 = __vmulfp(v3, v9);
    v30 = *(const __vector4 *)(((const char *)(r10) + (16)));
    v5 = __vmulfp(v31, v1);
    v9 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r5 = (unsigned int)&lbl_82132D00;
    v11 = __vspltw(v12, 0x2);
    v13 = __vspltw(v2, 0x2);
    v29 = *(const __vector4 *)(r10);
    v27 = __vmsum3fp(v30, v4);
    v28 = *(const __vector4 *)(((const char *)(r10) + (32)));
    v12 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v26 = __vmsum3fp(v29, v4);
    v10 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v25 = __vmsum3fp(v28, v4);
    v8 = __vmaddfp(v9, v7, v8);
    v9 = __vmaddfp(v6, v0, v5);
    v0 = *(const __vector4 *)(r5);
    v24 = __vmrghw(v27, v0);
    v23 = __vmrghw(v26, v25);
    v11 = __vmaddfp(v10, v11, v8);
    v0 = __vmaddfp(v12, v13, v9);
    v22 = __vmrghw(v23, v24);
    v21 = __vsubfp(v11, v0);
    v20 = __vaddfp(v21, v22);
    *(__vector4 *)(r6) = v20;
    return v1;
}
