#include "xdk/vectorintrinsics.h"

extern void fn_830A5FF8();

unsigned int fn_82D9D858(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r7;
    r3 = r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (76))));
    r11 = r11 + (4);
    r7 = 16;
    *(unsigned int *)((r4)) = (unsigned int)(r11);
    r6 = r5;
    v0 = *(const __vector4 *)(r31);
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r5 = r9;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = r11 + (2);
    v13 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r11 = (r4 << 4);
    r9 = r10 + (16);
    r30 = ((unsigned int)stack) + (96);
    r29 = ((unsigned int)stack) + (80);
    r4 = r3;
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    *(unsigned int *)((r6)) = (unsigned int)(r9);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r3 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r30) = v11;
    v12 = __vsubfp(v0, v13);
    r11 = (r7 << 3);
    r6 = r11 + r8;
    *(__vector4 *)(r29) = v12;
    f0 = (double)(*(const float *)((r10)));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r6);
    *(float *)((stack + (112))) = (float)(f0);
    fn_830A5FF8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r5 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r5);
    return r3;
}
