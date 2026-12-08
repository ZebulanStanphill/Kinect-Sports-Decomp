#include "xdk/vectorintrinsics.h"

extern float fn_823DC980(__vector4, __vector4, __vector4);
extern unsigned int lbl_82192730[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

unsigned int fn_82306100(unsigned int r3, unsigned int r4, double f1, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v30, v72, v77;

    v12 = __vpermwi(v2, 99);
    v0 = __vsubfp(v4, v1);
    v11 = __vpermwi(v72, 135);
    r10 = (unsigned int)&lbl_8329EA20;
    v10 = __vpermwi(v2, 135);
    v13 = v77;
    v9 = __vpermwi(v72, 99);
    r10 = (unsigned int)&lbl_8329EA20;
    r11 = (unsigned int)&lbl_82192730;
    v8 = v3;
    v11 = __vmulfp(v12, v11);
    r9 = ((unsigned int)stack) + (96);
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_82192730;
    v12 = *(const __vector4 *)(r10);
    f13 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v7 = __vsel(v0, v13, v12);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    v11 = __vnmsubfp(v10, v9, v11);
    v0 = __vmsum3fp(v11, v7);
    *(__vector4 *)(r9) = v0;
    f12 = (double)(*(const float *)((stack + (96))));
    if (((f12) <= (f13))) goto L_82306178;
    r10 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
L_82306178:
    r10 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f0 * f1);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = v77;
    v10 = __vspltisw(0x1);
    r9 = r11 + (1984);
    r8 = 128;
    v7 = __vspltisw(0x0);
    r11 = r11 + (-1136);
    v3 = v5;
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v13 = __vmaddfp(v11, v13, v8);
    v11 = __lvlx((const void *)(r9), (int)(128));
    v10 = __vcfsx(v10, 0x1);
    v8 = __vspltw(v11, 0x0);
    v13 = __vsubfp(v13, v1);
    r10 = 20;
    v9 = __lvlx((const void *)(r11), (int)(20));
    v9 = __vspltw(v9, 0x0);
    v6 = __vsel(v13, v0, v12);
    v12 = __vmsum3fp(v6, v6);
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v10);
    v7 = __vcmpeqfp(v12, v7);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v11, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v6, v0);
    v12 = __vsel(v0, v13, v7);
    v30 = __vmaddfp(v12, v9, v1);
    v6 = __vmaddfp(v12, v8, v1);
    v2 = v30;
    v1 = v6;
    f1 = fn_823DC980(v1, v2, v3);
    v13 = __vsubfp(v30, v6);
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f1);
    r3 = 1;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v13, v0, v6);
    *(__vector4 *)(r4) = v0;
    return r3;
}
