#include "xdk/vectorintrinsics.h"

extern void fn_82F50D88(unsigned int, __vector4);
extern void fn_82F50E10();
extern int fn_82F52188();
extern unsigned int lbl_821CA45C[];

__vector4 fn_824CCE58(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v75;

    *(double *)((stack + (-56))) = (double)(f31);
    r30 = r3;
    r27 = r5;
    r5 = 1;
    r3 = ((unsigned int)stack) + (96);
    r31 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r3 = (unsigned int)fn_82F52188(r3, r4, r5);
    r11 = r3;
    r29 = r31 + (128);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r29) = v0;
    fn_82F50E10(r3, r4);
    r11 = (unsigned int)&lbl_821CA45C;
    v1 = v75;
    r7 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    f3 = f31;
    f2 = f31;
    f1 = f31;
    fn_82F50D88(r3, v1);
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82F52188(r3, r4, r5);
    r11 = r3;
    r28 = r31 + (144);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = ((unsigned int)stack) + (80);
    f3 = f31;
    r7 = 0;
    f2 = f31;
    f1 = f31;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r28) = v0;
    v1 = *(const __vector4 *)(r10);
    fn_82F50D88(r3, v1);
    r11 = (r27 & 0xFFu);
    r3 = r30;
    if (((r11) != (0))) goto L_824CCF1C;
    v0 = *(const __vector4 *)(r28);
    goto L_824CCF20;
L_824CCF1C:
    v0 = *(const __vector4 *)(r29);
L_824CCF20:
    *(__vector4 *)(r30) = v0;
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
}
