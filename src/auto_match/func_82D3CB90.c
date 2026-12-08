#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_8217D960[];

void fn_82D3CB90(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r4);
    r10 = 32;
    v12 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_8209AB20;
    r8 = (unsigned int)&lbl_8217D960;
    r6 = (unsigned int)&lbl_8217D960;
    v11 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v0 = *(const __vector4 *)(r9);
    r3 = ((unsigned int)stack) + (-16);
    v10 = __vand(v13, v0);
    r11 = ((unsigned int)stack) + (-32);
    r10 = ((unsigned int)stack) + (-32);
    v9 = *(const __vector4 *)(r6);
    v8 = *(const __vector4 *)(r4);
    v0 = __vxor(v11, v10);
    v7 = __vcmpgtfp(v12, v0);
    *(__vector4 *)(r11) = v0;
    v6 = __vand(v7, v9);
    v5 = __vmsum4fp(v6, v8);
    v4 = __vctsxs(v5, 0x0);
    *(__vector4 *)(r3) = v4;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (-16))));
    r8 = (r9 & 0x0000000Eu);
    r7 = r8 | 0x3F000000u;
    *(unsigned int *)((stack + (-20))) = (unsigned int)(r7);
    v3 = *(const __vector4 *)(r10);
    *(__vector4 *)(r5) = v3;
    return;
}
