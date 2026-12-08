#include "xdk/vectorintrinsics.h"

extern int fn_82D06938();

void fn_82D06A28(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13;

    r5 = r4;
    r31 = r3;
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82D06938(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (128);
    r7 = 16;
    r6 = 32;
    v0 = *(const __vector4 *)(r11);
    r5 = 48;
    v13 = *(const __vector4 *)(r10);
    v12 = *(const __vector4 *)(r9);
    v11 = *(const __vector4 *)(r8);
    *(__vector4 *)(r4) = v0;
    *(__vector4 *)(((const char *)(r4) + (16))) = v13;
    *(__vector4 *)(((const char *)(r4) + (32))) = v12;
    *(__vector4 *)(((const char *)(r4) + (48))) = v11;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
