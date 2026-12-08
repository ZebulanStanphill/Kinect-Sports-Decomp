#include "xdk/vectorintrinsics.h"

extern int fn_830A6170();

unsigned int fn_82D9E088(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r7;
    r10 = 16;
    r11 = r11 + (4);
    r5 = r9;
    *(unsigned int *)((r4)) = (unsigned int)(r11);
    r7 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r31);
    r6 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(((const char *)(r31) + (16)));
    r10 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r11 + (2);
    r11 = (r9 << 4);
    r4 = r8;
    r3 = ((unsigned int)stack) + (80);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r31)));
    *(__vector4 *)(r7) = v12;
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r10) = v13;
    r3 = (unsigned int)fn_830A6170(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    r10 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (184))) = (unsigned int)(r10);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
