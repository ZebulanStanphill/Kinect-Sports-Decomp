#include "xdk/vectorintrinsics.h"

extern float lbl_8201FBAC;
extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D10[];

__vector4 fn_82DDA348(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r28 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v26, v27, v28, v29, v30, v31;

    r11 = (unsigned int)&lbl_8209AB20;
    v12 = *(const __vector4 *)(r7);
    v0 = *(const __vector4 *)(r6);
    r10 = ((unsigned int)stack) + (-48);
    r7 = (unsigned int)&lbl_8209AB20;
    r6 = (unsigned int)&lbl_82132D10;
    r11 = r3 + (64);
    r6 = (unsigned int)&lbl_82132D10;
    r9 = 80;
    v13 = *(const __vector4 *)(r7);
    r7 = ((unsigned int)stack) + (-44);
    v11 = __vxor(v12, v13);
    r31 = ((unsigned int)stack) + (-44);
    r28 = (unsigned int)&lbl_8201FBAC;
    v10 = __vmsum3fp(v11, v0);
    __stvewx(v10, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)(((char *)(r3) + (92))));
    v11 = *(const __vector4 *)(r6);
    v8 = *(const __vector4 *)(r11);
    f13 = (double)(*(const float *)(((char *)(r3) + (76))));
    f12 = (double)(float)(f1 - f13);
    v9 = *(const __vector4 *)(((const char *)(r3) + (80)));
    f11 = (double)(float)(f12 * f0);
    *(float *)((stack + (-44))) = (float)(f11);
    v7 = __lvlx((const void *)(r7), (int)(0));
    v6 = __vspltw(v7, 0x0);
    v13 = __vspltw(v6, 0x0);
    v5 = *(const __vector4 *)(r8);
    v12 = *(const __vector4 *)(r5);
    v4 = __vsubfp(v11, v13);
    v10 = __vmulfp(v4, v8);
    v13 = __vmaddfp(v13, v9, v10);
    v3 = __vsubfp(v12, v13);
    v2 = __vpermwi(v5, 135);
    v1 = __vpermwi(v5, 99);
    v31 = __vpermwi(v3, 99);
    v30 = __vpermwi(v3, 135);
    v29 = __vmulfp(v2, v31);
    v28 = __vmulfp(v1, v30);
    v27 = __vsubfp(v28, v29);
    v26 = __vmsum3fp(v27, v0);
    __stvewx(v26, (void *)(r31), (int)(0));
    f0 = (double)(*(const float *)((stack + (-44))));
    f11 = (double)(*(const float *)((&lbl_8201FBAC)));
    f13 = (double)(*(const float *)((stack + (-48))));
    if (((f0) > (f12))) goto L_82DDA424;
    f13 = (double)(float)(f0 * f10 + f13);
    goto L_82DDA428;
L_82DDA424:
    f13 = (double)(float)(f0 * f11 + f13);
L_82DDA428:
    f0 = (double)(*(const float *)(((char *)(r4) + (76))));
    r7 = ((unsigned int)stack) + (-44);
    f9 = (double)(float)(f1 - f0);
    f8 = (double)(*(const float *)(((char *)(r4) + (92))));
    r11 = r4 + (64);
    v10 = *(const __vector4 *)(((const char *)(r4) + (int)(r9)));
    r10 = r8 + (16);
    r6 = ((unsigned int)stack) + (-44);
    v9 = *(const __vector4 *)(r11);
    v8 = *(const __vector4 *)(r10);
    v7 = __vpermwi(v8, 135);
    v6 = __vpermwi(v8, 99);
    f7 = (double)(float)(f9 * f8);
    *(float *)((stack + (-44))) = (float)(f7);
    v5 = __lvlx((const void *)(r7), (int)(0));
    v4 = __vspltw(v5, 0x0);
    v13 = __vspltw(v4, 0x0);
    v3 = __vsubfp(v11, v13);
    v11 = __vmulfp(v3, v9);
    v13 = __vmaddfp(v13, v10, v11);
    v2 = __vsubfp(v12, v13);
    v1 = __vpermwi(v2, 99);
    v31 = __vpermwi(v2, 135);
    v30 = __vmulfp(v7, v1);
    v29 = __vmulfp(v6, v31);
    v28 = __vsubfp(v29, v30);
    v27 = __vmsum3fp(v28, v0);
    __stvewx(v27, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (-44))));
    if (((f0) < (f12))) goto L_82DDA4AC;
    f1 = (double)(float)(-(f0 * f10 - f13));
    return v1;
L_82DDA4AC:
    f1 = (double)(float)(-(f0 * f11 - f13));
    return v1;
}
