#include "xdk/vectorintrinsics.h"

extern int fn_8249ABC0();

unsigned int fn_824A25D8(double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r3 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-16))) = (double)(f31);
    r12 = 128;
    *(__vector4 *)(stack + (128)) = v1;
    f31 = f1;
    r3 = (unsigned int)fn_8249ABC0();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (236))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    if (((r10) == (r9))) goto L_824A263C;
    r11 = (r9 & 0xFFFFFFFFu);
    r10 = ((unsigned int)stack) + (80);
    r11 = r11 + (-20);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    goto L_824A2664;
L_824A263C:
    r7 = r11 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r9 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    *(unsigned int *)((r9)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r9) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r9) + (12))) = (unsigned int)(r11);
L_824A2664:
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f0 + f31);
    f0 = (double)(*(const float *)((stack + (128))));
    if (((f0) < (f13))) goto L_824A268C;
    f13 = (double)(*(const float *)((stack + (88))));
    r11 = 1;
    f13 = (double)(float)(f13 - f31);
    if (((f0) < (f13))) goto L_824A2690;
L_824A268C:
    r11 = 0;
L_824A2690:
    f0 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(float)(f0 + f31);
    f0 = (double)(*(const float *)((stack + (136))));
    if (((f0) < (f13))) goto L_824A26C0;
    f13 = (double)(*(const float *)((stack + (92))));
    r11 = 1;
    f13 = (double)(float)(f13 - f31);
    if (((f0) < (f13))) goto L_824A26C4;
L_824A26C0:
    r11 = 0;
L_824A26C4:
    if (((r10) != (0))) goto L_824A26D8;
    r3 = 0;
    if (((r11) != (0))) goto L_824A26DC;
L_824A26D8:
    r3 = 1;
L_824A26DC:
    f31 = (double)(*(const double *)((stack + (-16))));
    return r3;
}
