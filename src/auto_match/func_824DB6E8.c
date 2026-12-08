#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

void fn_824DB6E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5, __vector4 v6, __vector4 v7, __vector4 v8)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v30, v31;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = ((unsigned int)stack) + (32);
    r10 = ((unsigned int)stack) + (64);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    *(__vector4 *)(r11) = v1;
    *(__vector4 *)(r10) = v3;
    f0 = (double)(*(const float *)((stack + (40))));
    f13 = (double)(*(const float *)((stack + (72))));
    f11 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f13))) goto L_824DB720;
    f12 = (double)(float)(f0 - f13);
    f12 = (f12 < 0.0 ? -f12 : f12);
    goto L_824DB724;
L_824DB720:
    f12 = f11;
L_824DB724:
    *(float *)((r3)) = (float)(f12);
    if (((f0) <= (f13))) goto L_824DB754;
    v0 = __vsubfp(v1, v3);
    r11 = ((unsigned int)stack) + (-32);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (-32))));
    f13 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (-24))));
    f0 = (double)(float)(f0 * f0 + f13);
    goto L_824DB758;
L_824DB754:
    f0 = f11;
L_824DB758:
    v31 = __vsubfp(v3, v6);
    r31 = 128;
    v30 = __vsubfp(v1, v3);
    *(unsigned int *)(((char *)(r3) + (196))) = (unsigned int)(r6);
    r6 = 144;
    v0 = __vspltisw(0x1);
    r9 = 80;
    *(unsigned int *)(((char *)(r3) + (204))) = (unsigned int)(r8);
    r5 = 96;
    *(float *)(((char *)(r3) + (4))) = (float)(f0);
    *(__vector4 *)(((const char *)(r3) + (128))) = v5;
    r4 = 112;
    v0 = __vcfsx(v0, 0x1);
    r11 = 48;
    *(__vector4 *)(((const char *)(r3) + (144))) = v6;
    r10 = 64;
    *(__vector4 *)(((const char *)(r3) + (80))) = v7;
    r9 = 176;
    *(__vector4 *)(((const char *)(r3) + (96))) = v3;
    v3 = __vspltisw(0x0);
    *(__vector4 *)(((const char *)(r3) + (112))) = v4;
    r8 = 16;
    *(__vector4 *)(((const char *)(r3) + (48))) = v1;
    r11 = 160;
    v5 = __vmsum3fp(v31, v31);
    *(float *)(((char *)(r3) + (32))) = (float)(f2);
    v6 = __vmsum3fp(v30, v30);
    *(__vector4 *)(((const char *)(r3) + (176))) = v8;
    *(float *)(((char *)(r3) + (192))) = (float)(f1);
    *(unsigned int *)(((char *)(r3) + (200))) = (unsigned int)(r7);
    *(__vector4 *)(((const char *)(r3) + (64))) = v2;
    v13 = __vrsqrtefp(v5);
    v10 = v5;
    v12 = __vrsqrtefp(v6);
    v11 = v6;
    v9 = __vmulfp(v5, v0);
    v4 = __vcmpeqfp(v5, v3);
    v7 = __vmulfp(v6, v0);
    v5 = __vcmpeqfp(v6, v3);
    v8 = __vmulfp(v13, v13);
    v6 = __vmulfp(v12, v12);
    v3 = __vnmsubfp(v9, v8, v0);
    v0 = __vnmsubfp(v7, v6, v0);
    v13 = __vmaddfp(v13, v3, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v31, v13);
    v0 = __vmulfp(v30, v0);
    v12 = __vsel(v13, v10, v4);
    v13 = __vsel(v0, v11, v5);
    *(__vector4 *)(((const char *)(r3) + (16))) = v12;
    *(__vector4 *)(((const char *)(r3) + (160))) = v13;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
