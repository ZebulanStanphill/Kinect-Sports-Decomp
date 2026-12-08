#include "xdk/vectorintrinsics.h"

extern float ltcg_pool_0_0f;

void fn_825BBFA8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    f12 = (double)(*(const float *)(((char *)(r3) + (48))));
    r10 = (r10 & 0x00000080u);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = 1;
    if (((f12) != (f0))) goto L_825BBFCC;
    r11 = 0;
L_825BBFCC:
    if (((r10) == (0))) goto L_825BC00C;
    f12 = (double)(*(const float *)(((char *)(r3) + (32))));
    f13 = (double)(*(const float *)((r4)));
    f13 = (double)(float)(f13 - f12);
    f11 = (double)(*(const float *)(((char *)(r3) + (40))));
    f12 = (double)(*(const float *)(((char *)(r4) + (8))));
    f12 = (double)(float)(f12 - f11);
    f11 = (double)(*(const float *)(((char *)(r3) + (56))));
    f13 = (double)(float)(f13 * f13);
    f13 = (double)(float)(f12 * f12 + f13);
    f13 = (double)(float)(f13 - f11);
    if (((f13) <= (f0))) goto L_825BC0D8;
    goto L_825BC048;
L_825BC00C:
    if (((r11) == (0))) goto L_825BC07C;
    f11 = (double)(*(const float *)(((char *)(r3) + (32))));
    f13 = (double)(*(const float *)((r4)));
    f13 = (double)(float)(f13 - f11);
    f10 = (double)(*(const float *)(((char *)(r3) + (40))));
    f11 = (double)(*(const float *)(((char *)(r4) + (8))));
    f11 = (double)(float)(f11 - f10);
    f10 = (double)(*(const float *)(((char *)(r3) + (56))));
    f13 = (double)(float)(f13 * f13);
    f13 = (double)(float)(f11 * f11 + f13);
    f13 = (double)(float)(f13 - f10);
    if (((f13) <= (f0))) goto L_825BC058;
L_825BC048:
    if (((r5) == (0))) goto L_825BC074;
L_825BC050:
    *(float *)((r5)) = (float)(f13);
    goto L_825BC074;
L_825BC058:
    f0 = (double)(*(const float *)(((char *)(r4) + (4))));
    f13 = (double)(*(const float *)(((char *)(r3) + (36))));
    if (((f0) < (f13))) goto L_825BC074;
    f13 = (double)(float)(f13 + f12);
    if (((f0) < (f13))) goto L_825BC0D8;
L_825BC074:
    r3 = 0;
    return;
L_825BC07C:
    r11 = 32;
    v0 = *(const __vector4 *)(r4);
    v13 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (-16);
    v12 = __vspltisw(0x0);
    f13 = (double)(*(const float *)(((char *)(r3) + (56))));
    v11 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v10 = __vcfsx(v13, 0x1);
    v0 = __vsubfp(v0, v11);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v13;
    f12 = (double)(*(const float *)((stack + (-16))));
    f13 = (double)(float)(f12 - f13);
    if (((f13) > (f0))) goto L_825BC050;
L_825BC0D8:
    r3 = 1;
    return;
}
