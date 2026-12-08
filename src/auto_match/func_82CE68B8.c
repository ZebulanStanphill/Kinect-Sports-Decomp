#include "xdk/vectorintrinsics.h"

void fn_82CE68B8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v11, v12, v13;

    r11 = 16;
    v0 = *(const __vector4 *)(r3);
    r10 = 32;
    r9 = 48;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r11 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (112);
    v12 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r5 = r4;
    *(__vector4 *)(r8) = v0;
    r4 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r7) = v13;
    *(__vector4 *)(r11) = v11;
    *(__vector4 *)(r6) = v12;
    return;
}
