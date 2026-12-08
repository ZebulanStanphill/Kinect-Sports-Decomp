#include "xdk/vectorintrinsics.h"

extern float lbl_82132CCC;

__vector4 fn_82CEC1F8(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    r11 = r3 + (32);
    v12 = *(const __vector4 *)(r3);
    r10 = r3 + (16);
    v10 = v12;
    r9 = ((unsigned int)stack) + (-16);
    r7 = (unsigned int)&lbl_82132CCC;
    v0 = *(const __vector4 *)(r11);
    v7 = __vpermwi(v10, 135);
    v8 = *(const __vector4 *)(r10);
    v13 = __vpermwi(v0, 99);
    v11 = __vpermwi(v0, 135);
    v9 = v0;
    v6 = __vpermwi(v8, 135);
    v5 = v8;
    v4 = __vpermwi(v8, 99);
    r6 = ((unsigned int)stack) + (-16);
    v3 = __vpermwi(v10, 99);
    v2 = __vpermwi(v9, 99);
    v1 = __vmulfp(v6, v13);
    v31 = __vpermwi(v9, 135);
    v30 = __vmulfp(v4, v11);
    v29 = __vpermwi(v5, 135);
    v28 = __vpermwi(v5, 99);
    v27 = __vmulfp(v2, v7);
    v26 = __vmulfp(v31, v3);
    v25 = __vmulfp(v3, v29);
    v24 = __vmulfp(v7, v28);
    v23 = __vsubfp(v30, v1);
    v22 = __vsubfp(v27, v26);
    v21 = __vsubfp(v25, v24);
    v20 = __vmsum3fp(v12, v23);
    __stvewx(v20, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (-16))));
    f0 = (double)(*(const float *)((&lbl_82132CCC)));
    f11 = (double)(float)(f0 - f13);
    f10 = (f11 >= 0.0) ? f0 : f13;
    f9 = (double)(float)(f12 / f10);
    *(float *)((stack + (-16))) = (float)(f9);
    v19 = __lvlx((const void *)(r6), (int)(0));
    v18 = __vspltw(v19, 0x0);
    v17 = __vmulfp(v23, v18);
    v16 = __vmulfp(v22, v18);
    v15 = __vmulfp(v21, v18);
    *(__vector4 *)(r3) = v17;
    *(__vector4 *)(r10) = v16;
    *(__vector4 *)(r11) = v15;
    return v1;
}
