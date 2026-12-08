#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];
extern float lbl_82132D70;

__vector4 fn_82CF6388(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r11 = r3;
    r9 = r4;
    if (((r5) == (0))) goto L_82CF63FC;
    ctr = r5;
    r10 = r3;
    r8 = 32;
    v0 = __lvlx((const void *)(r7), (int)(0));
    r7 = (unsigned int)&lbl_82132D10;
    v10 = __vspltw(v0, 0x0);
    r7 = (unsigned int)&lbl_82132D10;
L_82CF63BC:
    v0 = __lvlx((const void *)(r9), (int)(0));
    r9 = r9 + (4);
    v12 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(r7);
    v9 = *(const __vector4 *)(r10);
    v0 = __vrefp(v12);
    v11 = __vnmsubfp(v0, v12, v11);
    v0 = __vmaddfp(v11, v0, v0);
    v8 = __vmulfp(v10, v0);
    v7 = __vmulfp(v9, v8);
    *(__vector4 *)(r10) = v7;
    v6 = *(const __vector4 *)(((const char *)(r10) + (int)(r8)));
    v5 = __vmulfp(v6, v8);
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v5;
    r10 = r10 + (48);
    if (--ctr != 0) goto L_82CF63BC;
L_82CF63FC:
    r6 = (r5 >> 2);
    r10 = (unsigned int)&lbl_82132D70;
    r4 = (unsigned int)&lbl_82132D70;
    if (((r6) == (0))) goto L_82CF64B0;
    r7 = 160;
    ctr = r6;
    r8 = 112;
    r9 = 64;
    r10 = 16;
L_82CF6424:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v12 = __vmsum4fp(v0, v0);
    v10 = __vmsum4fp(v13, v13);
    v9 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v8 = __vmsum4fp(v9, v9);
    v7 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    v6 = __vmsum4fp(v7, v7);
    v11 = *(const __vector4 *)(r4);
    v5 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    v10 = __vrlimi(v10, v12, 0x4, 0);
    v10 = __vrlimi(v10, v8, 0x2, 0);
    v10 = __vrlimi(v10, v6, 0x1, 0);
    v0 = __vrsqrtefp(v10);
    v13 = __vmulfp(v10, v11);
    v12 = __vmulfp(v0, v0);
    v11 = __vnmsubfp(v13, v12, v11);
    v0 = __vmaddfp(v0, v11, v0);
    v4 = __vspltw(v0, 0x0);
    v3 = __vspltw(v0, 0x1);
    v2 = __vspltw(v0, 0x2);
    v1 = __vspltw(v0, 0x3);
    v31 = __vmulfp(v5, v4);
    *(__vector4 *)(((const char *)(r11) + (int)(r10))) = v31;
    v30 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    v29 = __vmulfp(v30, v3);
    *(__vector4 *)(((const char *)(r11) + (int)(r9))) = v29;
    v28 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v27 = __vmulfp(v28, v2);
    *(__vector4 *)(((const char *)(r11) + (int)(r8))) = v27;
    v26 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    v25 = __vmulfp(v26, v1);
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v25;
    r11 = r11 + (192);
    if (--ctr != 0) goto L_82CF6424;
L_82CF64B0:
    r10 = (r5 & 0x3u);
    v8 = __vspltisw(0x0);
    r11 = r11 + (16);
    ctr = r10;
L_82CF64C8:
    v5 = *(const __vector4 *)(r11);
    v4 = __vmsum4fp(v5, v5);
    v13 = *(const __vector4 *)(r4);
    v0 = __vrsqrtefp(v4);
    v9 = __vmulfp(v4, v13);
    v7 = __vcmpeqfp(v8, v4);
    v10 = __vmulfp(v0, v0);
    v6 = __vnmsubfp(v9, v10, v13);
    v0 = __vmaddfp(v0, v6, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v9, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v8, v7);
    v3 = __vspltw(v13, 0x0);
    v2 = __vmulfp(v5, v3);
    *(__vector4 *)(r11) = v2;
    r11 = r11 + (48);
    if (--ctr != 0) goto L_82CF64C8;
    return v1;
}
