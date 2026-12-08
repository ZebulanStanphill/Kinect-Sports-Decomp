#include "xdk/vectorintrinsics.h"

extern void fn_822B3488(__vector4, unsigned int, __vector4, double);
extern float ltcg_pool_0_0f;

double fn_822C8C60(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r11 = ((unsigned int)stack) + (80);
    r31 = r3;
    r30 = r4;
    *(__vector4 *)(r11) = v1;
    if (((r5) == (0))) goto L_822C8CAC;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r3 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    fn_822B3488(v1, r3, v2, f1);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r11) = v0;
L_822C8CAC:
    if (((r30) == (0))) goto L_822C8CC0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((stack + (84))) = (float)(f0);
L_822C8CC0:
    v11 = __vmsum4fp(v2, v2);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltisw(0x1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    v9 = __vspltisw(0x0);
    r9 = 16;
    v10 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v10);
    v9 = __vcmpeqfp(v11, v9);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v2, v0);
    v12 = __vsel(v0, v13, v9);
    *(__vector4 *)(((const char *)(r11) + (16))) = v12;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
