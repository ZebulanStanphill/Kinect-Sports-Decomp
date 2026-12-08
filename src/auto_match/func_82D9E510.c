#include "xdk/vectorintrinsics.h"

extern int fn_830A6890();

unsigned int fn_82D9E510(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r7;
    r6 = r5;
    r10 = r11 + (4);
    r5 = 16;
    *(unsigned int *)((r4)) = (unsigned int)(r10);
    r7 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r31);
    r30 = ((unsigned int)stack) + (80);
    r29 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r6)));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r28 = r11 + (16);
    v13 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r5 = r10 + (2);
    r10 = (r5 << 4);
    r5 = r9;
    r4 = r8;
    r3 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(((const char *)(r10) + (int)(r31)));
    *(unsigned int *)((r6)) = (unsigned int)(r28);
    *(__vector4 *)(r7) = v12;
    *(__vector4 *)(r30) = v0;
    *(__vector4 *)(r29) = v13;
    f0 = (double)(*(const float *)((r11)));
    *(float *)((stack + (128))) = (float)(f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((stack + (132))) = (float)(f13);
    r3 = (unsigned int)fn_830A6890(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r9 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r9);
    return r3;
}
