#include "xdk/vectorintrinsics.h"

extern void fn_822C6938(unsigned int, __vector4);
extern __vector4 fn_825613E0(__vector4, double, double);

__vector4 fn_822FB7C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;
    __vector4 v0, v1, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r30 = r4;
    if (((r11) == (0))) goto L_822FB838;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    v0 = *(const __vector4 *)(r4);
    r11 = r31 + (64);
    f0 = (double)(*(const float *)(((char *)(r31) + (64))));
    f2 = f0;
    v13 = __lvlx((const void *)(r11), (int)(0));
    f1 = (-f0);
    v13 = __vspltw(v13, 0x0);
    v1 = __vmulfp(v0, v13);
    v1 = fn_825613E0(v1, f1, f2);
    r11 = 16;
    r10 = 72;
    r3 = r31;
    *(__vector4 *)(((const char *)(r31) + (16))) = v1;
    v0 = __lvlx((const void *)(r31), (int)(72));
    v13 = *(const __vector4 *)(((const char *)(r30) + (16)));
    v0 = __vspltw(v0, 0x0);
    v1 = __vmulfp(v13, v0);
    fn_822C6938(r3, v1);
L_822FB838:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
