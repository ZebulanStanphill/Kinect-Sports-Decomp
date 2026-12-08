#include "xdk/vectorintrinsics.h"

void fn_82CEC840(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v12, v13;

    r5 = r4;
    r4 = r3;
    r6 = r3;
    r3 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (112);
    r11 = 16;
    r10 = 32;
    v0 = *(const __vector4 *)(r5);
    v13 = *(const __vector4 *)(r4);
    v12 = *(const __vector4 *)(r3);
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(((const char *)(r6) + (16))) = v13;
    *(__vector4 *)(((const char *)(r6) + (32))) = v12;
    return;
}
