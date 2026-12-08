#include "xdk/vectorintrinsics.h"

extern int fn_82CE6010();

void fn_82DA3640(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r31 = r3 + (240);
    r30 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82CE6010(r3);
    r11 = r30 + (368);
    v9 = *(const __vector4 *)(r31);
    r10 = 16;
    r9 = 32;
    r8 = 320;
    r7 = 48;
    v0 = *(const __vector4 *)(r11);
    v10 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v12 = __vspltw(v0, 0x1);
    v13 = *(const __vector4 *)(((const char *)(r31) + (32)));
    v0 = __vspltw(v0, 0x2);
    v8 = *(const __vector4 *)(((const char *)(r30) + (320)));
    v10 = __vmulfp(v9, v10);
    v12 = __vmaddfp(v11, v12, v10);
    v0 = __vmaddfp(v13, v0, v12);
    v7 = __vsubfp(v8, v0);
    *(__vector4 *)(((const char *)(r31) + (48))) = v7;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
