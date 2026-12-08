#include "xdk/vectorintrinsics.h"

extern int sin();

__vector4 fn_82D995B0(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v25, v26, v27, v28, v29, v30, v31;

    r31 = r3;
    r3 = (unsigned int)sin();
    f0 = ((double)(float)(f1));
    *(float *)((stack + (80))) = (float)(f0);
    r11 = r31 + (336);
    r10 = r31 + (320);
    r8 = ((unsigned int)stack) + (84);
    r7 = ((unsigned int)stack) + (80);
    r6 = 256;
    v0 = *(const __vector4 *)(r11);
    r5 = 288;
    v13 = *(const __vector4 *)(r10);
    v11 = __vpermwi(v0, 135);
    v7 = __vpermwi(v0, 99);
    v9 = v13;
    v10 = __vpermwi(v13, 99);
    v6 = __lvlx((const void *)(r7), (int)(0));
    f0 = (double)(float)(-(f0 * f0 - f13));
    v8 = __vpermwi(v13, 135);
    v12 = __vspltw(v6, 0x0);
    *(float *)((stack + (84))) = (float)(f13);
    v5 = __vmulfp(v11, v10);
    v4 = __vmulfp(v7, v8);
    v0 = __vsubfp(v4, v5);
    v3 = __lvlx((const void *)(r8), (int)(0));
    v2 = __vspltw(v3, 0x0);
    v13 = __vmulfp(v9, v2);
    v0 = __vmaddfp(v0, v12, v13);
    *(__vector4 *)(((const char *)(r31) + (256))) = v0;
    v1 = __vpermwi(v0, 135);
    v31 = __vpermwi(v0, 99);
    v30 = *(const __vector4 *)(r11);
    v29 = __vpermwi(v30, 99);
    v28 = __vpermwi(v30, 135);
    v27 = __vmulfp(v1, v29);
    v26 = __vmulfp(v31, v28);
    v25 = __vsubfp(v26, v27);
    *(__vector4 *)(((const char *)(r31) + (288))) = v25;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
