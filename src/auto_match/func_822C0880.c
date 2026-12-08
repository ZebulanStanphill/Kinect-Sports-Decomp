#include "xdk/vectorintrinsics.h"

extern void fn_822B2EA8(unsigned int, unsigned int, __vector4);
extern unsigned int lbl_82193638[];

__vector4 fn_822C0880(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12;

    r11 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1456))));
    r10 = 128;
    r3 = ((unsigned int)stack) + (80);
    v2 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    v1 = v2;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    fn_822B2EA8(r3, r4, v1);
    r11 = ((unsigned int)stack) + (96);
    v0 = __vspltisw(0x1);
    r10 = (unsigned int)&lbl_82193638;
    v11 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_82193638;
    r3 = 1;
    v10 = __vcfsx(v0, 0x1);
    f0 = (double)(*(const float *)(((char *)(r10) + (28))));
    v0 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v2);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_822C0914;
    r3 = 0;
L_822C0914:
    return v1;
}
