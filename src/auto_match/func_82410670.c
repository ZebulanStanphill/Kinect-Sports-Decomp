#include "xdk/vectorintrinsics.h"

extern float lbl_8218EC10;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

double fn_82410670(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v12, v13;

    r11 = 480;
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r9 = (unsigned int)&lbl_821954B0;
    r7 = ((unsigned int)stack) + (-16);
    v10 = __vcfsx(v0, 0x1);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r3) + (480)));
    r11 = (unsigned int)&lbl_821954B0;
    v8 = __vmsum3fp(v0, v0);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)&lbl_8218EC10;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)(((char *)(r11) + (60))));
    f12 = (double)(*(const float *)(((char *)(r10) + (1384))));
    f0 = (double)(*(const float *)((&lbl_8218EC10)));
    f13 = (double)(float)(f12 * f13);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r7) = v13;
    f12 = (double)(*(const float *)((stack + (-16))));
    f1 = (double)(float)(f12 / f13);
    return f1;
}
