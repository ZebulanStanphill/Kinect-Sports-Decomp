#include "xdk/vectorintrinsics.h"

void fn_82D4A060(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r29 = r4;
    r31 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r10 = r30 + (32);
    v9 = *(const __vector4 *)(r29);
    r9 = 16;
    v8 = *(const __vector4 *)(r31);
    r8 = 32;
    r11 = r31 + (16);
    v0 = *(const __vector4 *)(r10);
    v12 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(((const char *)(r29) + (16)));
    v11 = __vspltw(v0, 0x1);
    v10 = *(const __vector4 *)(((const char *)(r29) + (32)));
    v0 = __vspltw(v0, 0x2);
    v12 = __vmulfp(v9, v12);
    v13 = __vmaddfp(v13, v11, v12);
    v0 = __vmaddfp(v10, v0, v13);
    v7 = __vaddfp(v8, v0);
    *(__vector4 *)(r31) = v7;
    v6 = *(const __vector4 *)(r11);
    v5 = __vaddfp(v6, v0);
    *(__vector4 *)(r11) = v5;
    return;
}
