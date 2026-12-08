#include "xdk/vectorintrinsics.h"

extern float fn_82CECE68();
extern unsigned int lbl_82187DF0[];
extern unsigned int lbl_82187DF8[];

double fn_830A0450(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v127;

    *(double *)((stack + (-48))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (3))));
    r30 = r7;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    r9 = ((unsigned int)stack) + (80);
    r11 = r11 + r5;
    r10 = r10 + r6;
    r31 = r3;
    r29 = r4;
    v0 = *(const __vector4 *)(r11);
    v13 = *(const __vector4 *)(r10);
    v12 = __vpermwi(v0, 135);
    v11 = __vpermwi(v13, 99);
    v10 = __vpermwi(v13, 135);
    v9 = __vpermwi(v0, 99);
    v8 = __vmulfp(v12, v11);
    v7 = __vmulfp(v9, v10);
    v127 = __vsubfp(v7, v8);
    v6 = __vmsum3fp(v127, v127);
    __stvewx(v6, (void *)(r9), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) >= (f13))) goto L_830A04E8;
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
L_830A04E8:
    v0 = __vmsum3fp(v0, v13);
    r11 = ((unsigned int)stack) + (80);
    __stvewx(v0, (void *)(r11), (int)(0));
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (5))));
    f2 = (double)(*(const float *)((stack + (80))));
    f1 = f31;
    f1 = fn_82CECE68(f1, f2);
    r10 = (unsigned int)&lbl_82187DF8;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (5))));
    f0 = (double)(*(const float *)(((char *)(r29) + (64))));
    r11 = (unsigned int)&lbl_82187DF8;
    f13 = (double)(*(const float *)(((char *)(r31) + (16))));
    f12 = (double)(float)(f0 * f13);
    r6 = r11 + (4);
    r8 = ((unsigned int)stack) + (80);
    r4 = r6 - r7;
    r10 = ((unsigned int)stack) + (80);
    f10 = (double)(float)(f0 / f31);
    r9 = (unsigned int)&lbl_82187DF0;
    r6 = (unsigned int)&lbl_82187DF0;
    f11 = (double)(*(const float *)((r4)));
    *(float *)((stack + (80))) = (float)(f11);
    r3 = 0;
    v13 = __lvlx((const void *)(r8), (int)(0));
    v9 = __vspltw(v13, 0x0);
    *(float *)((stack + (80))) = (float)(f10);
    v12 = __lvlx((const void *)(r10), (int)(0));
    v11 = __vspltw(v12, 0x0);
    v10 = __vmulfp(v127, v11);
    f9 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    f8 = (double)(*(const float *)(((const char *)(r5) + (int)(r6))));
    f7 = (double)(float)(f1 * f9 + f8);
    *(float *)(((char *)(r30) + (28))) = (float)(f12);
    *(float *)(((char *)(r30) + (24))) = (float)(f7);
    v8 = __vmulfp(v10, v9);
    *(__vector4 *)(r30) = v8;
    f6 = (double)(*(const float *)(((char *)(r31) + (8))));
    *(float *)(((char *)(r30) + (16))) = (float)(f6);
    f5 = (double)(*(const float *)(((char *)(r31) + (12))));
    *(float *)(((char *)(r30) + (20))) = (float)(f5);
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
