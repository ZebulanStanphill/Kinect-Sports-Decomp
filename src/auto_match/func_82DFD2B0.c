#include "xdk/vectorintrinsics.h"

void fn_82DFD2B0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = r4 + (32);
    r9 = 16;
    r31 = r11 + (224);
    r8 = 32;
    r11 = r31 + (16);
    v0 = *(const __vector4 *)(r10);
    r7 = ((unsigned int)stack) + (80);
    v13 = __vspltw(v0, 0x0);
    r30 = r4;
    v12 = __vspltw(v0, 0x1);
    r4 = ((unsigned int)stack) + (80);
    v0 = __vspltw(v0, 0x2);
    r3 = r31;
    v11 = *(const __vector4 *)(r11);
    v10 = __vmulfp(v11, v13);
    v11 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v12 = __vmaddfp(v11, v12, v10);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r7) = v0;
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (68))));
    ctr = r5;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r30 + (16);
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
