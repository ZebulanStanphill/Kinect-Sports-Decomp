#include "xdk/vectorintrinsics.h"

extern int fn_822C8E90();
extern int fn_822C98C0();

__vector4 fn_822C8860(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v127;

    *(double *)((stack + (-24))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r4 = r3;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822C8E90(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r4 = r31;
    f1 = f31;
    r3 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(r11);
    v1 = v127;
    r3 = (unsigned int)fn_822C98C0(r3, r4);
    v11 = __vmsum4fp(v127, v127);
    v0 = __vspltisw(0x1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    v9 = __vspltisw(0x0);
    r11 = 16;
    r10 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v0, 0x1);
    v8 = *(const __vector4 *)(r10);
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v10);
    v9 = __vcmpeqfp(v11, v9);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v127, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(((const char *)(r9) + (16))) = v12;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    *(__vector4 *)(r11) = v8;
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
