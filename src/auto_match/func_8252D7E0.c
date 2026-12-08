#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_827F4018();
extern float fn_82809D40();
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_8252D7E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13;

    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (400))));
    r31 = r4;
    if (((r3) == (0))) goto L_8252D950;
    r3 = (unsigned int)fn_827F4018(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (28))));
    r11 = (r11 & 0x7u);
    if (((r11) == (0))) goto L_8252D950;
    r11 = 4;
    v0 = __lvlx((const void *)(r3), (int)(0));
    r10 = 12;
    r9 = 8;
    r8 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&lbl_821916FC;
    v13 = __lvlx((const void *)(r3), (int)(4));
    r11 = (unsigned int)&lbl_821CA45C;
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r3), (int)(12));
    v12 = __lvlx((const void *)(r3), (int)(8));
    r11 = (unsigned int)&lbl_821CA45C;
    v12 = __vrlimi(v12, v13, 0x4, 3);
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r10 = (unsigned int)&lbl_821954B0;
    v0 = __vrlimi(v0, v12, 0x3, 2);
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f6 = (double)(*(const float *)(((char *)(r10) + (376))));
    *(__vector4 *)(r8) = v0;
    f11 = (double)(*(const float *)((stack + (84))));
    f7 = (double)(*(const float *)((stack + (88))));
    f10 = (double)(*(const float *)((stack + (92))));
    f13 = (double)(*(const float *)((stack + (80))));
    f9 = (double)(float)(f13 * f0);
    f4 = (double)(float)(f11 * f0);
    f5 = (double)(float)(f7 * f0);
    f0 = (double)(float)(f13 * f9);
    f3 = (double)(float)(f10 * f9);
    f9 = (double)(float)(f11 * f4);
    f2 = (double)(float)(f5 * f13);
    f8 = (double)(float)(f10 * f5);
    f28 = (double)(float)(f5 * f11 - f3);
    f13 = (double)(float)(f4 * f13);
    f7 = (double)(float)(f7 * f5);
    f11 = (double)(float)(f9 + f0);
    f31 = (double)(float)(f10 * f4 + f2);
    f30 = (double)(float)(f12 - f11);
    f10 = (double)(float)(f31 * f31);
    f11 = (double)(float)(f30 * f30 + f10);
    if (((f29) <= (f6))) goto L_8252D8FC;
    f0 = (double)(float)(f7 + f0);
    f1 = (double)(float)(f13 + f8);
    f2 = (double)(float)(f12 - f0);
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (88))) = (float)(f1);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (80))) = (float)(f1);
    f2 = f30;
    f1 = f31;
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (84))) = (float)(f1);
    goto L_8252D930;
L_8252D8FC:
    f0 = (double)(float)(f7 + f9);
    f13 = (double)(float)(f13 - f8);
    f2 = (double)(float)(f12 - f0);
    f1 = (-f13);
    f1 = fn_82809D40(f1, f2);
    *(float *)((stack + (88))) = (float)(f1);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(float *)((stack + (80))) = (float)(f1);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)((stack + (84))) = (float)(f0);
L_8252D930:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r9);
    goto L_8252D954;
L_8252D950:
    r3 = 0;
L_8252D954:
    r12 = ((unsigned int)stack) + (-16);
    r3 = (unsigned int)__restfpr_28(r3);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
