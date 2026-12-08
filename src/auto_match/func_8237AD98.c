#include "xdk/vectorintrinsics.h"

extern float fn_82379A60();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

void fn_8237AD98(unsigned int r3, unsigned int r4, unsigned int r5, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r11 = 32;
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (96);
    v12 = __vspltisw(0x0);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = ((unsigned int)stack) + (96);
    v10 = __vcfsx(v0, 0x1);
    r7 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r3) + (32)));
    r6 = (unsigned int)&ltcg_pool_0_0f;
    v8 = __vsubfp(v1, v0);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(__vector4 *)(r10) = v8;
    *(float *)((stack + (100))) = (float)(f0);
    v0 = *(const __vector4 *)(r8);
    v7 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v7);
    v9 = __vcmpeqfp(v7, v12);
    v13 = __vmulfp(v7, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v7, v0);
    v13 = __vsel(v0, v7, v9);
    *(__vector4 *)(r7) = v13;
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(float)(f0 / f1);
    f1 = fn_82379A60(r3);
    r11 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(float)(f13 * f13);
    r10 = ((unsigned int)stack) + (84);
    *(float *)((stack + (80))) = (float)(f0);
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)&lbl_821CA45C;
    r7 = ((unsigned int)stack) + (84);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(float)(f1 * f0);
    *(float *)((stack + (84))) = (float)(f0);
    v0 = __lvlx((const void *)(r10), (int)(0));
    f1 = f13;
    v13 = __lvlx((const void *)(r9), (int)(0));
    v12 = __lvlx((const void *)(r6), (int)(0));
    v11 = v12;
    v10 = v12;
    v13 = __vspltw(v13, 0x0);
    v11 = __vrlimi(v11, v0, 0x4, 3);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f0 = (double)(float)(f0 / f13);
    *(float *)((stack + (84))) = (float)(f0);
    v0 = __lvlx((const void *)(r7), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v10 = __vrlimi(v10, v12, 0x4, 3);
    v11 = __vrlimi(v11, v10, 0x3, 2);
    v13 = __vmulfp(v11, v13);
    v13 = __vsubfp(v8, v13);
    v0 = __vmulfp(v13, v0);
    *(__vector4 *)(r5) = v0;
    return;
}
