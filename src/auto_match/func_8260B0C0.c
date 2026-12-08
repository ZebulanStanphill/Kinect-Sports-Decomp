#include "xdk/vectorintrinsics.h"

extern void fn_82563850();
extern float lbl_82132D70;
extern unsigned int lbl_82193C20[];
extern float ltcg_pool_0_0f;

double fn_8260B0C0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r10 = (unsigned int)&lbl_82193C20;
    r31 = r3;
    r10 = (unsigned int)&lbl_82193C20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (48))));
    f0 = (double)(*(const float *)(((char *)(r10) + (-5356))));
    f13 = (double)(*(const float *)(((char *)(r10) + (160))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    f12 = (double)(*(const float *)(((char *)(r11) + (20))));
    f0 = (double)(float)(f12 * f0);
    f12 = (f0 < 0.0 ? -f0 : f0);
    if (((f12) < (f13))) goto L_8260B1E8;
    r11 = 48;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = ((unsigned int)stack) + (96);
    r9 = 448;
    r8 = ((unsigned int)stack) + (80);
    r7 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r31) + (48)));
    r11 = 1;
    *(__vector4 *)(r10) = v0;
    v13 = *(const __vector4 *)(((const char *)(r3) + (448)));
    v13 = __vmsum3fp(v13, v0);
    __stvewx(v13, (void *)(r8), (int)(0));
    f12 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (64))) = (float)(f13);
    if (((f11) < (f12))) goto L_8260B150;
    r11 = 0;
L_8260B150:
    f12 = (double)(*(const float *)(((char *)(r31) + (36))));
    r10 = ((unsigned int)stack) + (80);
    f13 = (double)(float)(f12 * f13);
    f12 = (double)(*(const float *)(((char *)(r31) + (32))));
    *(unsigned int *)(((char *)(r31) + (72))) = (unsigned int)(r11);
    f1 = (double)(*(const float *)(((char *)(r4) + (8))));
    r9 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (96);
    f0 = (double)(float)(f12 * f0 - f13);
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r9) = v0;
    fn_82563850(r3, f1, r4);
    r11 = ((unsigned int)stack) + (96);
    v11 = __vspltisw(0x0);
    r10 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_82132D70;
    v6 = __vmsum3fp(v0, v0);
    v12 = v11;
    r11 = (unsigned int)&lbl_82132D70;
    v13 = *(const __vector4 *)(r11);
    v0 = __vrsqrtefp(v6);
    v9 = __vmulfp(v6, v13);
    v8 = __vcmpeqfp(v11, v6);
    v10 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v9, v10, v13);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v9, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v8);
    v0 = __vmulfp(v6, v13);
    __stvewx(v0, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)(((char *)(r31) + (68))) = (float)(f0);
L_8260B1E8:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
