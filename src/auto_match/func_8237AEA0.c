#include "xdk/vectorintrinsics.h"

extern float fn_82379A60();
extern float lbl_821916FC;
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8237AEA0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r11 = 32;
    f0 = f1;
    r10 = ((unsigned int)stack) + (160);
    r9 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    *(__vector4 *)(r10) = v1;
    *(__vector4 *)(r9) = v0;
    f1 = fn_82379A60(r3);
    f12 = (double)(*(const float *)((stack + (100))));
    r10 = (unsigned int)&lbl_821954B0;
    f11 = (double)(float)(f0 - f12);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f0 = (double)(*(const float *)(((char *)(r10) + (56))));
    r10 = r5 + (4);
    f11 = (double)(float)(f1 * f11);
    f0 = (double)(float)(f11 * f0);
    if (((f0) >= (f13))) goto L_8237AF08;
    *(float *)(((char *)(r5) + (4))) = (float)(f13);
    goto L_8237AF10;
L_8237AF08:
    *(float *)(((char *)(r5) + (4))) = (float)(f0);
L_8237AF10:
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (164))));
    f11 = (double)(float)(f0 - f12);
    f0 = (double)(*(const float *)((r10)));
    f10 = (double)(float)(f0 * f0);
    r11 = (unsigned int)&lbl_821916FC;
    f12 = (double)(*(const float *)((&lbl_821916FC)));
    r11 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_82192730;
    f11 = (double)(float)(f11 * f1);
    f11 = (double)(float)(f11 * f12 + f10);
    if (((f11) > (f13))) goto L_8237AF4C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_8237AFD8;
L_8237AF4C:
    v0 = __vsubfp(v1, v0);
    r8 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r10), (int)(0));
    f11 = (double)(*(const float *)(((char *)(r11) + (4))));
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (96);
    r7 = (unsigned int)&lbl_821CA45C;
    r6 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&lbl_821CA45C;
    r4 = ((unsigned int)stack) + (104);
    r3 = ((unsigned int)stack) + (96);
    f10 = (double)(*(const float *)(((char *)(r7) + (4))));
    *(__vector4 *)(r8) = v0;
    *(float *)((stack + (100))) = (float)(f13);
    v0 = *(const __vector4 *)(r11);
    f13 = (-f9);
    f11 = (double)(float)(f11 / f1);
    f13 = (double)(float)(f13 + f0);
    f0 = (double)(float)(f11 * f0);
    f13 = (double)(float)(f13 / f1);
    f1 = (double)(float)(f0 * f12 + f13);
    f0 = (double)(float)(f10 / f1);
    *(float *)((stack + (80))) = (float)(f0);
    v12 = __lvlx((const void *)(r6), (int)(0));
    v12 = __vspltw(v12, 0x0);
    v0 = __vmulfp(v0, v12);
    *(__vector4 *)(r10) = v0;
    v0 = __lvlx((const void *)(r4), (int)(0));
    v12 = __lvlx((const void *)(r3), (int)(0));
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v0 = __vrlimi(v0, v13, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x3, 2);
    *(__vector4 *)(r5) = v12;
L_8237AFD8:
    return;
}
