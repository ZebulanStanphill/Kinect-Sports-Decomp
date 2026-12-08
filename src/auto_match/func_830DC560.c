#include "xdk/vectorintrinsics.h"

__vector4 fn_830DC560(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0;
    __vector4 v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31;

    v31 = __vspltisb(0x0);
    r8 = 16;
    if (((r6) != (0))) goto L_830DC618;
    r6 = (r4 << 1);
    r12 = (r4 << 2);
    r7 = 8;
L_830DC57C:
    r10 = r3 + r6;
    r9 = r3 + r4;
    r11 = r10 + r4;
    v1 = __lvlx((const void *)(r3), (int)(0));
    v2 = __lvrx((const void *)(r3), (int)(r8));
    v9 = __lvlx((const void *)(r9), (int)(0));
    v10 = __lvrx((const void *)(r9), (int)(r8));
    v18 = __lvlx((const void *)(r10), (int)(0));
    v19 = __lvrx((const void *)(r10), (int)(r8));
    v23 = __lvlx((const void *)(r11), (int)(0));
    v24 = __lvrx((const void *)(r11), (int)(r8));
    v3 = __vor(v1, v2);
    v11 = __vor(v9, v10);
    v20 = __vor(v18, v19);
    v25 = __vor(v23, v24);
    r3 = r3 + r12;
    v4 = __vmrghb(v31, v3);
    v5 = __vmrglb(v31, v3);
    v12 = __vmrghb(v31, v11);
    v13 = __vmrglb(v31, v11);
    v21 = __vmrghb(v31, v20);
    v22 = __vmrglb(v31, v20);
    v26 = __vmrghb(v31, v25);
    v27 = __vmrglb(v31, v25);
    r9 = r5 + (48);
    r10 = r5 + (96);
    r11 = r5 + (144);
    *(__vector4 *)(r5) = v4;
    *(__vector4 *)(((const char *)(r5) + (int)(r8))) = v5;
    r5 = r5 + (192);
    *(__vector4 *)(r9) = v12;
    *(__vector4 *)(((const char *)(r9) + (int)(r8))) = v13;
    *(__vector4 *)(r10) = v21;
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v22;
    *(__vector4 *)(r11) = v26;
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v27;
    r7 = r7 + (-4);
    if (((r7) != (0))) goto L_830DC57C;
    return v1;
L_830DC618:
    r9 = 2;
    r7 = r9 - r7;
    r7 = (r7 << 3);
    r9 = 32;
    r11 = r4 + r4;
    v28 = __lvsl((const void *)(r3), (int)(0));
L_830DC630:
    r10 = r3 + r4;
    v1 = *(const __vector4 *)(r3);
    v2 = *(const __vector4 *)(((const char *)(r3) + (int)(r8)));
    v3 = *(const __vector4 *)(((const char *)(r3) + (int)(r9)));
    r3 = r3 + r11;
    r12 = r5 + (48);
    v21 = *(const __vector4 *)(r10);
    v22 = *(const __vector4 *)(((const char *)(r10) + (int)(r8)));
    v23 = *(const __vector4 *)(((const char *)(r10) + (int)(r9)));
    v7 = __vperm(v1, v2, v28);
    v8 = __vperm(v2, v3, v28);
    v26 = __vperm(v21, v22, v28);
    v27 = __vperm(v22, v23, v28);
    v5 = __vmrghb(v31, v7);
    v6 = __vmrglb(v31, v7);
    v8 = __vmrghb(v31, v8);
    v24 = __vmrghb(v31, v26);
    v25 = __vmrglb(v31, v26);
    v27 = __vmrghb(v31, v27);
    r7 = r7 + (-2);
    *(__vector4 *)(r5) = v5;
    *(__vector4 *)(((const char *)(r5) + (int)(r8))) = v6;
    *(__vector4 *)(((const char *)(r5) + (int)(r9))) = v8;
    r5 = r5 + (96);
    *(__vector4 *)(r12) = v24;
    *(__vector4 *)(((const char *)(r12) + (int)(r8))) = v25;
    *(__vector4 *)(((const char *)(r12) + (int)(r9))) = v27;
    if (((r7) != (0))) goto L_830DC630;
    return v1;
}
