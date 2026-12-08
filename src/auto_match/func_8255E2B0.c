#include "xdk/vectorintrinsics.h"

extern int fn_8255E530();

__vector4 fn_8255E2B0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v1, v6, v7, v8, v9, v10, v11, v12, v13, v67, v76, v77;

    r5 = r4;
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8255E530(r3, r4, r5);
    r11 = 48;
    r10 = 32;
    v8 = __vspltw(v76, 0x2);
    r9 = 16;
    v7 = __vspltw(v76, 0x1);
    v6 = __vspltw(v76, 0x0);
    v13 = *(const __vector4 *)(r3);
    v12 = v67;
    v11 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v0 = v77;
    v10 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v11 = __vmaddfp(v10, v8, v11);
    v9 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v11 = __vmaddfp(v7, v9, v11);
    v13 = __vmaddfp(v6, v13, v11);
    v1 = __vsel(v13, v0, v12);
    return v1;
}
