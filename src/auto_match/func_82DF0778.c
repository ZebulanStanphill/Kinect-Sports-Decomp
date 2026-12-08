#include "xdk/vectorintrinsics.h"

extern float lbl_82132D70;

void fn_82DF0778(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v0 = *(const __vector4 *)(r3);
    r11 = (unsigned int)&lbl_82132D70;
    v13 = *(const __vector4 *)(r4);
    v12 = __vspltisw(0x0);
    v7 = __vsubfp(v13, v0);
    r10 = (unsigned int)&lbl_82132D70;
    r9 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(r10);
    v4 = __vmsum3fp(v7, v7);
    v13 = __vrsqrtefp(v4);
    v9 = __vmulfp(v4, v0);
    v6 = __vcmpeqfp(v12, v4);
    v10 = __vmulfp(v13, v13);
    v5 = __vnmsubfp(v9, v10, v0);
    v13 = __vmaddfp(v13, v5, v13);
    v11 = __vmulfp(v13, v13);
    v10 = __vnmsubfp(v9, v11, v0);
    v13 = __vmaddfp(v13, v10, v13);
    v11 = __vsel(v13, v12, v6);
    v3 = __vmulfp(v4, v11);
    __stvewx(v3, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    if (((f13) <= (f0))) goto L_82DF0884;
    f12 = (double)(float)(f13 / f1);
    r10 = ((unsigned int)stack) + (-16);
    v13 = *(const __vector4 *)(r5);
    r9 = ((unsigned int)stack) + (-16);
    f11 = (double)(float)(f12 * f0);
    *(float *)((stack + (-16))) = (float)(f11);
    v11 = __lvlx((const void *)(r10), (int)(0));
    v10 = __vspltw(v11, 0x0);
    v8 = __vmulfp(v13, v10);
    v4 = __vmsum3fp(v8, v8);
    v13 = __vrsqrtefp(v4);
    v10 = __vmulfp(v4, v0);
    v6 = __vcmpeqfp(v12, v4);
    v11 = __vmulfp(v13, v13);
    v5 = __vnmsubfp(v10, v11, v0);
    v13 = __vmaddfp(v13, v5, v13);
    v11 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v11, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v13 = __vsel(v0, v12, v6);
    v3 = __vmulfp(v4, v13);
    __stvewx(v3, (void *)(r9), (int)(0));
    f0 = (double)(*(const float *)((stack + (-16))));
    if (((f0) <= (f1))) goto L_82DF0864;
    r11 = ((unsigned int)stack) + (-16);
    f0 = (double)(float)(f1 / f0);
    *(float *)((stack + (-16))) = (float)(f0);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v0, 0x0);
    v8 = __vmulfp(v8, v13);
L_82DF0864:
    r11 = ((unsigned int)stack) + (-16);
    f0 = (double)(float)(f1 / f13);
    *(float *)((stack + (-16))) = (float)(f0);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v7, v0, v8);
    *(__vector4 *)(r7) = v0;
    return;
L_82DF0884:
    *(__vector4 *)(r7) = v7;
    return;
}
