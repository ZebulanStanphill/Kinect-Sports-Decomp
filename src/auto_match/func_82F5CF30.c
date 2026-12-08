#include "xdk/vectorintrinsics.h"

extern double fn_82F593C8();
extern void fn_82F5CC68();
extern float lbl_82006848;
extern float lbl_83263164;

void fn_82F5CF30(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-24))) = (double)(f31);
    v0 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vsubfp(v1, v0);
    r31 = r3;
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(*(const float *)((stack + (84))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f12 = (f13 < 0.0 ? -f13 : f13);
    if (((f12) >= (f0))) goto L_82F5CF7C;
    goto L_82F5CFE0;
L_82F5CF7C:
    r11 = (unsigned int)&lbl_82006848;
    f0 = (double)(*(const float *)((&lbl_82006848)));
    f12 = (double)(float)(f1 * f0);
    f31 = (double)(float)(f13 / f12);
    if (((f31) <= (f0))) goto L_82F5CFB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (3))) goto L_82F5CFD4;
    r10 = 3;
L_82F5CFAC:
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    goto L_82F5CFDC;
L_82F5CFB8:
    if (((f31) >= (f0))) goto L_82F5CFE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    if (((r11) == (2))) goto L_82F5CFD4;
    r10 = 2;
    goto L_82F5CFAC;
L_82F5CFD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = r11 + (1);
L_82F5CFDC:
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
L_82F5CFE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((int)(r11) <= (int)(0))) goto L_82F5D050;
    r10 = (unsigned int)&lbl_83263164;
    f0 = (double)(*(const float *)((&lbl_83263164)));
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r11) != (r10))) goto L_82F5D014;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    fn_82F5CC68(r3, r4);
L_82F5D014:
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f2 = ((double)(float)(f0));
    f1 = fn_82F593C8(f1, f2);
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f12 = (double)(float)(f31 - f13);
    f0 = (double)(float)(f0 / f1);
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r31) + (16))) = (float)(f0);
L_82F5D050:
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
