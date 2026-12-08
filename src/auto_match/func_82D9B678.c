#include "xdk/vectorintrinsics.h"

extern void fn_82CEC730();

void fn_82D9B678(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = r3;
    r10 = 192;
    r5 = r11 + (16);
    r9 = 32;
    r8 = 48;
    r7 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r11) + (192)));
    r6 = ((unsigned int)stack) + (96);
    v13 = __vspltw(v0, 0x0);
    v12 = *(const __vector4 *)(r5);
    v11 = __vspltw(v0, 0x1);
    v10 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v9 = __vspltw(v0, 0x2);
    v8 = *(const __vector4 *)(((const char *)(r11) + (48)));
    r11 = ((unsigned int)stack) + (112);
    v7 = __vmulfp(v13, v12);
    r3 = r4;
    v6 = __vmulfp(v11, v10);
    r4 = ((unsigned int)stack) + (80);
    v5 = __vmulfp(v9, v8);
    *(__vector4 *)(r7) = v7;
    *(__vector4 *)(r6) = v6;
    *(__vector4 *)(r11) = v5;
    fn_82CEC730(r3, r4, r5);
    return;
}
