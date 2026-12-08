#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82138740[];
extern unsigned int lbl_82138750[];

void fn_82D4D778(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)&lbl_82138750;
    f31 = f1;
    r10 = (unsigned int)&lbl_82138740;
    r9 = (unsigned int)&lbl_82138750;
    r8 = (unsigned int)&lbl_82138740;
    r30 = r6 + (16);
    r27 = r3;
    r26 = r4;
    v0 = *(const __vector4 *)(r9);
    r31 = r6;
    v13 = *(const __vector4 *)(r8);
    r29 = 0;
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r30) = v13;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    if (((int)(r7) <= (int)(0))) goto L_82D4D818;
    r28 = 0;
L_82D4D7D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24))));
    r4 = r26;
    r3 = ((unsigned int)stack) + (80);
    r5 = r11 + r28;
    r11 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r31);
    r29 = r29 + (1);
    v12 = *(const __vector4 *)(r30);
    r28 = r28 + (16);
    v0 = *(const __vector4 *)(r11);
    v11 = __vminfp(v13, v0);
    v10 = __vmaxfp(v12, v0);
    *(__vector4 *)(r31) = v11;
    *(__vector4 *)(r30) = v10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (28))));
    if (((int)(r29) < (int)(r10))) goto L_82D4D7D0;
L_82D4D818:
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r27) + (60))));
    f13 = (double)(float)(f0 + f31);
    *(float *)((stack + (80))) = (float)(f13);
    v0 = *(const __vector4 *)(r31);
    v13 = *(const __vector4 *)(r11);
    v12 = __vspltw(v13, 0x0);
    v11 = __vsubfp(v0, v12);
    *(__vector4 *)(r31) = v11;
    v10 = *(const __vector4 *)(r30);
    v9 = __vaddfp(v10, v12);
    *(__vector4 *)(r30) = v9;
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
