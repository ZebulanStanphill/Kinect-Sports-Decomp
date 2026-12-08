#include "xdk/vectorintrinsics.h"

extern int fn_82569980();
extern int fn_825B9718();

double fn_8260E420(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-32))) = (double)(f31);
    r30 = r3;
    r31 = r5;
    if (((r7) != (0))) goto L_8260E508;
    r11 = 16;
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r5) + (16))));
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r3) + (16)));
    *(__vector4 *)(r10) = v0;
    r3 = (unsigned int)fn_82569980(r4);
    if (((r3) == (-1))) goto L_8260E4AC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (216))));
    r11 = (unsigned int)((int)r3 * (48));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (104))));
    r11 = r10 + r11;
    r10 = 80;
    r8 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
    *(__vector4 *)(r8) = v0;
    if (((r9) == (0))) goto L_8260E4A4;
    f0 = (double)(*(const float *)(((char *)(r11) + (2236))));
    f13 = (double)(*(const float *)(((char *)(r11) + (160))));
    f31 = (double)(float)(f0 * f13);
    goto L_8260E4B0;
L_8260E4A4:
    f31 = (double)(*(const float *)(((char *)(r11) + (168))));
    goto L_8260E4B0;
L_8260E4AC:
    f31 = (double)(*(const float *)((stack + (88))));
L_8260E4B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r31) + (8))));
    r7 = r31 + (28);
    r11 = (unsigned int)(0 - (int)r11);
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f12 = (double)(*(const float *)(((char *)(r31) + (24))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    f2 = (double)(float)(f0 - f13);
    f1 = (double)(float)(f12 * f31);
    r6 = (r11 & r10);
    r3 = (unsigned int)fn_825B9718(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) == (0))) goto L_8260E508;
    f0 = (double)(*(const float *)(((char *)(r31) + (100))));
    f13 = (double)(*(const float *)(((char *)(r31) + (96))));
    f0 = (double)(float)(f0 * f31);
    f13 = (double)(float)(f13 * f31);
    *(float *)(((char *)(r3) + (8))) = (float)(f13);
    *(float *)(((char *)(r3) + (12))) = (float)(f0);
L_8260E508:
    f31 = (double)(*(const double *)((stack + (-32))));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
