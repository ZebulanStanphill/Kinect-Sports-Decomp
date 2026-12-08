#include "xdk/vectorintrinsics.h"

void fn_822C67A0(double f1, double f2, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v27, v28, v29, v30, v31, v64, v77;

    v5 = v1;
    v13 = __vspltisw(-0x1);
    v0 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (52);
    *(float *)((stack + (52))) = (float)(f1);
    v29 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (60);
    v11 = v77;
    v31 = __vsubfp(v2, v5);
    v13 = __vslw(v13, v13);
    v0 = __vcfsx(v0, 0x1);
    r9 = ((unsigned int)stack) + (-16);
    v12 = __lvlx((const void *)(r11), (int)(0));
    v28 = __vspltw(v12, 0x0);
    v30 = __vmsum3fp(v31, v31);
    v13 = __vandc(v31, v13);
    *(float *)((stack + (60))) = (float)(f2);
    r8 = ((unsigned int)stack) + (-16);
    v10 = __lvlx((const void *)(r10), (int)(0));
    v27 = __vspltw(v10, 0x0);
    v4 = __vcmpgtfp(v64, v13);
    v13 = __vrsqrtefp(v30);
    v12 = __vrsqrtefp(v30);
    v9 = __vmulfp(v30, v0);
    v7 = __vmulfp(v30, v0);
    v3 = __vcmpeqfp(v30, v29);
    v8 = __vmulfp(v13, v13);
    v6 = __vmulfp(v12, v12);
    v1 = __vnmsubfp(v9, v8, v0);
    v9 = __vnmsubfp(v7, v6, v0);
    v8 = __vmaddfp(v13, v1, v13);
    v1 = v2;
    v13 = __vmaddfp(v12, v9, v12);
    v9 = __vmulfp(v28, v8);
    v12 = __vmulfp(v30, v13);
    v13 = __vmulfp(v31, v9);
    v9 = __vsel(v12, v30, v3);
    *(__vector4 *)(r9) = v9;
    f0 = (double)(*(const float *)((stack + (-16))));
    v12 = __vsel(v13, v11, v4);
    v9 = __vmulfp(v12, v27);
    v7 = __vmsum3fp(v9, v9);
    v13 = __vrsqrtefp(v7);
    v10 = __vmulfp(v7, v0);
    v8 = __vcmpeqfp(v7, v29);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v7, v8);
    *(__vector4 *)(r8) = v13;
    f13 = (double)(*(const float *)((stack + (-16))));
    v1 = __vaddfp(v5, v9);
    return;
}
