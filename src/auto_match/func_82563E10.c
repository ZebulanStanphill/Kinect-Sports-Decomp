#include "xdk/vectorintrinsics.h"

extern void fn_82563ED0(unsigned int, __vector4, unsigned int);
extern void fn_82564018();
extern double lbl_821954B0;

__vector4 fn_82563E10(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v12;

    r11 = ((unsigned int)stack) + (128);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (2108))));
    v0 = *(const __vector4 *)(r4);
    r30 = r3;
    *(__vector4 *)(r11) = v0;
    *(float *)((stack + (144))) = (float)(f1);
    *(float *)((stack + (148))) = (float)(f2);
    if (((r31) == (0))) goto L_82563EB8;
    r11 = (unsigned int)&lbl_821954B0;
    v1 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (96);
    r9 = 256;
    r11 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(r10) = v1;
    v0 = __lvlx((const void *)(r11), (int)(256));
    v12 = __vspltw(v0, 0x0);
L_82563E68:
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (128);
    r31 = r31 + (-1);
    fn_82563ED0(r3, v1, r4);
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(r11);
    v0 = __vmaddfp(v0, v12, v1);
    *(__vector4 *)(r10) = v0;
    fn_82564018(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v1 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v1;
    if (((r31) != (0))) goto L_82563E68;
    *(__vector4 *)(r30) = v1;
L_82563EB8:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
