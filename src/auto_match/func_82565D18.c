#include "xdk/vectorintrinsics.h"

extern int fn_8253B050();
extern int fn_82559EF0(__vector4, unsigned int, unsigned int);

__vector4 fn_82565D18(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = r4;
    r30 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (56))));
    r31 = r3;
    r4 = (unsigned int)(*(const unsigned __int64 *)((r4)));
    r3 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (16))));
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (24))));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (32))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (40))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (48))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r30);
    r3 = (unsigned int)fn_8253B050(r3, r4, r5);
    r11 = 32;
    v12 = v67;
    v11 = *(const __vector4 *)(((const char *)(r31) + (32)));
    r10 = ((unsigned int)stack) + (144);
    r9 = ((unsigned int)stack) + (128);
    v0 = v77;
    v8 = __vspltw(v11, 0x2);
    r8 = ((unsigned int)stack) + (112);
    v9 = __vspltw(v11, 0x1);
    r7 = ((unsigned int)stack) + (96);
    v11 = __vspltw(v11, 0x0);
    r4 = r31 + (72);
    v10 = *(const __vector4 *)(r10);
    r3 = r31 + (52);
    v13 = *(const __vector4 *)(r9);
    v8 = __vmaddfp(v13, v8, v10);
    v10 = *(const __vector4 *)(r8);
    v13 = *(const __vector4 *)(r7);
    v10 = __vmaddfp(v9, v10, v8);
    v13 = __vmaddfp(v11, v13, v10);
    v1 = __vsel(v13, v0, v12);
    r3 = (unsigned int)fn_82559EF0(v1, r3, r4);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
