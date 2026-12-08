#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83297B10[];
extern unsigned int lbl_83297B20[];
extern unsigned int lbl_83297B30[];
extern unsigned int lbl_83297B40[];
extern float ltcg_pool_0_0f;

unsigned int fn_824B6A10(double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v31;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = f1;
    r8 = ((unsigned int)stack) + (-48);
    v0 = __vspltisw(0x1);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v11 = __vspltisw(0x0);
    r6 = ((unsigned int)stack) + (-48);
    r5 = ((unsigned int)stack) + (-48);
    v0 = __vcfsx(v0, 0x1);
    r9 = (unsigned int)&lbl_83297B40;
    *(__vector4 *)(r8) = v1;
    r11 = (unsigned int)&lbl_82192730;
    f1 = (double)(*(const float *)((r10)));
    r7 = (unsigned int)&lbl_83297B30;
    *(float *)((stack + (-44))) = (float)(f1);
    r8 = (unsigned int)&lbl_82192730;
    r7 = (unsigned int)&lbl_83297B30;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297B40)));
    r4 = (r11 & 0x1u);
    v4 = *(const __vector4 *)(r6);
    r6 = 4;
    v31 = __vmsum3fp(v4, v4);
    v13 = __vrsqrtefp(v31);
    v12 = __vrsqrtefp(v31);
    v6 = __vmulfp(v31, v0);
    v7 = __vmulfp(v31, v0);
    v2 = __vcmpeqfp(v31, v11);
    v3 = __vcmpeqfp(v31, v11);
    v5 = __vmulfp(v13, v13);
    v8 = __vmulfp(v12, v12);
    v1 = __vnmsubfp(v6, v5, v0);
    v6 = __vnmsubfp(v7, v8, v0);
    v8 = __vmaddfp(v13, v1, v13);
    v13 = __vmaddfp(v12, v6, v12);
    v12 = __vmulfp(v31, v8);
    v13 = __vmulfp(v4, v13);
    v8 = __vsel(v12, v31, v2);
    v6 = __vsel(v13, v31, v3);
    *(__vector4 *)(r5) = v8;
    if (((r4) != (0))) goto L_824B6AD8;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83297B40)) = (unsigned int)(r11);
    v13 = __lvlx((const void *)(r8), (int)(4));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v5 = v12;
    v5 = __vrlimi(v5, v12, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v5 = __vrlimi(v5, v13, 0x3, 2);
    *(__vector4 *)(r7) = v5;
    goto L_824B6ADC;
L_824B6AD8:
    v5 = *(const __vector4 *)(r7);
L_824B6ADC:
    r7 = (unsigned int)&lbl_821CA45C;
    r5 = (unsigned int)&lbl_83297B20;
    r4 = (unsigned int)&lbl_821CA45C;
    r3 = (r11 & 0x00000002u);
    r7 = (unsigned int)&lbl_83297B20;
    if (((r3) != (0))) goto L_824B6B48;
    r11 = r11 | 0x2u;
    v10 = __lvlx((const void *)(r8), (int)(r6));
    v12 = __lvlx((const void *)(r10), (int)(0));
    v13 = __lvlx((const void *)(r4), (int)(r6));
    v10 = __vrlimi(v10, v12, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v13 = __vrlimi(v13, v10, 0x3, 2);
    v4 = v13;
    v10 = __vmsum3fp(v4, v4);
    v13 = __vrsqrtefp(v10);
    v12 = v10;
    v9 = __vmulfp(v10, v0);
    v8 = __vcmpeqfp(v10, v11);
    v10 = __vmulfp(v13, v13);
    v7 = __vnmsubfp(v9, v10, v0);
    v13 = __vmaddfp(v13, v7, v13);
    v13 = __vmulfp(v4, v13);
    v8 = __vsel(v13, v12, v8);
    *(__vector4 *)(r7) = v8;
    goto L_824B6B4C;
L_824B6B48:
    v8 = *(const __vector4 *)(r7);
L_824B6B4C:
    r7 = (unsigned int)&lbl_83297B10;
    r5 = (r11 & 0x00000004u);
    r7 = (unsigned int)&lbl_83297B10;
    if (((r5) != (0))) goto L_824B6BAC;
    r11 = r11 | 0x4u;
    v13 = __lvlx((const void *)(r10), (int)(0));
    v12 = __lvlx((const void *)(r8), (int)(r6));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = v12;
    v13 = __vrlimi(v13, v12, 0x3, 2);
    v7 = v13;
    v10 = __vmsum3fp(v7, v7);
    v13 = __vrsqrtefp(v10);
    v12 = v10;
    v9 = __vcmpeqfp(v10, v11);
    v10 = __vmulfp(v10, v0);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v7, v0);
    v0 = __vsel(v0, v12, v9);
    *(__vector4 *)(r7) = v0;
    goto L_824B6BB0;
L_824B6BAC:
    v0 = *(const __vector4 *)(r7);
L_824B6BB0:
    v13 = __vmsum3fp(v6, v8);
    r11 = ((unsigned int)stack) + (-48);
    v12 = __vmsum3fp(v6, v5);
    r10 = ((unsigned int)stack) + (-32);
    v0 = __vmsum3fp(v6, v0);
    r9 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)((stack + (-48))));
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(r10) = v12;
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (-48))));
    f0 = (double)(*(const float *)((stack + (-32))));
    if (((f13) <= (f0))) goto L_824B6BF8;
    f1 = (double)(*(const float *)(((char *)(r8) + (4))));
    return r3;
L_824B6BF8:
    f13 = (double)(*(const float *)((stack + (-16))));
    f1 = (double)(*(const float *)(((char *)(r4) + (4))));
    return r3;
}
