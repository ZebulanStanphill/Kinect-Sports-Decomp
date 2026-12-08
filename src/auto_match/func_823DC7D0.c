#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82193C20[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_823DC7D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    v13 = *(const __vector4 *)(r5);
    r11 = ((unsigned int)stack) + (-32);
    v10 = *(const __vector4 *)(r3);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v6 = *(const __vector4 *)(r4);
    v0 = __vsubfp(v10, v13);
    v13 = __vsubfp(v6, v13);
    r9 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(__vector4 *)(r9) = v0;
    v9 = __vsubfp(v13, v0);
    *(__vector4 *)(r11) = v9;
    f0 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (-24))));
    f11 = (double)(float)(f0 * f0 + f12);
    if (((f11) == (f13))) goto L_823DC974;
    v12 = __vmsum3fp(v9, v9);
    v0 = __vspltisw(0x1);
    v7 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (-16);
    f12 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(*(const float *)((stack + (-16))));
    v8 = __vcfsx(v0, 0x1);
    f10 = (double)(float)(f0 * f0);
    f10 = (double)(float)(f12 * f12 + f10);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v8);
    v7 = __vcmpeqfp(v12, v7);
    f10 = (double)(float)(-(f1 * f1 - f10));
    v12 = __vmulfp(v0, v0);
    v8 = __vnmsubfp(v13, v12, v8);
    v0 = __vmaddfp(v0, v8, v0);
    v0 = __vmulfp(v9, v0);
    v13 = __vsel(v0, v11, v7);
    *(__vector4 *)(r11) = v13;
    f9 = (double)(*(const float *)((stack + (-8))));
    f8 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(float)(f0 * f8);
    f0 = (double)(float)(f12 * f9 + f0);
    f12 = (double)(float)(f0 * f0 - f10);
    if (((f12) <= (f13))) goto L_823DC974;
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f9 = (-f0);
    f0 = (double)(float)(f10 - f0);
    f8 = (double)(float)(f12 / f11);
    f10 = (double)(float)(f9 - f10);
    f11 = (double)(float)(f0 * f8);
    *(float *)((stack + (-44))) = (float)(f11);
    f0 = (double)(float)(f10 * f8);
    *(float *)((stack + (-48))) = (float)(f0);
    if (((f0) >= (f13))) goto L_823DC8C8;
    if (((f11) < (f13))) goto L_823DC974;
L_823DC8C8:
    if (((f0) <= (f12))) goto L_823DC8D8;
    if (((f11) > (f12))) goto L_823DC974;
L_823DC8D8:
    if (((f0) >= (f13))) goto L_823DC8E8;
    *(float *)((stack + (-48))) = (float)(f13);
    f0 = f13;
L_823DC8E8:
    if (((f11) <= (f12))) goto L_823DC8F8;
    *(float *)((stack + (-44))) = (float)(f12);
    f11 = f12;
L_823DC8F8:
    r11 = (unsigned int)&lbl_82193C20;
    r11 = (unsigned int)&lbl_82193C20;
    f13 = (double)(*(const float *)(((char *)(r11) + (160))));
    f12 = (double)(float)(f11 - f13);
    if (((f0) < (f12))) goto L_823DC93C;
    f13 = (double)(float)(f11 + f13);
    if (((f0) > (f13))) goto L_823DC93C;
    r11 = ((unsigned int)stack) + (-48);
    v0 = __vsubfp(v6, v10);
    r3 = 1;
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmaddfp(v0, v13, v10);
    *(__vector4 *)(r7) = v0;
    return;
L_823DC93C:
    r11 = ((unsigned int)stack) + (-48);
    v11 = __vsubfp(v6, v10);
    r10 = ((unsigned int)stack) + (-44);
    v13 = __vsubfp(v6, v10);
    r3 = 2;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v9 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v0, 0x0);
    v0 = __vspltw(v9, 0x0);
    v12 = __vmaddfp(v11, v12, v10);
    v0 = __vmaddfp(v13, v0, v10);
    *(__vector4 *)(r7) = v12;
    *(__vector4 *)(r8) = v0;
    return;
L_823DC974:
    r3 = 0;
    return;
}
