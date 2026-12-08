#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];

__vector4 fn_82CEC0E0(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v28, v29, v30, v31;

    r10 = r3 + (32);
    v12 = *(const __vector4 *)(r3);
    r9 = r3 + (16);
    v10 = v12;
    f0 = (double)(float)(f1 * f1);
    r8 = ((unsigned int)stack) + (-16);
    r11 = r3;
    v0 = *(const __vector4 *)(r10);
    v8 = __vpermwi(v10, 135);
    v7 = *(const __vector4 *)(r9);
    v13 = __vpermwi(v0, 99);
    v11 = __vpermwi(v0, 135);
    v9 = v0;
    v5 = __vpermwi(v7, 135);
    v4 = v7;
    v3 = __vpermwi(v7, 99);
    v6 = __vpermwi(v10, 99);
    v2 = __vpermwi(v9, 99);
    v31 = __vmulfp(v5, v13);
    f13 = (double)(float)(f0 * f1);
    v29 = __vmulfp(v3, v11);
    v1 = __vpermwi(v9, 135);
    v30 = __vpermwi(v4, 135);
    v28 = __vpermwi(v4, 99);
    v13 = __vmulfp(v2, v8);
    v11 = __vmulfp(v1, v6);
    v9 = __vmulfp(v6, v30);
    v8 = __vmulfp(v8, v28);
    v10 = __vsubfp(v29, v31);
    v12 = __vmsum3fp(v12, v10);
    __stvewx(v12, (void *)(r8), (int)(0));
    f12 = (double)(*(const float *)((stack + (-16))));
    f11 = (f12 < 0.0 ? -f12 : f12);
    if (((f11) <= (f13))) goto L_82CEC1F0;
    v0 = __vrefp(v12);
    r8 = (unsigned int)&lbl_82132D10;
    v7 = __vsubfp(v13, v11);
    r7 = (unsigned int)&lbl_82132D10;
    v6 = __vsubfp(v9, v8);
    r3 = 0;
    v11 = *(const __vector4 *)(r7);
    v5 = __lvlx((const void *)(r5), (int)(0));
    v4 = __vspltw(v5, 0x0);
    v11 = __vnmsubfp(v0, v12, v11);
    v0 = __vmaddfp(v11, v0, v0);
    v3 = __vmulfp(v4, v0);
    v2 = __vmulfp(v7, v3);
    v1 = __vmulfp(v10, v3);
    v31 = __vmulfp(v6, v3);
    *(__vector4 *)(r9) = v2;
    *(__vector4 *)(r11) = v1;
    *(__vector4 *)(r10) = v31;
    f0 = (double)(*(const float *)((r9)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(float *)((r9)) = (float)(f13);
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
    f12 = (double)(*(const float *)((r10)));
    f11 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)((r10)) = (float)(f11);
    *(float *)(((char *)(r11) + (8))) = (float)(f12);
    f10 = (double)(*(const float *)(((char *)(r11) + (36))));
    f9 = (double)(*(const float *)(((char *)(r11) + (24))));
    *(float *)(((char *)(r11) + (36))) = (float)(f9);
    *(float *)(((char *)(r11) + (24))) = (float)(f10);
    return v1;
L_82CEC1F0:
    r3 = 1;
    return v1;
}
