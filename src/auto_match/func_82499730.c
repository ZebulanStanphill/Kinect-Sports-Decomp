#include "xdk/vectorintrinsics.h"

void fn_82499730(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0;

    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r31 = r3;
    r9 = r4 + (16);
    r8 = r3 + (16);
    r30 = r4;
    r11 = r4 + (48);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r7);
    r10 = r3 + (48);
    v0 = *(const __vector4 *)(r9);
    r3 = r3 + (80);
    *(__vector4 *)(r8) = v0;
    r4 = r4 + (80);
    f0 = (double)(*(const float *)(((char *)(r30) + (32))));
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (36))));
    *(float *)(((char *)(r31) + (36))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (40))));
    *(float *)(((char *)(r31) + (40))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (44))));
    *(unsigned char *)(((char *)(r31) + (44))) = (unsigned char)(r9);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (45))));
    *(unsigned char *)(((char *)(r31) + (45))) = (unsigned char)(r9);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)(((char *)(r30) + (64))));
    *(float *)(((char *)(r31) + (64))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (68))));
    *(float *)(((char *)(r31) + (68))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (72))));
    *(float *)(((char *)(r31) + (72))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (76))));
    *(unsigned char *)(((char *)(r31) + (76))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (77))));
    *(unsigned char *)(((char *)(r31) + (77))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (96))));
    r3 = r31;
    *(unsigned char *)(((char *)(r31) + (96))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (97))));
    *(unsigned char *)(((char *)(r31) + (97))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (98))));
    *(unsigned char *)(((char *)(r31) + (98))) = (unsigned char)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (100))));
    *(float *)(((char *)(r31) + (100))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (104))));
    *(float *)(((char *)(r31) + (104))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (108))));
    *(float *)(((char *)(r31) + (108))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (112))));
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (116))));
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r11);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
