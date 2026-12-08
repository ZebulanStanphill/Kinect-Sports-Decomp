#include "xdk/vectorintrinsics.h"

extern void fn_82CE5690();
extern unsigned int lbl_82132D80[];

__vector4 fn_82D98010(unsigned int r3, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v25, v26, v27, v28, v29, v30, v31;

    *(double *)((stack + (-56))) = (double)(f29);
    *(double *)((stack + (-48))) = (double)(f30);
    *(double *)((stack + (-40))) = (double)(f31);
    f0 = (double)(float)(f1 + f2);
    r31 = r3 + (96);
    f30 = f1;
    r29 = r3;
    f29 = f2;
    r30 = r31 + (16);
    r3 = ((unsigned int)stack) + (80);
    r4 = r30;
    f13 = (double)(float)(f0 * f31);
    f1 = (-f13);
    fn_82CE5690(r3, r4, f1);
    r10 = ((unsigned int)stack) + (80);
    v9 = *(const __vector4 *)(r31);
    r9 = (unsigned int)&lbl_82132D80;
    v7 = __vpermwi(v9, 99);
    v6 = __vpermwi(v9, 135);
    f12 = (double)(float)(f29 - f30);
    r7 = (unsigned int)&lbl_82132D80;
    r8 = 32;
    v0 = *(const __vector4 *)(r10);
    v13 = __vspltw(v0, 0x3);
    v8 = __vmsum3fp(v0, v9);
    v11 = __vpermwi(v0, 135);
    v12 = *(const __vector4 *)(r7);
    v10 = __vpermwi(v0, 99);
    v12 = __vmaddfp(v13, v13, v12);
    v5 = __vmulfp(v11, v7);
    v4 = __vmulfp(v10, v6);
    f11 = (double)(float)(f12 * f31);
    v12 = __vmulfp(v9, v12);
    v11 = __vspltw(v8, 0x0);
    v10 = __vsubfp(v4, v5);
    v0 = __vmaddfp(v11, v0, v12);
    v0 = __vmaddfp(v13, v10, v0);
    v3 = __vaddfp(v0, v0);
    v1 = v3;
    *(__vector4 *)(r31) = v3;
    v2 = *(const __vector4 *)(r30);
    v30 = __vpermwi(v2, 99);
    v31 = __vpermwi(v1, 135);
    v29 = __vpermwi(v2, 135);
    v28 = __vpermwi(v1, 99);
    v27 = __vmulfp(v31, v30);
    v26 = __vmulfp(v28, v29);
    v25 = __vsubfp(v26, v27);
    *(__vector4 *)(((const char *)(r31) + (32))) = v25;
    *(float *)(((char *)(r29) + (284))) = (float)(f11);
    f29 = (double)(*(const double *)((stack + (-56))));
    f30 = (double)(*(const double *)((stack + (-48))));
    f31 = (double)(*(const double *)((stack + (-40))));
    return v1;
}
