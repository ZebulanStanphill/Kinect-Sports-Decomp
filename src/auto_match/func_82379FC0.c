#include "xdk/vectorintrinsics.h"

extern void fn_8237A078();
extern void fn_8237AFE8(unsigned int, __vector4);
extern float lbl_831D1B28;
extern unsigned int lbl_8329EA20[];

void fn_82379FC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2, double f3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v127;

    *(double *)((stack + (-56))) = (double)(f30);
    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)&lbl_831D1B28;
    f13 = (double)(*(const float *)(((char *)(r3) + (36))));
    r31 = r3;
    v127 = v1;
    r11 = (unsigned int)&lbl_831D1B28;
    f31 = f2;
    r30 = r5;
    f30 = f3;
    r29 = r6;
    r28 = r9;
    f0 = (double)(*(const float *)(((char *)(r11) + (64))));
    f0 = (double)(float)(f0 + f1);
    *(float *)((stack + (96))) = (float)(f0);
    if (((f13) >= (f0))) goto L_8237A060;
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_8329EA20;
    r9 = 32;
    r10 = (unsigned int)&lbl_8329EA20;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v12 = *(const __vector4 *)(r10);
    v1 = __vsel(v0, v13, v12);
    fn_8237AFE8(r3, v1);
    v1 = v127;
    r8 = r28;
    f2 = f30;
    r5 = r29;
    f1 = f31;
    r4 = r30;
    r3 = r31;
    fn_8237A078(r3, r4, r5, f1, f2, r6);
L_8237A060:
    f30 = (double)(*(const double *)((stack + (-56))));
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
