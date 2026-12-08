#include "xdk/vectorintrinsics.h"

extern int fn_82539798();

void fn_82500780(unsigned int r3, double f1, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f2 = 0.0, f7 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13;

    r11 = ((unsigned int)stack) + (160);
    f7 = f1;
    r10 = ((unsigned int)stack) + (176);
    f2 = (double)(*(const float *)(((char *)(r3) + (68))));
    f1 = (double)(*(const float *)(((char *)(r3) + (64))));
    r6 = r3;
    r5 = r3 + (48);
    r9 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v1;
    r8 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r10) = v2;
    r4 = ((unsigned int)stack) + (176);
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82539798(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r6) + (80))));
    if (((r3) == (0))) goto L_8250086C;
    r11 = ((unsigned int)stack) + (80);
    v13 = __vsubfp(v1, v2);
    v12 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    v8 = __vspltisw(0x0);
    r9 = ((unsigned int)stack) + (80);
    r8 = 1;
    r3 = 0;
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r6) + (32))) = (unsigned int)(r8);
    v11 = __vsubfp(v1, v0);
    *(__vector4 *)(r6) = v0;
    v0 = __vcfsx(v12, 0x1);
    v2 = __vmsum3fp(v13, v13);
    v1 = __vmsum3fp(v11, v11);
    v13 = __vrsqrtefp(v2);
    v4 = __vcmpeqfp(v2, v8);
    v9 = __vmulfp(v2, v0);
    v12 = __vrsqrtefp(v1);
    v5 = __vcmpeqfp(v1, v8);
    v7 = __vmulfp(v1, v0);
    v8 = __vmulfp(v13, v13);
    v6 = __vmulfp(v12, v12);
    v3 = __vnmsubfp(v9, v8, v0);
    v0 = __vnmsubfp(v7, v6, v0);
    v13 = __vmaddfp(v13, v3, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v2, v13);
    v0 = __vmulfp(v1, v0);
    v12 = __vsel(v13, v2, v4);
    *(__vector4 *)(r10) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    v13 = __vsel(v0, v1, v5);
    *(__vector4 *)(r9) = v13;
    f12 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f12 / f13);
    f0 = (double)(float)(f13 * f7 + f0);
    *(float *)(((char *)(r6) + (16))) = (float)(f0);
    goto L_82500878;
L_8250086C:
    f0 = (double)(float)(f7 + f0);
    *(float *)(((char *)(r6) + (80))) = (float)(f0);
    r3 = 1;
L_82500878:
    return;
}
