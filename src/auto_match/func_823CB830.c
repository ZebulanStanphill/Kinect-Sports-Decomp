#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern float fn_82809D40();
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_831D2D90[];
extern float ltcg_pool_0_0f;

double fn_823CB830(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    r12 = ((unsigned int)stack) + (-48);
    r10 = 144;
    r9 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)&lbl_831D2D90;
    r30 = r7;
    r31 = (unsigned int)&lbl_831D2D90;
    v0 = *(const __vector4 *)(((const char *)(r3) + (144)));
    r7 = (unsigned int)&lbl_821916FC;
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f8 = (double)(*(const float *)((stack + (88))));
    r10 = 128;
    f13 = (double)(*(const float *)((stack + (80))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)((stack + (84))));
    r29 = r4;
    f11 = (double)(*(const float *)((stack + (92))));
    r4 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    r28 = 120;
    *(float *)((r8)) = (float)(f0);
    r4 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r27 = 116;
    f28 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r8 = 124;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    r7 = (unsigned int)&lbl_821954B0;
    *(float *)(((char *)(r30) + (8))) = (float)(f28);
    *(__vector4 *)(r5) = v0;
    r11 = (unsigned int)&lbl_821954B0;
    v0 = __lvlx((const void *)(r9), (int)(0));
    f9 = (double)(*(const float *)(((char *)(r31) + (108))));
    *(float *)((r30)) = (float)(f9);
    f5 = (double)(float)(f8 * f0);
    f10 = (double)(*(const float *)(((char *)(r4) + (4))));
    f4 = (double)(float)(f12 * f0);
    v13 = __lvlx((const void *)(r31), (int)(120));
    f7 = (double)(float)(f13 * f0);
    v12 = __lvlx((const void *)(r31), (int)(116));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r31), (int)(124));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    f6 = (double)(*(const float *)(((char *)(r11) + (376))));
    v12 = __vrlimi(v12, v13, 0x3, 2);
    f3 = (double)(float)(f5 * f13);
    f9 = (double)(float)(f12 * f4);
    f0 = (double)(float)(f13 * f7);
    *(__vector4 *)(r6) = v12;
    f2 = (double)(float)(f11 * f7);
    f7 = (double)(float)(f11 * f5);
    f13 = (double)(float)(f4 * f13);
    f8 = (double)(float)(f8 * f5);
    f31 = (double)(float)(f11 * f4 + f3);
    f11 = (double)(float)(f9 + f0);
    f27 = (double)(float)(f5 * f12 - f2);
    f12 = (double)(float)(f31 * f31);
    f30 = (double)(float)(f10 - f11);
    f12 = (double)(float)(f30 * f30 + f12);
    if (((f29) <= (f6))) goto L_823CB964;
    f0 = (double)(float)(f8 + f0);
    f1 = (double)(float)(f13 + f7);
    f2 = (double)(float)(f10 - f0);
    f1 = fn_82809D40(f1, f2);
    f2 = f29;
    f1 = (-f27);
    f1 = fn_82809D40(f1, f2);
    f2 = f30;
    f1 = f31;
    f1 = fn_82809D40(f1, f2);
    goto L_823CB988;
L_823CB964:
    f0 = (double)(float)(f8 + f9);
    f13 = (double)(float)(f13 - f7);
    f2 = (double)(float)(f10 - f0);
    f1 = (-f13);
    f1 = fn_82809D40(f1, f2);
    f2 = f29;
    f1 = (-f27);
    f1 = fn_82809D40(f1, f2);
    f1 = f28;
L_823CB988:
    if (((r29) != (0))) goto L_823CB998;
    f0 = (double)(*(const float *)(((char *)(r31) + (112))));
    goto L_823CB9AC;
L_823CB998:
    f13 = (f1 < 0.0 ? -f1 : f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (104))));
    f0 = (double)(*(const float *)(((char *)(r31) + (112))));
    if (((f13) >= (f0))) goto L_823CB9B0;
L_823CB9AC:
    f0 = (double)(float)(f1 + f0);
L_823CB9B0:
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_27(r4);
    return f1;
}
