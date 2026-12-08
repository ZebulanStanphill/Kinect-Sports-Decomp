#include "xdk/vectorintrinsics.h"

extern int fn_82600A98();

double fn_82601590(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v5, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = r3 + (16);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    r9 = ((unsigned int)stack) + (80);
    r28 = r6;
    r7 = r6;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r6 = ((unsigned int)stack) + (80);
    v11 = __lvrx((const void *)(r10), (int)(r11));
    r31 = r3;
    r30 = r4;
    v11 = __vsldoi(v11, v11, 4);
    r29 = r5;
    v0 = __vor(v0, v11);
    v5 = __vsel(v0, v13, v12);
    *(__vector4 *)(r9) = v5;
    r3 = (unsigned int)fn_82600A98();
    r11 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (80);
    r5 = r29;
    r4 = r30;
    *(__vector4 *)(r11) = v5;
    r3 = r31;
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)(((char *)(r31) + (12))));
    f0 = (double)(float)(f13 + f0);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = (unsigned int)fn_82600A98(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vspltisw(0x1);
    r10 = ((unsigned int)stack) + (80);
    v11 = __vspltisw(0x0);
    v10 = __vcfsx(v0, 0x1);
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r28);
    v0 = __vsubfp(v0, v13);
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r10) = v12;
    f1 = (double)(*(const float *)((stack + (80))));
    return f1;
}
