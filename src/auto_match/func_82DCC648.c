#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];

__vector4 fn_82DCC648(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v31;
    unsigned int cr6 = 0;

    v0 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (-16);
    v13 = *(const __vector4 *)(r4);
    r11 = (unsigned int)&lbl_82132D10;
    v11 = __vcmpgtfp(v13, v0);
    v10 = *(const __vector4 *)(r5);
    r9 = (unsigned int)&lbl_82132D10;
    v8 = __vspltisw(0x0);
    v0 = *(const __vector4 *)(r10);
    v0 = __vxor(v0, v0);
    v7 = *(const __vector4 *)(r9);
    v9 = __vand(v11, v10);
    v10 = __vsel(v0, v7, v10);
    v0 = __vsel(v0, v7, v9);
    v6 = __vmsum4fp(v10, v7);
    v5 = __vmsum4fp(v0, v7);
    v4 = __vspltw(v6, 0x0);
    v3 = __vspltw(v5, 0x0);
    v2 = __vaddfp(v3, v3);
    v1 = __vcmpgefp(v2, v4);
    v31 = __vcmpequwR(v1, v8, &cr6);
    r7 = (~(r8 | r8));
    r3 = (r7 & 0x00000080u);
    return v1;
}
