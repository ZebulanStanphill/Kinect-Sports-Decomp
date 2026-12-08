#include "xdk/vectorintrinsics.h"

extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

void fn_823B06A0(unsigned int r3, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13, v67, v77;

    r11 = 16;
    v13 = v77;
    r9 = (unsigned int)&lbl_8329EA20;
    f0 = (double)(*(const float *)(((char *)(r3) + (332))));
    r8 = (unsigned int)&ltcg_pool_0_0f;
    f12 = (double)(*(const float *)(((char *)(r3) + (352))));
    r9 = (unsigned int)&lbl_8329EA20;
    r10 = ((unsigned int)stack) + (-16);
    v0 = *(const __vector4 *)(((const char *)(r3) + (16)));
    v0 = __vsubfp(v1, v0);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v12 = *(const __vector4 *)(r9);
    *(__vector4 *)(r10) = v0;
    v9 = __vsel(v0, v13, v12);
    if (((f0) >= (f13))) goto L_823B06E8;
    f13 = (double)(*(const float *)(((char *)(r3) + (204))));
    goto L_823B06EC;
L_823B06E8:
    f13 = (double)(*(const float *)(((char *)(r3) + (200))));
L_823B06EC:
    f0 = (double)(float)(f13 * f0);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_8218E8E8;
    f11 = (double)(*(const float *)((stack + (-12))));
    r11 = (unsigned int)&lbl_821CA45C;
    v10 = v67;
    r9 = ((unsigned int)stack) + (-32);
    v11 = v77;
    r8 = ((unsigned int)stack) + (-32);
    r7 = 32;
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    f12 = (double)(float)(f0 + f12);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 / f1);
    *(float *)((stack + (-32))) = (float)(f0);
    v0 = __lvlx((const void *)(r9), (int)(0));
    v0 = __vspltw(v0, 0x0);
    f12 = (double)(float)(f12 * f1);
    v0 = __vmulfp(v9, v0);
    f12 = (double)(float)(f12 * f1);
    f13 = (double)(float)(-(f12 * f13 - f11));
    f0 = (double)(float)(f13 * f0);
    *(float *)((stack + (-32))) = (float)(f0);
    v13 = __lvlx((const void *)(r8), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v12 = __vsel(v0, v13, v12);
    v0 = __vsel(v12, v11, v10);
    *(__vector4 *)(((const char *)(r3) + (32))) = v0;
    return;
}
