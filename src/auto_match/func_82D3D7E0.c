#include "xdk/vectorintrinsics.h"

void fn_82D3D7E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r30 = r4;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r31 + (32);
    v0 = *(const __vector4 *)(r30);
    v11 = __vspltw(v0, 0x0);
    r9 = 16;
    v10 = __vspltw(v0, 0x1);
    r8 = 32;
    v0 = __vspltw(v0, 0x2);
    r7 = 48;
    v9 = *(const __vector4 *)(r11);
    v11 = __vmulfp(v9, v11);
    v12 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v13 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v8 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v13, v0, v12);
    v7 = __vaddfp(v0, v8);
    *(__vector4 *)(r30) = v7;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
