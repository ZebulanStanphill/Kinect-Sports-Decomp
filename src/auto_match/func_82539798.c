#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_82539798(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    v0 = *(const __vector4 *)(r5);
    r10 = ((unsigned int)stack) + (-32);
    v8 = *(const __vector4 *)(r3);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v6 = *(const __vector4 *)(r4);
    v13 = __vsubfp(v8, v0);
    v12 = __vsubfp(v6, v0);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r7 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)((r11)));
    *(__vector4 *)(r7) = v13;
    v10 = __vsubfp(v12, v13);
    *(__vector4 *)(r10) = v10;
    f0 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (-24))));
    f11 = (double)(float)(f0 * f0 + f12);
    if (((f11) == (f13))) goto L_82539930;
    v11 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v7 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (-16);
    f12 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(*(const float *)((stack + (-16))));
    v9 = __vcfsx(v0, 0x1);
    f10 = (double)(float)(f0 * f0);
    f10 = (double)(float)(f12 * f12 + f10);
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v9);
    v7 = __vcmpeqfp(v11, v7);
    f10 = (double)(float)(-(f1 * f1 - f10));
    v11 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v12, v11, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v12 = __vsel(v0, v13, v7);
    *(__vector4 *)(r11) = v12;
    f9 = (double)(*(const float *)((stack + (-8))));
    f8 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(float)(f0 * f8);
    f0 = (double)(float)(f12 * f9 + f0);
    f12 = (double)(float)(f0 * f0 - f10);
    if (((f12) <= (f13))) goto L_82539928;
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
    if (((f0) >= (f13))) goto L_82539894;
    if (((f11) < (f13))) goto L_82539928;
L_82539894:
    if (((f0) <= (f12))) goto L_825398A4;
    if (((f11) > (f12))) goto L_82539928;
L_825398A4:
    if (((f0) >= (f13))) goto L_825398B0;
    *(float *)((stack + (-48))) = (float)(f13);
L_825398B0:
    if (((f11) <= (f12))) goto L_825398BC;
    *(float *)((stack + (-44))) = (float)(f12);
L_825398BC:
    r11 = ((unsigned int)stack) + (-48);
    v11 = __vsubfp(v6, v8);
    r10 = ((unsigned int)stack) + (-44);
    v13 = __vsubfp(v6, v8);
    f12 = (double)(*(const float *)(((char *)(r5) + (4))));
    f13 = (double)(float)(f12 + f2);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v10 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v0, 0x0);
    v0 = __vspltw(v10, 0x0);
    v12 = __vmaddfp(v11, v12, v8);
    v0 = __vmaddfp(v13, v0, v8);
    *(__vector4 *)(r8) = v12;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(__vector4 *)(r9) = v0;
    if (((f0) < (f12))) goto L_82539910;
    if (((f0) >= (f13))) goto L_82539910;
L_82539908:
    r3 = 1;
    return;
L_82539910:
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    f12 = (double)(*(const float *)(((char *)(r5) + (4))));
    if (((f0) < (f12))) goto L_82539928;
    if (((f0) < (f13))) goto L_82539908;
L_82539928:
    r3 = 0;
    return;
L_82539930:
    v13 = __vsubfp(v0, v8);
    r10 = ((unsigned int)stack) + (-16);
    f13 = (double)(float)(f1 * f1);
    *(__vector4 *)(r10) = v13;
    f0 = (double)(*(const float *)((stack + (-16))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(float)(f0 * f0 + f12);
    if (((f0) >= (f13))) goto L_82539928;
    f13 = (double)(*(const float *)(((char *)(r3) + (4))));
    f0 = (double)(*(const float *)(((char *)(r5) + (4))));
    if (((f13) >= (f0))) goto L_825399B0;
    f12 = (double)(*(const float *)(((char *)(r4) + (4))));
    if (((f12) <= (f0))) goto L_825399B0;
    f0 = (double)(float)(f0 + f2);
    *(__vector4 *)(r8) = v0;
    *(float *)((stack + (-44))) = (float)(f0);
    r10 = ((unsigned int)stack) + (-44);
    v12 = __lvlx((const void *)(r11), (int)(0));
    r7 = 8;
    v13 = __lvlx((const void *)(r5), (int)(0));
    r3 = 1;
    v0 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r5), (int)(8));
    v0 = __vrlimi(v0, v12, 0x4, 3);
    v13 = __vrlimi(v13, v0, 0x3, 2);
    *(__vector4 *)(r9) = v13;
    return;
L_825399B0:
    f0 = (double)(float)(f0 + f2);
    if (((f13) <= (f0))) goto L_82539928;
    f13 = (double)(*(const float *)(((char *)(r4) + (4))));
    if (((f13) >= (f0))) goto L_82539928;
    r10 = ((unsigned int)stack) + (-44);
    v13 = __lvlx((const void *)(r5), (int)(0));
    r7 = 8;
    *(float *)((stack + (-44))) = (float)(f0);
    r3 = 1;
    v11 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v11, 0x4, 3);
    v12 = __lvlx((const void *)(r5), (int)(8));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vrlimi(v12, v11, 0x4, 3);
    v13 = __vrlimi(v13, v12, 0x3, 2);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r8) = v13;
    return;
}
