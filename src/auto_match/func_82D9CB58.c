#include "xdk/vectorintrinsics.h"

void fn_82D9CB58(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r10 = ((unsigned int)stack) + (28);
    *(float *)((stack + (28))) = (float)(f1);
    v12 = *(const __vector4 *)(r5);
    r9 = 192;
    r11 = r3 + (208);
    v11 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vspltw(v11, 0x0);
    v12 = __vmulfp(v12, v10);
    v9 = *(const __vector4 *)(((const char *)(r3) + (192)));
    v0 = __vspltw(v9, 0x3);
    v13 = *(const __vector4 *)(r11);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r11) = v0;
    return;
}
