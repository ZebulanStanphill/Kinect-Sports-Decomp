#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82A03570(double, __vector4, __vector4, __vector4, __vector4);
extern int fn_82A07430();

unsigned int fn_82A07650(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v2, v3, v4, v63, v126, v127;

    r12 = ((unsigned int)stack) + (-48);
    r11 = ((unsigned int)stack) + (320);
    v127 = v1;
    f30 = f1;
    r28 = r4;
    f29 = f2;
    r27 = r8;
    *(__vector4 *)(r11) = v127;
    f0 = (double)(*(const float *)((stack + (332))));
    if (((f0) <= (f31))) goto L_82A077EC;
L_82A076A8:
    if (((r7) == (0))) goto L_82A077EC;
    r31 = r6;
    r30 = r5;
    r29 = r7;
L_82A076C4:
    f0 = (double)(*(const float *)(((char *)(r30) + (12))));
    if (((f0) <= (f31))) goto L_82A077DC;
L_82A076D4:
    v126 = *(const __vector4 *)(r30);
    r11 = ((unsigned int)stack) + (128);
    v63 = v126;
    *(__vector4 *)(r11) = v63;
    if (((f30) <= (f31))) goto L_82A07770;
    v3 = v127;
    r4 = ((unsigned int)stack) + (128);
    v2 = v127;
    f1 = f30;
    v1 = v63;
    r3 = (unsigned int)fn_82A03570(f1, v1, v2, v3, v4);
    r11 = ((unsigned int)stack) + (128);
    v63 = *(const __vector4 *)(r11);
    if (((r3) == (0))) goto L_82A07770;
    v1 = v127;
    r5 = ((unsigned int)stack) + (80);
    v2 = v63;
    r4 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_82A07430(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82A0776C;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (96))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (88))));
    f9 = ((double)(float)(f11));
    f10 = ((double)(float)(f12));
    f8 = (double)(float)(f9 / f10);
    if (((f8) >= (f29))) goto L_82A07770;
L_82A0776C:
    v63 = v126;
L_82A07770:
    v2 = v63;
    r5 = ((unsigned int)stack) + (80);
    v1 = v127;
    r4 = r27;
    r3 = r28;
    r3 = (unsigned int)fn_82A07430(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82A077DC;
    if (((r3) < (r11))) goto L_82A077A0;
    r3 = r11 + (-1);
L_82A077A0:
    f0 = (double)(*(const float *)((r31)));
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (104))));
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f11 = (double)(*(const double *)((stack + (112))));
    f8 = ((double)(float)(f9));
    f10 = ((double)(float)(f12));
    f7 = (double)(float)(f10 / f8);
    f6 = (double)(float)(f28 - f7);
    f5 = (double)(float)(f6 * f0);
    *(float *)((r31)) = (float)(f5);
L_82A077DC:
    r29 = r29 + (-1);
    r30 = r30 + (16);
    r31 = r31 + (4);
    if (((r29) != (0))) goto L_82A076C4;
L_82A077EC:
    r12 = ((unsigned int)stack) + (-48);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return r3;
}
