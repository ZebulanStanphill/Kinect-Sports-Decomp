#include "xdk/vectorintrinsics.h"

extern int fn_82CE6010();
extern unsigned int lbl_8209AB20[];

double fn_82D41C68(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r31 = r4;
    r10 = (unsigned int)&lbl_8209AB20;
    r27 = r4 + (16);
    r9 = (unsigned int)&lbl_8209AB20;
    r30 = r3;
    *(float *)((r4)) = (float)(f0);
    r8 = 48;
    v0 = *(const __vector4 *)(r31);
    v13 = __vspltw(v0, 0x0);
    *(__vector4 *)(r31) = v13;
    r7 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(r9);
    v12 = __vxor(v13, v0);
    *(__vector4 *)(r27) = v12;
    r4 = r3 + (32);
    v11 = *(const __vector4 *)(((const char *)(r30) + (48)));
    r3 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r7) = v11;
    r3 = (unsigned int)fn_82CE6010(r3, r4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r29 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82D41D48;
    r28 = 0;
L_82D41CE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r6 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (112);
    f1 = f31;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    r8 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r31);
    r7 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r27);
    r29 = r29 + (1);
    r28 = r28 + (4);
    v12 = *(const __vector4 *)(r8);
    v11 = *(const __vector4 *)(r7);
    v10 = __vminfp(v0, v12);
    v9 = __vmaxfp(v13, v11);
    *(__vector4 *)(r31) = v10;
    *(__vector4 *)(r27) = v9;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    if (((int)(r29) < (int)(r6))) goto L_82D41CE8;
L_82D41D48:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
