#include "xdk/vectorintrinsics.h"

extern float fn_82379A60();
extern float lbl_8218E8E8;
extern float ltcg_pool_0_0f;

double fn_82379730(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f1 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v71, v72, v73, v77;

    r11 = ((unsigned int)stack) + (96);
    r10 = r3;
    r3 = r4;
    *(__vector4 *)(r11) = v1;
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (100))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (-f0);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(float)(f0 / f1);
    if (((f0) >= (f13))) goto L_82379774;
    *(__vector4 *)(r10) = v77;
    goto L_82379804;
L_82379774:
    r11 = ((unsigned int)stack) + (96);
    f12 = (double)(float)(f1 * f0);
    r9 = (unsigned int)&lbl_8218E8E8;
    f11 = (double)(float)(f0 * f13);
    r8 = ((unsigned int)stack) + (80);
    v0 = v73;
    r7 = ((unsigned int)stack) + (80);
    v13 = v72;
    r6 = ((unsigned int)stack) + (80);
    v12 = v71;
    *(__vector4 *)(r11) = v1;
    r11 = 32;
    f10 = (double)(*(const float *)((stack + (104))));
    f9 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    f8 = (double)(*(const float *)((stack + (100))));
    f13 = (double)(float)(f12 * f13 + f8);
    v11 = *(const __vector4 *)(((const char *)(r4) + (32)));
    f13 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    v9 = __lvlx((const void *)(r8), (int)(0));
    f13 = (double)(float)(f11 + f10);
    f12 = (double)(float)(f11 + f9);
    f13 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    v8 = __lvlx((const void *)(r7), (int)(0));
    f0 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f0);
    v10 = __lvlx((const void *)(r6), (int)(0));
    v10 = __vspltw(v10, 0x0);
    v10 = __vmaddfp(v0, v10, v11);
    v11 = __vspltw(v9, 0x0);
    v0 = __vspltw(v8, 0x0);
    v13 = __vmaddfp(v13, v11, v10);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r10) = v0;
L_82379804:
    r3 = r10;
    return f1;
}
