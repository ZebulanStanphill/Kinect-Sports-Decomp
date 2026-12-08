#include "xdk/vectorintrinsics.h"

extern float fn_82D40880();
extern void fn_82D408C8();
extern float lbl_831819C8;

void fn_82D40FE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0;
    __vector4 v0, v13;

    *(float *)(((char *)(r3) + (16))) = (float)(f2);
    f11 = f1;
    r9 = (unsigned int)&lbl_831819C8;
    r7 = 1;
    r6 = 0;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r11 = 2;
    *(unsigned short *)(((char *)(r3) + (6))) = (unsigned short)(r7);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)((&lbl_831819C8)));
    if (((f0) >= (f13))) goto L_82D4104C;
    f1 = fn_82D40880();
    f0 = (double)(float)(f0 - f1);
    *(float *)(((char *)(r9) + (6600))) = (float)(f0);
L_82D4104C:
    r11 = 32;
    v0 = *(const __vector4 *)(r4);
    r10 = 48;
    f0 = (double)(*(const float *)(((char *)(r3) + (16))));
    f13 = (double)(float)(f0 + f11);
    *(__vector4 *)(((const char *)(r3) + (32))) = v0;
    v13 = *(const __vector4 *)(r5);
    *(float *)(((char *)(r3) + (20))) = (float)(f11);
    *(__vector4 *)(((const char *)(r3) + (48))) = v13;
    *(float *)(((char *)(r3) + (44))) = (float)(f13);
    f12 = (double)(*(const float *)(((char *)(r3) + (16))));
    f11 = (double)(float)(f12 + f11);
    *(float *)(((char *)(r3) + (60))) = (float)(f11);
    fn_82D408C8(r3);
    *(float *)(((char *)(r3) + (24))) = (float)(f0);
    return;
}
