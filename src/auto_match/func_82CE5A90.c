#include "xdk/vectorintrinsics.h"

extern void fn_82CE57B0();
extern float lbl_82132D70;

void fn_82CE5A90(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r10 = 0, r11 = 0, r31 = 0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    r31 = r3;
    fn_82CE57B0(r3, r4);
    r11 = (unsigned int)&lbl_82132D70;
    v11 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_82132D70;
    v12 = v11;
    v6 = *(const __vector4 *)(r3);
    v5 = __vmsum4fp(v6, v6);
    v13 = *(const __vector4 *)(r10);
    v0 = __vrsqrtefp(v5);
    v9 = __vmulfp(v5, v13);
    v8 = __vcmpeqfp(v11, v5);
    v10 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v9, v10, v13);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v9, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v8);
    v4 = __vspltw(v13, 0x0);
    v3 = __vmulfp(v6, v4);
    *(__vector4 *)(r3) = v3;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
