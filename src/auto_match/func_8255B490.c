#include "xdk/vectorintrinsics.h"

extern void fn_82559D80();
extern void fn_82562788(unsigned int, __vector4);
extern int fn_82567CC0();
extern float fn_825B98E0();
extern int fn_825B9A58();
extern unsigned int lbl_821CA45C[];
extern float lbl_8327F880;
extern float ltcg_pool_0_0f;

double fn_8255B490(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v13;

    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r31 = r3;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2104))));
    if (((f0) > (f31))) goto L_8255B4D0;
    r10 = (unsigned int)&lbl_8327F880;
    f13 = (double)(*(const float *)(((char *)(r11) + (2080))));
    r11 = (unsigned int)&lbl_8327F880;
    f0 = (double)(*(const float *)(((char *)(r11) + (20))));
    f31 = (double)(float)(f13 * f0);
L_8255B4D0:
    f0 = (double)(*(const float *)(((char *)(r31) + (848))));
    r30 = r31 + (48);
    f13 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (852))) = (float)(f0);
    *(float *)(((char *)(r31) + (848))) = (float)(f13);
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (856))));
    f1 = f31;
    r3 = (unsigned int)fn_82567CC0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (864))));
    r28 = 16;
    r29 = 1;
    if (((r11) == (0))) goto L_8255B55C;
    f0 = (double)(*(const float *)(((char *)(r31) + (860))));
    f0 = (double)(float)(f0 + f31);
    *(float *)(((char *)(r31) + (860))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (12))));
    if (((f0) < (f13))) goto L_8255B528;
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r31) + (860))) = (float)(f0);
L_8255B528:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r6 = 1;
    r5 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)(((char *)(r31) + (860))));
    r3 = r11 + (4);
    fn_82559D80(r3, f1, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = 64;
    v0 = *(const __vector4 *)(((const char *)(r31) + (64)));
    *(unsigned int *)(((char *)(r30) + (208))) = (unsigned int)(r29);
    v13 = *(const __vector4 *)(r11);
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(((const char *)(r30) + (int)(r28))) = v0;
L_8255B55C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (836))));
    if (((r11) == (0))) goto L_8255B614;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (856))));
    r6 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (832))));
    r5 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)((int)r11 * (148));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (208))));
    f8 = (double)(*(const float *)(((char *)(r10) + (136))));
    f1 = f8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r10 + r11;
    r30 = r11 + (4);
    r3 = r30;
    fn_82559D80(r3, f1, r4, r5);
    r8 = ((unsigned int)stack) + (112);
    r6 = r30 + (72);
    f1 = f8;
    r5 = r30 + (60);
    r4 = r30 + (48);
    r3 = r30 + (36);
    r3 = (unsigned int)fn_825B9A58(r3, r4, r5);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    f1 = f8;
    r3 = r30 + (84);
    f1 = fn_825B98E0(r3, f1, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r3 = r31 + (448);
    *(unsigned int *)(((char *)(r31) + (656))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (112);
    f31 = f1;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r3) + (int)(r28))) = v0;
    fn_82562788(r3, v1);
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)(((char *)(r31) + (656))) = (unsigned int)(r29);
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(float)(f0 * f31);
    f12 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 - f31);
    f0 = (double)(float)(f0 * f12 + f13);
    *(float *)(((char *)(r31) + (544))) = (float)(f0);
L_8255B614:
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
