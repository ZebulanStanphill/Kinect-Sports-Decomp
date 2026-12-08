#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern int fn_822B83D0();
extern float fn_82809D40();
extern float lbl_821916FC;
extern float lbl_82193E2C;
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_822FBD80(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    r12 = ((unsigned int)stack) + (-40);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    r10 = 16;
    r9 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&lbl_821916FC;
    r6 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)&lbl_82193E2C;
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r10 = (unsigned int)&lbl_821CA45C;
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)((stack + (84))));
    r30 = r3;
    f8 = (double)(*(const float *)((stack + (88))));
    r31 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)((stack + (92))));
    r29 = r4;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    r28 = 0;
    f13 = (double)(*(const float *)((stack + (80))));
    f9 = (double)(float)(f13 * f0);
    f4 = (double)(float)(f12 * f0);
    f10 = (double)(*(const float *)(((char *)(r10) + (4))));
    f5 = (double)(float)(f8 * f0);
    f6 = (double)(*(const float *)(((char *)(r31) + (376))));
    f0 = (double)(float)(f13 * f9);
    f27 = (double)(*(const float *)((&lbl_82193E2C)));
    f3 = (double)(float)(f11 * f9);
    f9 = (double)(float)(f12 * f4);
    f2 = (double)(float)(f5 * f13);
    f7 = (double)(float)(f11 * f5);
    f28 = (double)(float)(f5 * f12 - f3);
    f13 = (double)(float)(f4 * f13);
    f8 = (double)(float)(f8 * f5);
    f12 = (double)(float)(f9 + f0);
    f31 = (double)(float)(f11 * f4 + f2);
    f30 = (double)(float)(f10 - f12);
    f11 = (double)(float)(f31 * f31);
    f12 = (double)(float)(f30 * f30 + f11);
    if (((f29) <= (f6))) goto L_822FBE64;
    f0 = (double)(float)(f8 + f0);
    f1 = (double)(float)(f13 + f7);
    f2 = (double)(float)(f10 - f0);
    f1 = fn_82809D40(f1, f2);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    f2 = f30;
    f1 = f31;
    f1 = fn_82809D40(f1, f2);
    goto L_822FBE8C;
L_822FBE64:
    f0 = (double)(float)(f8 + f9);
    f13 = (double)(float)(f13 - f7);
    f2 = (double)(float)(f10 - f0);
    f1 = (-f13);
    f1 = fn_82809D40(f1, f2);
    f2 = f29;
    f1 = (-f28);
    f1 = fn_82809D40(f1, f2);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_822FBE8C:
    f0 = (double)(*(const float *)(((char *)(r29) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (84))));
    f12 = (double)(float)(f0 - f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (224))));
    f13 = (double)(*(const double *)(((char *)(r31) + (240))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    f0 = (double)(float)(f12 * f0);
    f12 = ((double)(float)(f12));
    f0 = (f0 - f12);
    f0 = (f0 * f13);
    f13 = ((double)(float)(f0));
L_822FBEC0:
    if (((r11) == (r10))) goto L_822FBEEC;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f13 - f0);
    f0 = (f0 < 0.0 ? -f0 : f0);
    if (((f0) >= (f27))) goto L_822FBEE4;
    r28 = (unsigned int)(*(const unsigned int *)((r11)));
    f27 = f0;
L_822FBEE4:
    r11 = r11 + (8);
    goto L_822FBEC0;
L_822FBEEC:
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (104))));
    r3 = (unsigned int)fn_822B83D0(r3, r4);
    *(unsigned int *)(((char *)(r30) + (144))) = (unsigned int)(r3);
    r12 = ((unsigned int)stack) + (-40);
    r3 = (unsigned int)__restfpr_27(r3, r4);
    return f1;
}
