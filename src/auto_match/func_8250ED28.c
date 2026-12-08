#include "xdk/vectorintrinsics.h"

extern int fn_8250EFF0();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned int lbl_821914A0[];

void fn_8250ED28(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v13;

    r31 = r3;
    r5 = r4 + (4);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_8250EFF0(r3, r5);
    r9 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    v0 = *(const __vector4 *)(r9);
    if (((r11) == (r10))) goto L_8250ED98;
    r9 = (unsigned int)&lbl_821914A0;
    r9 = (unsigned int)&lbl_821914A0;
    f0 = (double)(*(const float *)(((char *)(r9) + (16))));
L_8250ED70:
    v13 = *(const __vector4 *)(r11);
    r9 = ((unsigned int)stack) + (96);
    v13 = __vmsum3fp(v0, v13);
    *(__vector4 *)(r9) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) > (f0))) goto L_8250EE28;
    r11 = r11 + (32);
    if (((r11) != (r10))) goto L_8250ED70;
L_8250ED98:
    r11 = ((unsigned int)stack) + (96);
    r30 = 0;
    r3 = 32;
    *(__vector4 *)(r11) = v0;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_8250EE38;
    r9 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r10 = r11 + (32);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r10);
    r3 = r31;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)((r9)));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (8))));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (16))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r9) + (24))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r10);
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r8);
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r9);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_8250EE10;
    fn_8265CA20(r3);
L_8250EE10:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_8250EE28:
    r4 = ((unsigned int)stack) + (128);
    r3 = r11 + (16);
    goto L_8250EE10;
L_8250EE38:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
}
