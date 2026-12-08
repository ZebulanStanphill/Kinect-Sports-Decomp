#include "xdk/vectorintrinsics.h"

extern void fn_823188C0(unsigned int, unsigned int, unsigned int, unsigned int, __vector4);
extern float fn_82539560();
extern float lbl_82192604;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_82317ED8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0;
    __vector4 v0, v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77;

    r11 = (unsigned int)&lbl_8329EA20;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r9 = 128;
    v13 = v77;
    r11 = (unsigned int)&lbl_8329EA20;
    r28 = r3;
    r30 = 0;
    v0 = *(const __vector4 *)(((const char *)(r10) + (128)));
    v12 = *(const __vector4 *)(r11);
    v5 = __vsel(v0, v13, v12);
    if (((r5) == (0))) goto L_8231801C;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_82192604;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    r31 = r4 + (16);
    r29 = r5;
    f3 = (double)(*(const float *)((&lbl_82192604)));
    f4 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
L_82317F38:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = 1;
    r11 = (r11 << (r4 & 31));
    r10 = (r11 & r30);
    if (((r10) != (0))) goto L_82318010;
    r10 = -16;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    v8 = *(const __vector4 *)(r31);
    r30 = (r11 | r30);
    v0 = *(const __vector4 *)(((const char *)(r31) + (-16)));
    v9 = v0;
    if (((r9) != (1))) goto L_82317F74;
    v9 = v8;
    v8 = v0;
L_82317F74:
    v13 = __vsubfp(v9, v8);
    v0 = __vspltisw(0x1);
    v4 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (96);
    f2 = f5;
    v0 = __vcfsx(v0, 0x1);
    v3 = __vmsum3fp(v13, v13);
    v13 = __vrsqrtefp(v3);
    v12 = __vmulfp(v3, v0);
    v6 = __vcmpeqfp(v3, v4);
    v11 = __vmulfp(v13, v13);
    v7 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v7, v13);
    v13 = __vmulfp(v3, v13);
    v12 = __vsel(v13, v3, v6);
    *(__vector4 *)(r11) = v12;
    f1 = (double)(*(const float *)((stack + (96))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    v12 = __vsubfp(v8, v9);
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f1);
    r6 = 1;
    r5 = 2;
    r3 = r28 + (896);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v13 = __vmaddfp(v12, v13, v9);
    v8 = __vsubfp(v13, v5);
    v11 = __vmsum3fp(v8, v8);
    v13 = __vrsqrtefp(v11);
    v12 = v11;
    v10 = __vmulfp(v11, v0);
    v9 = __vcmpeqfp(v11, v4);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v8, v0);
    v1 = __vsel(v0, v12, v9);
    fn_823188C0(r3, r4, r5, r6, v1);
L_82318010:
    r29 = r29 + (-1);
    r31 = r31 + (48);
    if (((r29) != (0))) goto L_82317F38;
L_8231801C:
    return v1;
}
