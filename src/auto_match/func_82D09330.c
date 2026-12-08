#include "xdk/vectorintrinsics.h"

extern float lbl_82132D70;

void fn_82D09330(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v0 = *(const __vector4 *)(r4);
    v13 = *(const __vector4 *)(r5);
    r10 = (unsigned int)&lbl_82132D70;
    v12 = __vsubfp(v13, v0);
    r8 = (unsigned int)&lbl_82132D70;
    v11 = __vspltisw(0x0);
    r7 = ((unsigned int)stack) + (-16);
    v10 = __lvlx((const void *)(r9), (int)(0));
    v9 = v11;
    v8 = __vspltw(v10, 0x0);
    v13 = *(const __vector4 *)(r8);
    v7 = __vmulfp(v12, v8);
    v6 = __vmsum3fp(v7, v7);
    v5 = __vaddfp(v0, v7);
    v0 = __vrsqrtefp(v6);
    v7 = __vcmpeqfp(v11, v6);
    v10 = __vmulfp(v6, v13);
    v11 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v8, v0);
    v12 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v12, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v9, v7);
    v4 = __vmulfp(v6, v13);
    __stvewx(v4, (void *)(r7), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    f13 = (double)(float)(f0 + f1);
    *(__vector4 *)(r3) = v5;
    *(float *)(((char *)(r3) + (12))) = (float)(f13);
    return;
}
