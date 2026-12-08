#include "xdk/vectorintrinsics.h"

__vector4 fn_830DD500(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0;
    __vector4 v1, v2, v3, v4, v5, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v64, v65;

    v31 = __vspltisb(0x0);
    v30 = v64;
    v29 = v65;
    r8 = 16;
    r12 = (r4 << 2);
    if (((r7) != (0))) goto L_830DD5C0;
    r6 = (r4 << 1);
    r7 = 8;
L_830DD524:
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
    v4 = __vperm(v3, v31, v30);
    v5 = __vperm(v3, v31, v29);
    v12 = __vperm(v11, v31, v30);
    v13 = __vperm(v11, v31, v29);
    v21 = __vperm(v20, v31, v30);
    v22 = __vperm(v20, v31, v29);
    v26 = __vperm(v25, v31, v30);
    v27 = __vperm(v25, v31, v29);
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
    if (((r7) != (0))) goto L_830DD524;
    goto L_830DD660;
L_830DD5C0:
    r6 = (r4 << 1);
    r7 = 16;
L_830DD5C8:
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
    v4 = __vperm(v3, v31, v30);
    v5 = __vperm(v3, v31, v29);
    v12 = __vperm(v11, v31, v30);
    v13 = __vperm(v11, v31, v29);
    v21 = __vperm(v20, v31, v30);
    v22 = __vperm(v20, v31, v29);
    v26 = __vperm(v25, v31, v30);
    v27 = __vperm(v25, v31, v29);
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
    if (((r7) != (0))) goto L_830DD5C8;
L_830DD660:
    r3 = 0;
    return v1;
}
