#include "xdk/vectorintrinsics.h"

extern void fn_822C4F28(unsigned int, __vector4);
extern int fn_822FC690();
extern int fn_823DD220();
extern int fn_824FECB8();
extern int fn_824FEDF8();
extern float lbl_82192604;
extern float ltcg_pool_0_0f;

double fn_82312BE0(unsigned int r3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[1184];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (112);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    r3 = (unsigned int)fn_824FECB8(r3, r4);
    r4 = ((unsigned int)stack) + (224);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824FEDF8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r4 = ((unsigned int)stack) + (224);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    f0 = (double)(*(const float *)(((char *)(r10) + (2936))));
    f1 = (-f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_823DD220(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 128;
    v0 = __vspltisw(0x1);
    r9 = ((unsigned int)stack) + (96);
    v9 = __vspltisw(0x0);
    r8 = (unsigned int)&lbl_82192604;
    v5 = *(const __vector4 *)(((const char *)(r11) + (128)));
    v0 = __vcfsx(v0, 0x1);
    v1 = __vsubfp(v1, v5);
    f0 = (double)(*(const float *)((&lbl_82192604)));
    v31 = __vmsum3fp(v1, v1);
    v7 = __vmsum3fp(v1, v1);
    v13 = __vrsqrtefp(v31);
    v12 = __vrsqrtefp(v7);
    v11 = v7;
    v4 = __vcmpeqfp(v7, v9);
    v2 = __vcmpeqfp(v31, v9);
    v10 = __vmulfp(v31, v0);
    v8 = __vmulfp(v7, v0);
    v9 = __vmulfp(v13, v13);
    v7 = __vmulfp(v12, v12);
    v3 = __vnmsubfp(v10, v9, v0);
    v0 = __vnmsubfp(v8, v7, v0);
    v13 = __vmaddfp(v13, v3, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v31, v13);
    v0 = __vmulfp(v1, v0);
    v12 = __vsel(v13, v31, v2);
    v13 = __vsel(v0, v11, v4);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_82312CC0;
    f0 = f13;
L_82312CC0:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 0;
    r6 = 9;
    r4 = r31;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    r3 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v1 = __vmaddfp(v13, v0, v5);
    r3 = (unsigned int)fn_822FC690(r3, r4, r5);
    r11 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v1 = *(const __vector4 *)(r11);
    fn_822C4F28(r3, v1);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
