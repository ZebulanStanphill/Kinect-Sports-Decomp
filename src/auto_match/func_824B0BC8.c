#include "xdk/vectorintrinsics.h"

extern float fn_828095F8();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_824B0BC8(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    *(double *)((stack + (-32))) = (double)(f30);
    *(double *)((stack + (-24))) = (double)(f31);
    v0 = __vmsum3fp(v1, v1);
    v13 = __vspltisw(0x1);
    v6 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f30 = f1;
    r31 = r3;
    v13 = __vcfsx(v13, 0x1);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v12 = __vrsqrtefp(v0);
    v10 = __vmulfp(v0, v13);
    v8 = __vcmpeqfp(v0, v6);
    v9 = __vmulfp(v12, v12);
    v7 = __vnmsubfp(v10, v9, v13);
    v12 = __vmaddfp(v12, v7, v12);
    v12 = __vmulfp(v0, v12);
    v10 = __vsel(v12, v0, v8);
    *(__vector4 *)(r11) = v10;
    f31 = (double)(*(const float *)((stack + (80))));
    if (((f31) != (f0))) goto L_824B0C3C;
    r3 = 1;
    goto L_824B0CD8;
L_824B0C3C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r10 = 64;
    v12 = __vrsqrtefp(v0);
    v10 = v0;
    v7 = __vmulfp(v0, v13);
    r9 = ((unsigned int)stack) + (80);
    v5 = __vcmpeqfp(v0, v6);
    v3 = *(const __vector4 *)(((const char *)(r11) + (64)));
    v4 = __vmsum3fp(v3, v3);
    v9 = __vmulfp(v12, v12);
    v0 = __vrsqrtefp(v4);
    v11 = v4;
    v8 = __vmulfp(v4, v13);
    v6 = __vcmpeqfp(v4, v6);
    v4 = __vnmsubfp(v7, v9, v13);
    v9 = __vmulfp(v0, v0);
    v7 = __vmaddfp(v12, v4, v12);
    v12 = __vnmsubfp(v8, v9, v13);
    v13 = __vmulfp(v1, v7);
    v0 = __vmaddfp(v0, v12, v0);
    v12 = __vsel(v13, v10, v5);
    v0 = __vmulfp(v3, v0);
    v13 = __vsel(v0, v11, v6);
    v0 = __vmsum3fp(v12, v13);
    *(__vector4 *)(r9) = v0;
    f1 = (double)(*(const float *)((stack + (80))));
    f1 = fn_828095F8(f1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (144))));
    f0 = (double)(*(const float *)(((char *)(r11) + (548))));
    f0 = (double)(float)(f1 * f0);
    if (((f31) < (f0))) goto L_824B0CD4;
    r3 = 1;
    if (((f0) < (f30))) goto L_824B0CD8;
L_824B0CD4:
    r3 = 0;
L_824B0CD8:
    f30 = (double)(*(const double *)((stack + (-32))));
    f31 = (double)(*(const double *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
