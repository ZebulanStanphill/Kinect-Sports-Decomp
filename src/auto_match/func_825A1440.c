#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_8258AF18();

void fn_825A1440(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r31 = r3;
    r29 = r5;
    r5 = 64;
    r3 = r3 + (224);
    r30 = r4;
    r3 = (unsigned int)XMemCpy(r3, r5);
    r9 = 288;
    r4 = r31 + (32);
    v0 = *(const __vector4 *)(r29);
    r11 = r30 + (16);
    r10 = r4 + (16);
    *(__vector4 *)(((const char *)(r31) + (288))) = v0;
    f0 = (double)(*(const float *)(((char *)(r30) + (48))));
    f13 = (double)(*(const float *)(((char *)(r30) + (36))));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r4) = v0;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f10 = (double)(*(const float *)(((char *)(r31) + (32))));
    f9 = (double)(*(const float *)(((char *)(r31) + (40))));
    f12 = (double)(*(const float *)(((char *)(r31) + (52))));
    f11 = (double)(*(const float *)(((char *)(r31) + (56))));
    f8 = (double)(*(const float *)(((char *)(r31) + (48))));
    f8 = (double)(float)(f8 + f0);
    f9 = (double)(float)(f9 - f0);
    *(float *)(((char *)(r31) + (40))) = (float)(f9);
    f10 = (double)(float)(f10 - f0);
    *(float *)(((char *)(r31) + (32))) = (float)(f10);
    f13 = (double)(float)(f12 + f13);
    *(float *)(((char *)(r31) + (48))) = (float)(f8);
    f0 = (double)(float)(f11 + f0);
    *(float *)(((char *)(r31) + (52))) = (float)(f13);
    *(float *)(((char *)(r31) + (56))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r3 = r11 + (1748);
    r3 = (unsigned int)fn_8258AF18(r3, r4, r5);
    return;
}
