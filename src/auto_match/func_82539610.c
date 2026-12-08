#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

unsigned int fn_82539610(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13;

    v0 = __vsubfp(v1, v3);
    r11 = ((unsigned int)stack) + (-32);
    v13 = __vsubfp(v2, v3);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = ((unsigned int)stack) + (-16);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(__vector4 *)(r9) = v0;
    v10 = __vsubfp(v13, v0);
    *(__vector4 *)(r11) = v10;
    r11 = ((unsigned int)stack) + (-16);
    f0 = (double)(*(const float *)((stack + (-32))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (-24))));
    f11 = (double)(float)(f0 * f0 + f12);
    if (((f11) == (f13))) goto L_82539758;
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v8 = __vspltisw(0x0);
    f12 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(*(const float *)((stack + (-16))));
    f10 = (double)(float)(f0 * f0);
    v9 = __vcfsx(v0, 0x1);
    f10 = (double)(float)(f12 * f12 + f10);
    v0 = __vrsqrtefp(v12);
    v11 = v12;
    v13 = __vmulfp(v12, v9);
    v8 = __vcmpeqfp(v12, v8);
    f10 = (double)(float)(-(f1 * f1 - f10));
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v13, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v13 = __vsel(v0, v11, v8);
    *(__vector4 *)(r11) = v13;
    f9 = (double)(*(const float *)((stack + (-8))));
    f8 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(float)(f0 * f8);
    f0 = (double)(float)(f12 * f9 + f0);
    f12 = (double)(float)(f0 * f0 - f10);
    if (((f12) <= (f13))) goto L_8253978C;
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
    if (((f0) >= (f13))) goto L_825396FC;
    if (((f11) < (f13))) goto L_8253978C;
L_825396FC:
    if (((f0) <= (f12))) goto L_8253970C;
    if (((f11) > (f12))) goto L_8253978C;
L_8253970C:
    if (((f0) >= (f13))) goto L_82539718;
    *(float *)((stack + (-48))) = (float)(f13);
L_82539718:
    if (((f11) <= (f12))) goto L_82539724;
    *(float *)((stack + (-44))) = (float)(f12);
L_82539724:
    r11 = ((unsigned int)stack) + (-48);
    v0 = __vsubfp(v2, v1);
    r10 = ((unsigned int)stack) + (-44);
    r3 = 1;
    v13 = __lvlx((const void *)(r11), (int)(0));
    v11 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v13 = __vspltw(v11, 0x0);
    v12 = __vmaddfp(v0, v12, v1);
    v0 = __vmaddfp(v0, v13, v1);
    *(__vector4 *)(r4) = v12;
    *(__vector4 *)(r5) = v0;
    return r3;
L_82539758:
    v0 = __vsubfp(v3, v1);
    f13 = (double)(float)(f1 * f1);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (-16))));
    f12 = (double)(float)(f0 * f0);
    f0 = (double)(*(const float *)((stack + (-8))));
    f0 = (double)(float)(f0 * f0 + f12);
    if (((f0) >= (f13))) goto L_8253978C;
    *(__vector4 *)(r4) = v3;
    r3 = 1;
    *(__vector4 *)(r5) = v3;
    return r3;
L_8253978C:
    r3 = 0;
    return r3;
}
