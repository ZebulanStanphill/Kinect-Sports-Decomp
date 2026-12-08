#include "xdk/vectorintrinsics.h"

void fn_82A0D958(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0;
    double f0 = 0.0;
    unsigned int ctr = 0;

    r12 = 32;
    *(__vector4 *)(stack + (32)) = v1;
    f0 = (double)(*(const float *)((stack + (32))));
    r11 = 0;
    r8 = r11 ^ 0x80000000u;
    f12 = (double)(float)(f0 + f13);
    f11 = (double)(float)(f12 - f0);
    f10 = (double)(float)(f12 + f0);
    *(double *)((stack + (-16))) = (double)(f9);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    r6 = r7 - r11;
    *(double *)((stack + (-16))) = (double)(f8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    r7 = (r10 & r7);
    r6 = 319;
    if (((int)(r11) > (int)(319))) goto L_82A0D9C0;
    r6 = r11;
L_82A0D9C0:
    f12 = (double)(*(const float *)((stack + (36))));
    r11 = 0;
    f11 = (double)(float)(f12 + f13);
    r10 = r11 ^ 0x80000000u;
    f10 = (double)(float)(f11 + f0);
    f9 = (double)(float)(f11 - f0);
    *(double *)((stack + (-16))) = (double)(f8);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    *(double *)((stack + (-16))) = (double)(f7);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (-12))));
    r5 = r8 - r11;
    r11 = (r10 & r8);
    if (((int)(r9) <= (int)(239))) goto L_82A0DA0C;
    r9 = 239;
L_82A0DA0C:
    r10 = (r11 << 2);
    r8 = r9 - r11;
    r11 = r11 + r10;
    r9 = 4;
    r11 = (r11 << 6);
    r10 = r11 + r3;
L_82A0DA2C:
    r11 = r7;
    if (((int)(r7) >= (int)(r6))) goto L_82A0DA4C;
    r5 = r6 - r7;
    ctr = r5;
L_82A0DA40:
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82A0DA40;
L_82A0DA4C:
    r8 = r8 + (-1);
    r10 = r10 + (320);
    if (((r8) != (0))) goto L_82A0DA2C;
    return;
}
