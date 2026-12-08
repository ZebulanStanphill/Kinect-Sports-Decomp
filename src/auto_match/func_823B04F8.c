#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;
extern float lbl_8218E8FC;
extern float lbl_821916FC;
extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_823B04F8(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r3) + (332))));
    f12 = (double)(*(const float *)(((char *)(r3) + (360))));
    f11 = (double)(*(const float *)(((char *)(r3) + (352))));
    *(float *)((stack + (52))) = (float)(f1);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) >= (f13))) goto L_823B0520;
    f10 = (double)(*(const float *)(((char *)(r3) + (204))));
    goto L_823B0524;
L_823B0520:
    f10 = (double)(*(const float *)(((char *)(r3) + (200))));
L_823B0524:
    r11 = 16;
    v12 = v77;
    r9 = (unsigned int)&lbl_8329EA20;
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (-16);
    v9 = __vspltisw(0x0);
    r9 = (unsigned int)&lbl_8329EA20;
    f0 = (double)(float)(f10 * f0);
    r8 = (unsigned int)&lbl_8218E8E8;
    v13 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v0 = __vcfsx(v0, 0x1);
    v13 = __vsubfp(v1, v13);
    r11 = ((unsigned int)stack) + (-32);
    v11 = *(const __vector4 *)(r9);
    f10 = (double)(*(const float *)((&lbl_8218E8E8)));
    f9 = (double)(float)(f0 + f11);
    f0 = (double)(float)(f12 * f10);
    v2 = __vsel(v13, v12, v11);
    *(__vector4 *)(r10) = v13;
    v1 = __vmsum3fp(v2, v2);
    v13 = __vrsqrtefp(v1);
    v12 = __vrsqrtefp(v1);
    v3 = __vcmpeqfp(v1, v9);
    v5 = __vcmpeqfp(v1, v9);
    v10 = __vmulfp(v1, v0);
    v8 = __vmulfp(v1, v0);
    v9 = __vmulfp(v13, v13);
    v7 = __vmulfp(v12, v12);
    v4 = __vnmsubfp(v10, v9, v0);
    v0 = __vnmsubfp(v8, v7, v0);
    v13 = __vmaddfp(v13, v4, v13);
    v0 = __vmaddfp(v12, v0, v12);
    v13 = __vmulfp(v2, v13);
    v0 = __vmulfp(v1, v0);
    v12 = __vsel(v13, v1, v3);
    v13 = __vsel(v0, v1, v5);
    *(__vector4 *)(r11) = v13;
    if (((f0) == (f13))) goto L_823B0644;
    f12 = (double)(*(const float *)((stack + (-32))));
    r11 = (unsigned int)&lbl_8218E8FC;
    f11 = (-f12);
    f12 = (double)(*(const float *)((&lbl_8218E8FC)));
    r11 = (unsigned int)&lbl_821916FC;
    f11 = (double)(float)(f11 * f0);
    f12 = (double)(float)(f11 * f12);
    f12 = (double)(float)(f1 * f1 - f12);
    if (((f12) < (f13))) goto L_823B063C;
    f12 = (double)(*(const float *)((&lbl_821916FC)));
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    f11 = (double)(*(const float *)(((char *)(r10) + (24))));
    f12 = (double)(float)(f0 * f12);
    f0 = (double)(float)(f8 - f1);
    f7 = (-f1);
    f0 = (double)(float)(f0 / f12);
    f8 = (double)(float)(f7 - f8);
    f12 = (double)(float)(f8 / f12);
    if (((f0) > (f13))) goto L_823B0620;
    f0 = f11;
L_823B0620:
    if (((f12) > (f13))) goto L_823B062C;
    f12 = f11;
L_823B062C:
    if (((f0) < (f12))) goto L_823B064C;
    f0 = f12;
    goto L_823B064C;
L_823B063C:
    goto L_823B064C;
L_823B0644:
    f0 = (double)(*(const float *)((stack + (-32))));
    f0 = (double)(float)(f0 / f1);
L_823B064C:
    f13 = (double)(float)(f0 * f0);
    r11 = ((unsigned int)stack) + (52);
    f12 = (double)(*(const float *)((stack + (-12))));
    r10 = ((unsigned int)stack) + (-32);
    r9 = ((unsigned int)stack) + (-32);
    v11 = v67;
    v0 = v77;
    r8 = 32;
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    f13 = (double)(float)(f13 * f9);
    v13 = __vmulfp(v12, v13);
    f13 = (double)(float)(-(f13 * f10 - f12));
    *(__vector4 *)(r10) = v13;
    f0 = (double)(float)(f13 / f0);
    *(float *)((stack + (-28))) = (float)(f0);
    v13 = *(const __vector4 *)(r9);
    v12 = __vsel(v13, v0, v11);
    *(__vector4 *)(((const char *)(r3) + (32))) = v12;
    return;
}
