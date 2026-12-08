#include "xdk/vectorintrinsics.h"

__vector4 fn_82DA0380(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    unsigned int r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r11 = r3 + (32);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (80))));
    r10 = r3 + (48);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (80))));
    r5 = 16;
    v2 = *(const __vector4 *)(r7);
    r6 = 32;
    v0 = *(const __vector4 *)(r11);
    r11 = r7 + (16);
    v13 = __vspltw(v0, 0x0);
    v12 = *(const __vector4 *)(r4);
    v10 = *(const __vector4 *)(r10);
    v11 = __vspltw(v0, 0x1);
    v9 = __vspltw(v10, 0x0);
    v5 = *(const __vector4 *)(r3);
    v6 = __vspltw(v0, 0x2);
    v7 = *(const __vector4 *)(((const char *)(r4) + (32)));
    v12 = __vmulfp(v12, v13);
    v13 = *(const __vector4 *)(((const char *)(r4) + (16)));
    v8 = __vspltw(v10, 0x1);
    v4 = *(const __vector4 *)(r11);
    v9 = __vmulfp(v5, v9);
    v0 = __vspltw(v10, 0x2);
    v10 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v3 = __vpermwi(v4, 99);
    v5 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v1 = __vpermwi(v4, 135);
    r10 = r9 + (16);
    v31 = *(const __vector4 *)(r10);
    v30 = __vpermwi(v31, 135);
    v13 = __vmaddfp(v13, v11, v12);
    v29 = __vpermwi(v31, 99);
    v12 = __vmaddfp(v10, v8, v9);
    v13 = __vmaddfp(v7, v6, v13);
    v0 = __vmaddfp(v5, v0, v12);
    v28 = __vpermwi(v13, 135);
    v27 = __vpermwi(v13, 99);
    v24 = __vpermwi(v0, 99);
    v23 = __vpermwi(v0, 135);
    v26 = __vmulfp(v28, v3);
    v25 = __vmulfp(v27, v1);
    v22 = __vmulfp(v24, v30);
    v21 = __vmulfp(v23, v29);
    v20 = __vsubfp(v25, v26);
    v19 = __vsubfp(v22, v21);
    v18 = __vaddfp(v2, v20);
    *(__vector4 *)(r7) = v18;
    v17 = *(const __vector4 *)(r9);
    v16 = __vaddfp(v17, v19);
    *(__vector4 *)(r9) = v16;
    return v1;
}
