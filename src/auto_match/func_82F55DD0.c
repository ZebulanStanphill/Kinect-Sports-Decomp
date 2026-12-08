#include "xdk/vectorintrinsics.h"

extern int fn_82F55D50();

void fn_82F55DD0(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = ((unsigned int)stack) + (128);
    r31 = r3;
    *(__vector4 *)(r11) = v1;
    r3 = (unsigned int)fn_82F55D50();
    if (((r3) == (0))) goto L_82F55EF0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    f0 = (double)(*(const float *)(((char *)(r10) + (12))));
    if (((f0) == (f1))) goto L_82F55EF0;
    f0 = (double)(*(const float *)((r10)));
    if (((f0) != (f1))) goto L_82F55E34;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    if (((f0) != (f1))) goto L_82F55E34;
    f0 = (double)(*(const float *)(((char *)(r10) + (8))));
    if (((f0) == (f1))) goto L_82F55EF0;
L_82F55E34:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    f13 = (double)(*(const float *)((stack + (132))));
    f12 = (double)(*(const float *)((stack + (128))));
    f11 = (double)(*(const float *)((stack + (136))));
    r11 = 2;
    f10 = (double)(*(const float *)(((char *)(r9) + (4))));
    f9 = (double)(float)(f10 * f13);
    f0 = (double)(*(const float *)((r9)));
    f8 = (double)(*(const float *)(((char *)(r9) + (8))));
    f7 = (double)(*(const float *)(((char *)(r9) + (12))));
    f10 = f13;
    f12 = (double)(float)(f0 * f12 + f9);
    f12 = (double)(float)(f8 * f11 + f12);
    f9 = (double)(float)(f12 + f7);
L_82F55E74:
    r9 = (r11 & 0x1u);
    if (((r9) == (0))) goto L_82F55E80;
    f10 = (double)(float)(f10 * f0);
L_82F55E80:
    r11 = (r11 >> 1);
    if (((r11) == (0))) goto L_82F55E90;
    f0 = (double)(float)(f0 * f0);
    goto L_82F55E74;
L_82F55E90:
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = 2;
    f11 = f13;
L_82F55E9C:
    r9 = (r11 & 0x1u);
    if (((r9) == (0))) goto L_82F55EA8;
    f11 = (double)(float)(f11 * f0);
L_82F55EA8:
    r11 = (r11 >> 1);
    if (((r11) == (0))) goto L_82F55EB8;
    f0 = (double)(float)(f0 * f0);
    goto L_82F55E9C;
L_82F55EB8:
    f12 = (double)(*(const float *)(((char *)(r10) + (8))));
    r11 = 2;
    f0 = f13;
L_82F55EC4:
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82F55ED0;
    f0 = (double)(float)(f0 * f12);
L_82F55ED0:
    r11 = (r11 >> 1);
    if (((r11) == (0))) goto L_82F55EE0;
    f12 = (double)(float)(f12 * f12);
    goto L_82F55EC4;
L_82F55EE0:
    f0 = (double)(float)(f0 + f11);
    f0 = (double)(float)(f0 + f10);
    f1 = (double)(float)(f9 / f0);
L_82F55EF0:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
