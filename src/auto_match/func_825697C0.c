#include "xdk/vectorintrinsics.h"

extern void fn_82569598();
extern void fn_82569740();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];

void fn_825697C0(unsigned int r3, unsigned int r4, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = 16;
    v0 = *(const __vector4 *)(r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r9 = 0;
    f13 = (double)(*(const float *)(((char *)(r3) + (148))));
    r31 = r3;
    *(float *)(((char *)(r3) + (32))) = (float)(f1);
    *(float *)(((char *)(r3) + (40))) = (float)(f2);
    *(unsigned char *)(((char *)(r3) + (36))) = (unsigned char)(r9);
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 / f13);
    if (((r10) == (0))) goto L_82569818;
    f12 = (double)(*(const float *)(((char *)(r3) + (144))));
    goto L_8256981C;
L_82569818:
    f12 = (double)(*(const float *)(((char *)(r31) + (136))));
L_8256981C:
    f13 = (double)(float)(f12 * f0);
    f12 = (double)(*(const float *)(((char *)(r31) + (152))));
    f12 = (double)(float)(f12 * f0);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r3 = r31;
    r11 = (unsigned int)&lbl_821954B0;
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const double *)(((char *)(r11) + (104))));
    f13 = (double)(float)(f13 - f12);
    f0 = (f13 >= 0.0) ? f13 : f0;
    f1 = ((double)(float)(f0));
    fn_82569598(r3, r4, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    f13 = (double)(*(const float *)(((char *)(r31) + (148))));
    if (((r11) == (0))) goto L_82569868;
    f0 = (double)(*(const float *)(((char *)(r31) + (144))));
    goto L_8256986C;
L_82569868:
    f0 = (double)(*(const float *)(((char *)(r31) + (136))));
L_8256986C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    f1 = (double)(float)(f0 / f13);
    if (((r11) == (0))) goto L_82569884;
    r3 = r31;
    fn_82569740(r3, f1);
L_82569884:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
